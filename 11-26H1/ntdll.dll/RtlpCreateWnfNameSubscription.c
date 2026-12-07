/*
 * XREFs of RtlpCreateWnfNameSubscription
 * Callers:
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpFindWnfNameSubscription
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpCreateWnfNameSubscription(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  _RTL_SRWLOCK *v6; // rbp
  _QWORD *WnfNameSubscription; // rax
  char *Heap_0; // rax
  char *v9; // r14
  _QWORD *v10; // rax
  _RTL_RB_TREE *v11; // r15
  unsigned __int64 v12; // rbx
  BOOLEAN v13; // r8
  int v14; // esi
  unsigned __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  v17 = a2;
  if ( a3 )
  {
    return 3221225485LL;
  }
  v5 = qword_1801C4200;
  v6 = (_RTL_SRWLOCK *)(qword_1801C4200 + 8);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  WnfNameSubscription = RtlpFindWnfNameSubscription(v5, &v17);
  if ( WnfNameSubscription )
  {
    if ( _InterlockedIncrement64(WnfNameSubscription + 11) <= 1 )
    {
      __fastfail(0xEu);
    }
    *a1 = WnfNameSubscription;
    RtlReleaseSRWLockShared(v6);
    return 0LL;
  }
  RtlReleaseSRWLockShared(v6);
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x98uLL);
  v9 = Heap_0;
  if ( Heap_0 )
  {
    memset_thunk_772440563353939046(Heap_0, 0, 0x98uLL);
    *(_DWORD *)v9 = 9963794;
    *((_QWORD *)v9 + 2) = a2;
    *((_QWORD *)v9 + 10) = v9 + 72;
    *((_QWORD *)v9 + 9) = v9 + 72;
    *((_QWORD *)v9 + 11) = 1LL;
    *((_DWORD *)v9 + 31) = 0;
    RtlAcquireSRWLockExclusive(v6);
    v10 = RtlpFindWnfNameSubscription(v5, &v17);
    if ( v10 )
    {
      if ( _InterlockedIncrement64(v10 + 11) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a1 = v10;
      RtlReleaseSRWLockExclusive(v6);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
    else
    {
      v11 = (_RTL_RB_TREE *)(v5 + 16);
      v12 = *(_QWORD *)(v5 + 16);
      if ( (*(_BYTE *)(v5 + 24) & 1) != 0 )
      {
        if ( v12 )
        {
          v12 ^= (unsigned __int64)v11;
        }
      }
      v13 = 0;
      v14 = *(_BYTE *)(v5 + 24) & 1;
      if ( v12 )
      {
        while ( 1 )
        {
          if ( memcmp(v9 + 16, (const void *)(v12 - 16), 8uLL) >= 0 )
          {
            v15 = *(_QWORD *)(v12 + 8);
            if ( v14 )
            {
              if ( !v15 )
              {
LABEL_15:
                v13 = 1;
                break;
              }
              v15 ^= v12;
            }
            if ( !v15 )
            {
              goto LABEL_15;
            }
          }
          else
          {
            v15 = *(_QWORD *)v12;
            if ( v14 )
            {
              if ( !v15 )
              {
                goto LABEL_23;
              }
              v15 ^= v12;
            }
            if ( !v15 )
            {
LABEL_23:
              v13 = 0;
              break;
            }
          }
          v12 = v15;
        }
      }
      RtlRbInsertNodeEx(v11, (PRTL_BALANCED_NODE)v12, v13, (PRTL_BALANCED_NODE)(v9 + 32));
      *a1 = v9;
      RtlReleaseSRWLockExclusive(v6);
    }
    return 0LL;
  }
  return 3221225495LL;
}
