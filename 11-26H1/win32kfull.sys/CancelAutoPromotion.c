/*
 * XREFs of ?CancelAutoPromotion@@YAXXZ
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?ExtractRangeFromQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@0PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 */

void __fastcall CancelAutoPromotion(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  struct tagMOUSE_PROMOTION_ENTRY **v4; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v14; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v15; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v15 = 0LL;
  v14 = 0LL;
  v4 = (struct tagMOUSE_PROMOTION_ENTRY **)(UserSessionState + 17552);
  if ( (unsigned int)FindMousePromotionInContactRange(
                       (__int64 **)(UserSessionState + 17552),
                       *(_DWORD *)(UserSessionState + 17428),
                       &v15,
                       &v14) )
  {
    v13 = 0LL;
    ExtractRangeFromQueue(v4, (struct tagMOUSE_PROMOTION_QUEUE *)&v13, v15, v14);
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)&v13);
  }
  else
  {
    v8 = Win32AllocPoolZInit(72LL, 1886221141LL);
    if ( v8 )
    {
      v9 = W32GetUserSessionState(v6, v5, v7);
      *(_OWORD *)v8 = *(_OWORD *)(v9 + 17568);
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(v9 + 17584);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(v9 + 17600);
      *(_OWORD *)(v8 + 48) = *(_OWORD *)(v9 + 17616);
      *(_QWORD *)(v8 + 64) = *(_QWORD *)(v9 + 17632);
      *(_DWORD *)(v8 + 20) = 303104;
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)v4, (struct tagMOUSE_PROMOTION_ENTRY *)v8, v10, v11);
    }
  }
  v12 = W32GetUserSessionState(v6, v5, v7);
  *(_DWORD *)(v12 + 17712) &= 0xFFFFFFE9;
}
