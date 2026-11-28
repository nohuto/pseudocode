/*
 * XREFs of __memset_query @ 0x180045980
 * Callers:
 *     __memset_repmovs @ 0x180045900 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x180045210 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
