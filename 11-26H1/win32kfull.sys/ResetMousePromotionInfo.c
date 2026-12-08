/*
 * XREFs of ?ResetMousePromotionInfo@@YAXGG@Z
 * Callers:
 *     ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?CacheIncludesPendingPromotion@@YAHAEAUtagMOUSE_PROMOTION_CACHE@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?ForceCompletePendingPromotion@@YAXXZ
 */

void __fastcall ResetMousePromotionInfo(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm1_8
  _WORD *v11; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserSessionState;
  if ( *(_WORD *)(UserSessionState + 17424) )
  {
    v6 = UserSessionState + 17528;
    if ( (unsigned int)CacheIncludesPendingPromotion((struct tagMOUSE_PROMOTION_CACHE *)(UserSessionState + 17528), v4) )
    {
      ForceCompletePendingPromotion(v8, v7);
    }
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v6 + 8));
    v9 = 4LL;
    do
    {
      v10 = *(_QWORD *)(v6 - 8);
      *(_OWORD *)v6 = *(_OWORD *)(v6 - 24);
      *(_QWORD *)(v6 + 16) = v10;
      v6 -= 24LL;
      --v9;
    }
    while ( v9 );
    v11 = (_WORD *)(v5 + 17432);
    *(_QWORD *)(v5 + 17440) = 0LL;
    *(_WORD *)(v5 + 17432) = 0;
    *(_QWORD *)(v5 + 17448) = 0LL;
  }
  else
  {
    v11 = (_WORD *)(UserSessionState + 17432);
  }
  *(_WORD *)(v5 + 17424) = v2;
  *v11 = v2;
}
