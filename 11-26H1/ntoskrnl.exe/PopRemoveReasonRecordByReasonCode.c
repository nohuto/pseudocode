/*
 * XREFs of PopRemoveReasonRecordByReasonCode
 * Callers:
 *     PopEnableHiberFile
 *     PopFilterCapabilities
 *     PopLogDisabledSleepReason
 *     PopUpdateUpgradeInProgress
 * Callees:
 *     ExFreePoolWithTag
 *     PopGetReasonListByReasonCode
 */

void __fastcall PopRemoveReasonRecordByReasonCode(int a1)
{
  _QWORD *ReasonListByReasonCode; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rdx

  ReasonListByReasonCode = (_QWORD *)PopGetReasonListByReasonCode(a1);
  if ( ReasonListByReasonCode )
  {
    v2 = *ReasonListByReasonCode;
    if ( *(_QWORD **)(*ReasonListByReasonCode + 8LL) != ReasonListByReasonCode
      || (v3 = (_QWORD *)ReasonListByReasonCode[1], (_QWORD *)*v3 != ReasonListByReasonCode) )
    {
      __fastfail(3u);
    }
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    ExFreePoolWithTag(ReasonListByReasonCode, 'fubc');
  }
}
