/*
 * XREFs of PointerPromotionOnPointerInputRetrieval
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotionOnPointerInputRetrieval(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // r15d
  __int16 v7; // di
  __int64 UserSessionState; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 i; // rsi
  __int64 v14; // rcx
  struct tagMOUSE_PROMOTION_ENTRY **v15; // r14
  __int64 *j; // rdi
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rsi
  struct tagMOUSE_PROMOTION_QUEUE *v20; // rbx

  v6 = a2;
  v7 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = W32GetUserSessionState(v10, v9);
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v14 = v11 + 8 * (i + 2 * i + 2179);
    if ( *(_WORD *)v14 == v7 )
    {
      if ( v14 )
      {
        v15 = (struct tagMOUSE_PROMOTION_ENTRY **)(v14 + 8);
        for ( j = *(__int64 **)(v14 + 8); j && (*((_DWORD *)j + 8) > v6 || *((_DWORD *)j + 9) < v6); j = (__int64 *)*j )
        {
          ;
        }
        if ( j )
        {
          j[1] = a3;
          if ( !a4 && !HasPendingPromotion(v14, v12) )
          {
            v17 = (unsigned int)(i + 1);
            if ( (unsigned int)v17 < 5 )
            {
              v18 = 3 * v17;
              v19 = (unsigned int)(5 - v17);
              v20 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17440 + 8 * v18);
              do
              {
                EmptyMousePromotionQueue(v20);
                v20 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v20 + 24);
                --v19;
              }
              while ( v19 );
            }
            if ( (*((_DWORD *)j + 5) & 0x40004) == 0 )
            {
              ClearMousePromotionQueueUntil(v15, (struct tagMOUSE_PROMOTION_ENTRY *)j);
            }
          }
        }
      }
      return;
    }
  }
}
