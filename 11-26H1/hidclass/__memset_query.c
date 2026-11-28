/*
 * XREFs of __memset_query @ 0x180028600
 * Callers:
 *     __memset_repmovs @ 0x180028580 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x18001EDA0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
