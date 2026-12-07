/*
 * XREFs of IdpCalloutNotifyV6
 * Callers:
 *     <none>
 * Callees:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpDerefQosFlowsForPolicyV6
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 QosFlowsForPolicyV6; // rax

  if ( (_DWORD)a1 )
  {
    v6 = 0;
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
LABEL_10:
    IdpCheckAndFireStopEvent(1);
    return WfpErrorToNtStatus(v6);
  }
  v4 = *(_QWORD *)(a3 + 56);
  if ( v4 && *(_QWORD *)(v4 + 72) && *(_DWORD *)(v4 + 64) == 11 )
  {
    v5 = IdpCheckAndFireStartEvent(1);
    v6 = v5;
    if ( !v5 )
    {
      QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
      v6 = QosFlowsForPolicyV6;
      if ( QosFlowsForPolicyV6 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, "IdpCalloutNotifyV6", -1073741811);
  }
  return WfpErrorToNtStatus(v6);
}
