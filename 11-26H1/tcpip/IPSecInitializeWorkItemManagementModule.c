/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1402710F0
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1402302C0);
  qword_1402302E0 = IoAllocateWorkItem(gIPSec);
  if ( qword_1402302E0 )
  {
    v3 = 0LL;
    qword_1402302D0 = (__int64)&qword_1402302C8;
    qword_1402302C8 = (__int64)&qword_1402302C8;
    qword_1402302D8 = 0LL;
    *a1 = 1;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"IoAllocateWorkItem", -1073741801);
    if ( v3 )
    {
      if ( qword_1402302E0 )
      {
        IoFreeWorkItem(qword_1402302E0);
        qword_1402302E0 = 0LL;
      }
      WfpReportErrorIPSec(v3, (int)"IPSecInitializeWorkItemManagementModule", 115);
    }
  }
  return v3;
}
