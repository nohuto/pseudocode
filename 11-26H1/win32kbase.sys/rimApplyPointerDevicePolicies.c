/*
 * XREFs of rimApplyPointerDevicePolicies
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     rimDigitizerActiveBitPolicyUpdateStateAndApply
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     RIMIsInputSuppressed
 *     RIMIsPenPointerDevice
 *     RIMIsPointerDepartureTransition
 *     RIMIsPointerUpTransition
 *     rimLidClosedPolicyUpdateStateAndApply
 *     rimNullXYPolicyUpdateStateAndApply
 *     rimOutOfBoundsPolicyUpdateStateAndApply
 *     rimPenButtonsPolicyUpdateState
 *     rimPointerTransitionsPolicyUpdateStateAndApply
 *     rimPredictionPolicyUpdateStateAndApply
 *     rimPTPPolicyUpdateState
 */

__int64 *__fastcall rimApplyPointerDevicePolicies(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v9; // ebp
  __int64 v12; // rcx
  int v13; // esi
  char v14; // dl
  char v15; // cl
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = 0;
  v9 = a3;
  rimPointerTransitionsPolicyUpdateStateAndApply(a1, (int *)a2, a3);
  if ( (unsigned int)RIMIsInputSuppressed(*(_QWORD *)(a1 + 16)) && (*(_DWORD *)(a2 + 8) & 0x400) == 0 )
  {
    RIMCmAddContactSuppressionReasons(a1, (_DWORD *)a2, 0x400u);
    *(_DWORD *)(a2 + 2444) |= 0x8000u;
  }
  rimDisplayOffPolicyUpdateStateAndApply(a1, a2);
  rimLidClosedPolicyUpdateStateAndApply(a1, (_DWORD *)a2);
  rimNullXYPolicyUpdateStateAndApply(a1, (int *)a2, a4, a5);
  rimConfidenceBitPolicyUpdateStateAndApply(a1, (unsigned int *)a2, a6);
  rimDigitizerActiveBitPolicyUpdateStateAndApply(a1, (int *)a2);
  if ( (unsigned int)RIMIsPenPointerDevice(a1) )
  {
    rimPenButtonsPolicyUpdateState(v12, (_DWORD *)a2, v9);
  }
  if ( *(_DWORD *)(a1 + 24) == 7 && *(_DWORD *)(a1 + 1024) == 1 )
  {
    rimPTPPolicyUpdateState(a1, a2);
  }
  if ( a4 || a5 || (*(_DWORD *)(a2 + 8) & 0x40) != 0 )
  {
    v13 = 1;
  }
  else
  {
    rimOutOfBoundsPolicyUpdateStateAndApply(a1, a2, a7, a8, &v17);
    v13 = v17;
  }
  if ( (unsigned int)RIMCmIsContactSuppressed(a2) && (unsigned int)RIMCmIsContactDeliveringPointerData(a2) )
  {
    *(_DWORD *)(a2 + 2444) &= 0xFFFFFFE9;
  }
  if ( RIMIsPointerUpTransition(*(_DWORD *)(a2 + 2684), *(_DWORD *)(a2 + 2444))
    || RIMIsPointerDepartureTransition(v15, v14) )
  {
    v13 = 1;
    *(_QWORD *)(a2 + 2480) = *(_QWORD *)(a2 + 2720);
    *(_QWORD *)(a2 + 2488) = *(_QWORD *)(a2 + 2728);
  }
  return rimPredictionPolicyUpdateStateAndApply(a1, a2, v9, v13);
}
