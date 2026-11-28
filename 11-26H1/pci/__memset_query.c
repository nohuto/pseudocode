/*
 * XREFs of __memset_query @ 0x14003E740
 * Callers:
 *     __memset_repmovs @ 0x14003E6C0 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140026260 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
