/*
 * XREFs of IdpCalloutNotifyV6 @ 0x140287B70
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1401A21A4 (IdpCheckAndFireStartEvent.c)
 *     IdpCheckAndFireStopEvent @ 0x140287D1C (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x140287DD8 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x140287F58 (IdpDerefQosFlowsForPolicyV6.c)
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 QosFlowsForPolicyV6; // rax

  if ( (_DWORD)a1 )
  {
    LODWORD(v5) = 0;
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
LABEL_10:
    IdpCheckAndFireStopEvent(1LL);
    return WfpErrorToNtStatus(v5);
  }
  v4 = *(_QWORD *)(a3 + 56);
  if ( v4 && *(_QWORD *)(v4 + 72) && *(_DWORD *)(v4 + 64) == 11 )
  {
    v5 = IdpCheckAndFireStartEvent(1);
    if ( !v5 )
    {
      QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
      LODWORD(v5) = QosFlowsForPolicyV6;
      if ( QosFlowsForPolicyV6 )
        goto LABEL_10;
    }
  }
  else
  {
    LODWORD(v5) = WfpReportSysErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV6", -1073741811);
  }
  return WfpErrorToNtStatus(v5);
}
