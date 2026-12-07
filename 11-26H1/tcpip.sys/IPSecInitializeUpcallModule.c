/*
 * XREFs of IPSecInitializeUpcallModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     memset
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0((__int64)IPSecBfeStateChangeCallback, 0LL, (__int64)&changeHandle);
  if ( v2 >= 0 )
  {
    WfpCreateLookasideListSimple(&stru_140230DC0, 0x40uLL, 'tfpI');
    KeInitializeSpinLock(&qword_140230E48);
    byte_140230E50 = 1;
    v5 = 0LL;
    *a1 = 1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, "FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
    v5 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecInitializeUpcallModule", 132LL);
    }
  }
  return v5;
}
