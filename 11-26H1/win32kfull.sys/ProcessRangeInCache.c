/*
 * XREFs of ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?ExtractRangeFromQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@0PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?HasPendingPromotion@@YAHXZ
 *     ?ResetPendingPromotion@@YAXXZ
 */

void __fastcall ProcessRangeInCache(
        struct tagMOUSE_PROMOTION_ENTRY **a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  struct tagMOUSE_PROMOTION_ENTRY **v6; // rbx
  struct tagMOUSE_PROMOTION_ENTRY *i; // rcx
  __int64 v11; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v12; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 UserSessionState; // rax
  __int64 v19; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v25[2]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1 + 1;
  ClearMousePromotionQueueUntil(a1 + 1, a2);
  *(_OWORD *)v25 = 0LL;
  ExtractRangeFromQueue(v6, (struct tagMOUSE_PROMOTION_QUEUE *)v25, a2, a3);
  v12 = v25[1];
  v13 = v25[0];
  if ( a4 )
  {
    *((_QWORD *)v25[1] + 1) = *((_QWORD *)v25[0] + 1);
    while ( 1 )
    {
      i = *(struct tagMOUSE_PROMOTION_ENTRY **)v13;
      if ( *(struct tagMOUSE_PROMOTION_ENTRY **)v13 == v12 )
      {
        break;
      }
      *(_QWORD *)v13 = *(_QWORD *)i;
      Win32FreePool(i);
    }
  }
  if ( a5 || a6 )
  {
    for ( i = v13; i; i = *(struct tagMOUSE_PROMOTION_ENTRY **)i )
    {
      if ( a5 )
      {
        *((_DWORD *)i + 16) &= ~1u;
      }
      if ( a6 )
      {
        *((_DWORD *)i + 16) |= 0x40u;
      }
    }
  }
  if ( HasPendingPromotion((__int64)i, a5, a6, v11) )
  {
    v20 = v13;
    v13 = *(struct tagMOUSE_PROMOTION_ENTRY **)v13;
    Win32FreePool(v20);
    ResetPendingPromotion(v22, v21, v23, v24);
  }
  if ( v13 )
  {
    UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17552), v13, v12, v19);
  }
}
