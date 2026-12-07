/*
 * XREFs of WfpAppTriggerCopySid
 * Callers:
 *     WfpCreateProcessNotifyRoutine
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAppTriggerCopySid(PSID SourceSid, _QWORD *a2)
{
  ULONG v4; // ebp
  __int64 v5; // rbx
  PSID v6; // r8
  PSID v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  PSID DestinationSid; // [rsp+58h] [rbp+10h] BYREF

  DestinationSid = 0LL;
  *a2 = 0LL;
  v4 = RtlLengthSid(SourceSid);
  v5 = WfpPoolAllocNonPaged(v4, 'npvA', &DestinationSid);
  if ( v5 )
  {
    goto LABEL_5;
  }
  v6 = SourceSid;
  v7 = DestinationSid;
  v8 = RtlCopySid(v4, DestinationSid, v6);
  if ( v8 < 0 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v9, "WfpAppTriggerCopySid", v8);
    if ( !v5 )
    {
      return v5;
    }
LABEL_5:
    WfpReportError(v5, "WfpAppTriggerCopySid");
    return v5;
  }
  *a2 = v7;
  return v5;
}
