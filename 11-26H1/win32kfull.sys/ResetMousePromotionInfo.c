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

void __fastcall ResetMousePromotionInfo(int a1, int a2, __int64 a3)
{
  __int16 v3; // si
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // xmm1_8
  _WORD *v15; // rax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = UserSessionState;
  if ( *(_WORD *)(UserSessionState + 17424) )
  {
    v8 = UserSessionState + 17528;
    if ( (unsigned int)CacheIncludesPendingPromotion(
                         (struct tagMOUSE_PROMOTION_CACHE *)(UserSessionState + 17528),
                         v5,
                         v6) )
    {
      ForceCompletePendingPromotion(v10, v9, v11, v12);
    }
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8));
    v13 = 4LL;
    do
    {
      v14 = *(_QWORD *)(v8 - 8);
      *(_OWORD *)v8 = *(_OWORD *)(v8 - 24);
      *(_QWORD *)(v8 + 16) = v14;
      v8 -= 24LL;
      --v13;
    }
    while ( v13 );
    v15 = (_WORD *)(v7 + 17432);
    *(_QWORD *)(v7 + 17440) = 0LL;
    *(_WORD *)(v7 + 17432) = 0;
    *(_QWORD *)(v7 + 17448) = 0LL;
  }
  else
  {
    v15 = (_WORD *)(UserSessionState + 17432);
  }
  *(_WORD *)(v7 + 17424) = v3;
  *v15 = v3;
}
