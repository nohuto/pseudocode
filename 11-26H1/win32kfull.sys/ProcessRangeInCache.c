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
        int a6)
{
  struct tagMOUSE_PROMOTION_ENTRY **v6; // rbx
  struct tagMOUSE_PROMOTION_ENTRY *i; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v11; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v19[2]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1 + 1;
  ClearMousePromotionQueueUntil(a1 + 1, a2);
  *(_OWORD *)v19 = 0LL;
  ExtractRangeFromQueue(v6, (struct tagMOUSE_PROMOTION_QUEUE *)v19, a2, a3);
  v11 = v19[1];
  v12 = v19[0];
  if ( a4 )
  {
    *((_QWORD *)v19[1] + 1) = *((_QWORD *)v19[0] + 1);
    while ( 1 )
    {
      i = *(struct tagMOUSE_PROMOTION_ENTRY **)v12;
      if ( *(struct tagMOUSE_PROMOTION_ENTRY **)v12 == v11 )
      {
        break;
      }
      *(_QWORD *)v12 = *(_QWORD *)i;
      Win32FreePool(i);
    }
  }
  if ( a5 || a6 )
  {
    for ( i = v12; i; i = *(struct tagMOUSE_PROMOTION_ENTRY **)i )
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
  if ( HasPendingPromotion((__int64)i, a5) )
  {
    v16 = v12;
    v12 = *(struct tagMOUSE_PROMOTION_ENTRY **)v12;
    Win32FreePool(v16);
    ResetPendingPromotion(v18, v17);
  }
  if ( v12 )
  {
    UserSessionState = W32GetUserSessionState(v14, v13);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17552), v12, v11);
  }
}
