/*
 * XREFs of PointerPromotionOnPointerInputRetrieval
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotionOnPointerInputRetrieval(int a1, unsigned int a2, __int64 a3, int a4)
{
  __int16 v7; // di
  __int64 UserSessionState; // r13
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 i; // rsi
  __int64 v17; // rcx
  struct tagMOUSE_PROMOTION_ENTRY **v18; // r14
  __int64 *j; // rdi
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rsi
  struct tagMOUSE_PROMOTION_QUEUE *v23; // rbx

  v7 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v12 = W32GetUserSessionState(v10, v9, v11);
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v17 = v12 + 8 * (i + 2 * i + 2179);
    if ( *(_WORD *)v17 == v7 )
    {
      if ( v17 )
      {
        v18 = (struct tagMOUSE_PROMOTION_ENTRY **)(v17 + 8);
        for ( j = *(__int64 **)(v17 + 8); j && (*((_DWORD *)j + 8) > a2 || *((_DWORD *)j + 9) < a2); j = (__int64 *)*j )
        {
          ;
        }
        if ( j )
        {
          j[1] = a3;
          if ( !a4 && !HasPendingPromotion(v17, v13, v14, v15) )
          {
            v20 = (unsigned int)(i + 1);
            if ( (unsigned int)v20 < 5 )
            {
              v21 = 3 * v20;
              v22 = (unsigned int)(5 - v20);
              v23 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17440 + 8 * v21);
              do
              {
                EmptyMousePromotionQueue(v23);
                v23 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v23 + 24);
                --v22;
              }
              while ( v22 );
            }
            if ( (*((_DWORD *)j + 5) & 0x40004) == 0 )
            {
              ClearMousePromotionQueueUntil(v18, (struct tagMOUSE_PROMOTION_ENTRY *)j);
            }
          }
        }
      }
      return;
    }
  }
}
