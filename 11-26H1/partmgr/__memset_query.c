/*
 * XREFs of __memset_query @ 0x1400123C0
 * Callers:
 *     __memset_repmovs @ 0x140012340 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140011C30 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
