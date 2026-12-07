/*
 * XREFs of ?ResetPendingPromotion@@YAXXZ
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 * Callees:
 *     <none>
 */

void __fastcall ResetPendingPromotion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v5 = *(_QWORD *)(UserSessionState + 17680);
  if ( v5 )
  {
    *(_DWORD *)(v5 + 1240) = 0;
  }
  *(_WORD *)(UserSessionState + 17672) = 0;
  *(_DWORD *)(UserSessionState + 17676) = 0;
  *(_QWORD *)(UserSessionState + 17680) = 0LL;
  *(_DWORD *)(UserSessionState + 17688) = 0;
}
