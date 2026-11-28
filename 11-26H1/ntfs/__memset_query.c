/*
 * XREFs of __memset_query @ 0x14005A800
 * Callers:
 *     __memset_repmovs @ 0x14005A780 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140041D40 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
