/*
 * XREFs of CreateExclusion @ 0x1C00A0364
 * Callers:
 *     InetAcquirePortReservationEx @ 0x1C00A0244 (InetAcquirePortReservationEx.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v8; // r12d
  ULONG ClearBits; // esi
  _WORD *v11; // rdi
  ULONG v12; // r15d
  unsigned int v13; // r13d
  ULONG i; // ebp
  _WORD *PoolWithTag; // rax
  __int32 v16; // ebp
  signed __int32 v17; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // r8
  ULONG v21; // esi
  signed __int32 v23; // eax
  char v24; // [rsp+20h] [rbp-158h]
  KIRQL NewIrql; // [rsp+21h] [rbp-157h]
  int v26; // [rsp+28h] [rbp-150h]
  struct _KLOCK_QUEUE_HANDLE LockHandle[10]; // [rsp+40h] [rbp-138h] BYREF

  v7 = 0;
  v8 = a4;
  ClearBits = a3;
  v26 = *(_DWORD *)(a1 + 212);
  v11 = 0LL;
  if ( a3 )
  {
    v24 = 0;
  }
  else
  {
    v24 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), a4, *(_DWORD *)(a1 + 212));
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits != -1 )
  {
    while ( 1 )
    {
      v12 = ClearBits >> 8;
      v13 = (v8 + ClearBits - 1) >> 8;
      for ( i = ClearBits >> 8; i <= v13; ++i )
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 8LL * i + 232), &LockHandle[i - v12]);
      if ( RtlAreBitsClear((PRTL_BITMAP)(a1 + 216), ClearBits, v8) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x45506E49u);
        v16 = v8 + ClearBits - 1;
        v11 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag[8] = a2;
          *((_QWORD *)PoolWithTag + 4) = a5;
          *((_QWORD *)PoolWithTag + 5) = a6;
          *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
          PoolWithTag[4] = ClearBits;
          PoolWithTag[5] = v8 + ClearBits - 1;
          *((_DWORD *)PoolWithTag + 6) = 0;
          do
          {
            v17 = _InterlockedExchangeAdd(&NextExclusionToken, 1u);
            *((_DWORD *)v11 + 3) = v17 + 1;
          }
          while ( v17 == -1 );
          v18 = 0LL;
          v19 = *(_QWORD *)(a1 + 144);
          v20 = (_QWORD *)(a1 + 144);
          if ( !v19 )
            goto LABEL_11;
          do
          {
            if ( !v18 && v11[4] < *(_WORD *)(v19 + 8) )
              v18 = v20;
            if ( *((_DWORD *)v11 + 3) == *(_DWORD *)(v19 + 12) )
            {
              do
              {
                v23 = _InterlockedExchangeAdd(&NextExclusionToken, 1u);
                *((_DWORD *)v11 + 3) = v23 + 1;
              }
              while ( v23 == -1 );
              v20 = (_QWORD *)(a1 + 144);
            }
            else
            {
              v20 = (_QWORD *)v19;
            }
            v19 = *v20;
          }
          while ( *v20 );
          if ( !v18 )
LABEL_11:
            v18 = v20;
          *(_QWORD *)v11 = *v18;
          *v18 = v11;
          RtlSetBits((PRTL_BITMAP)(a1 + 216), ClearBits, v8);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        v16 = v8 + ClearBits - 1;
        LOWORD(v26) = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, ClearBits);
      }
      v21 = ClearBits >> 8;
      if ( v12 <= v13 )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle[v21 - v12]);
          ++v21;
        }
        while ( v21 <= v13 );
      }
      if ( v11 )
        break;
      if ( v24 )
      {
        if ( v8 )
        {
          ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), v8, (unsigned __int16)v26);
          if ( ClearBits != -1 )
            continue;
        }
      }
      goto LABEL_19;
    }
    if ( v24 )
      _InterlockedExchange((volatile __int32 *)(a1 + 212), v16);
    *a7 = *((unsigned int *)v11 + 3);
  }
LABEL_19:
  KeLowerIrql(NewIrql);
  if ( v11 )
    return (unsigned __int16)v11[4];
  return v7;
}
