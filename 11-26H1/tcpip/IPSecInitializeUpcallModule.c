/*
 * XREFs of IPSecInitializeUpcallModule @ 0x140272604
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(IPSecBfeStateChangeCallback, 0LL, &changeHandle);
  if ( v2 >= 0 )
  {
    WfpCreateLookasideListSimple(&stru_140230DC0, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_140230E48);
    byte_140230E50 = 1;
    v5 = 0LL;
    *a1 = 1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
    v5 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, (int)"IPSecInitializeUpcallModule", 132);
  }
  return v5;
}
