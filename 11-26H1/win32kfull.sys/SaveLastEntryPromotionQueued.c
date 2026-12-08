/*
 * XREFs of ?SaveLastEntryPromotionQueued@@YAXXZ
 * Callers:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SaveLastEntryPromotionQueued(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(_QWORD *)(UserSessionState + 17560);
  *(_OWORD *)(UserSessionState + 17568) = *(_OWORD *)v3;
  *(_OWORD *)(UserSessionState + 17584) = *(_OWORD *)(v3 + 16);
  *(_OWORD *)(UserSessionState + 17600) = *(_OWORD *)(v3 + 32);
  *(_OWORD *)(UserSessionState + 17616) = *(_OWORD *)(v3 + 48);
  *(_QWORD *)(UserSessionState + 17632) = *(_QWORD *)(v3 + 64);
  *(_QWORD *)(UserSessionState + 17568) = 0LL;
}
