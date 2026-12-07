/*
 * XREFs of IPSecInitializeWorkItemManagementModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 'iwpI');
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
    v3 = WfpReportSysErrorAsNtStatus(v2, "IoAllocateWorkItem", -1073741801);
    if ( v3 )
    {
      if ( qword_1402302E0 )
      {
        IoFreeWorkItem(qword_1402302E0);
        qword_1402302E0 = 0LL;
      }
      WfpReportErrorIPSec(v3, "IPSecInitializeWorkItemManagementModule", 115LL);
    }
  }
  return v3;
}
