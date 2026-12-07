/*
 * XREFs of ?SaveLastEntryPromotionQueued@@YAXXZ
 * Callers:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SaveLastEntryPromotionQueued(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v5 = *(_QWORD *)(UserSessionState + 17560);
  *(_OWORD *)(UserSessionState + 17568) = *(_OWORD *)v5;
  *(_OWORD *)(UserSessionState + 17584) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(UserSessionState + 17600) = *(_OWORD *)(v5 + 32);
  *(_OWORD *)(UserSessionState + 17616) = *(_OWORD *)(v5 + 48);
  *(_QWORD *)(UserSessionState + 17632) = *(_QWORD *)(v5 + 64);
  *(_QWORD *)(UserSessionState + 17568) = 0LL;
}
