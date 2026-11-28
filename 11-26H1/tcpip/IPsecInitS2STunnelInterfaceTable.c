/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x14019E6B4
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x14026E434 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock )
    goto LABEL_5;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
LABEL_5:
    WfpReportErrorIPSec(FastRWLock, (int)"IPsecInitS2STunnelInterfaceTable", 1590);
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
