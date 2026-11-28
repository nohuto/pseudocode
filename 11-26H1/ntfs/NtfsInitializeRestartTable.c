/*
 * XREFs of NtfsInitializeRestartTable @ 0x14022CDF0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x14022CCEC (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x14003CC20 (InitializeNewTable.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFreeRestartTable @ 0x140177C80 (NtfsFreeRestartTable.c)
 */

void *__fastcall NtfsInitializeRestartTable(unsigned int a1, unsigned int a2, __int16 a3, char a4, PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
