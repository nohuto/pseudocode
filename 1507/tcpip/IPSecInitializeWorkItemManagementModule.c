/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C01F1064
 * Callers:
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C008DEB0 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C01C6F00);
  v2 = 0LL;
  IoWorkItem = IoAllocateWorkItem(gIPSec);
  if ( IoWorkItem )
  {
    dword_1C01C6F18 = 0;
    dword_1C01C6F1C = 0;
    qword_1C01C6F10 = (__int64)&qword_1C01C6F08;
    qword_1C01C6F08 = (__int64)&qword_1C01C6F08;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
  }
  if ( v2 )
  {
    if ( IoWorkItem )
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule");
  }
  return v2;
}
