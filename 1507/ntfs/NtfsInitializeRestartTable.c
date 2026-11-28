/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00DC250
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C012E404 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0196A38 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00141B4 (InitializeNewTable.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        char a4,
        PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
