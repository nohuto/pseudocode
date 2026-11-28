/*
 * XREFs of sub_1800012B0 @ 0x1800012B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

int sub_1800012B0()
{
  memset_0(&g_csAutoplayDeviceDataManager, 0, sizeof(g_csAutoplayDeviceDataManager));
  return atexit((void (__cdecl *)())nullsub_9);
}
