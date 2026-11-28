/*
 * XREFs of __memset_query @ 0x140024DC0
 * Callers:
 *     __memset_repmovs @ 0x140024D40 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140024750 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
