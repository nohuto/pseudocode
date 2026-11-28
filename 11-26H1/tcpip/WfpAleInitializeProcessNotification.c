/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x14017F0B8
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleInsertProcessInformation @ 0x1400ABDE0 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x14017EFF8 (WfpAleCaptureKnownProcessFileName.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v8, &v9);
  v2 = v9;
  inserted = v1;
  if ( v1
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation((__int64)systemProcess, (__int64)ProcessId, v8.Buffer, 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    if ( v8.Buffer )
    {
      if ( v2 )
        PplFreeToLookasideList(v2, v8.Buffer);
      else
        WfpPoolFree((void **)&v8.Buffer);
    }
    if ( inserted )
      WfpReportError(inserted, "WfpAleInitializeProcessNotification");
  }
  return inserted;
}
