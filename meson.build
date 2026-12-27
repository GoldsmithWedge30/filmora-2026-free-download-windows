project('wondershare_filmora_2026', 'c', version : '16', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('m')]

executable('wondershare_filmora_2026', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
