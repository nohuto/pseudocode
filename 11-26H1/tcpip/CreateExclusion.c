/*
 * XREFs of CreateExclusion @ 0x1401395A8
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  ULONG v7; // r15d
  ULONG ClearBits; // edi
  __int64 Pool2; // rbx
  ULONG v11; // r14d
  __int64 v12; // r13
  __int16 v13; // r12
  unsigned int v14; // ebp
  _RTL_BITMAP *v15; // r12
  char v16; // bp
  ULONG v17; // ecx
  signed __int32 v18; // ecx
  bool v19; // zf
  signed __int32 v20; // ecx
  _DWORD *v21; // rax
  _DWORD *v22; // r8
  _DWORD *v23; // rdx
  signed __int32 v24; // ecx
  KIRQL NewIrql; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+24h] [rbp-54h]
  unsigned int v28; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE *P; // [rsp+30h] [rbp-48h]
  char v30; // [rsp+80h] [rbp+8h]
  char v32; // [rsp+90h] [rbp+18h]

  v7 = a4;
  v27 = *(_DWORD *)(a1 + 204);
  ClearBits = a3;
  if ( a3 )
  {
    v32 = 0;
  }
  else
  {
    v32 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), a4, *(_DWORD *)(a1 + 204));
  }
  P = (struct _KLOCK_QUEUE_HANDLE *)ExAllocatePool2(64LL, 6144LL, 1162899017LL);
  if ( !P )
    return 0LL;
  Pool2 = 0LL;
  v30 = 0;
  NewIrql = KfRaiseIrql(2u);
  while ( ClearBits != -1 )
  {
    v11 = ClearBits + v7;
    v12 = ClearBits >> 8;
    v13 = ClearBits + v7 - 1;
    v14 = v12;
    v28 = (ClearBits + v7 - 1) >> 8;
    if ( (unsigned int)v12 <= v28 )
    {
      do
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 8LL * v14 + 224), &P[v14]);
        ++v14;
      }
      while ( v14 <= (ClearBits + v7 - 1) >> 8 );
      v11 = ClearBits + v7;
      v13 = ClearBits + v7 - 1;
    }
    if ( RtlAreBitsClear((PRTL_BITMAP)(a1 + 208), ClearBits, v7) )
    {
      v16 = v32;
      if ( v32
        && ((v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8), ClearBits < v17)
         || v11 > v17 + *(unsigned __int16 *)(a1 + 146)) )
      {
        v15 = (_RTL_BITMAP *)(a1 + 208);
        if ( v30 )
        {
          v7 = 0;
        }
        else
        {
          v30 = 1;
          LOWORD(v27) = v17;
        }
      }
      else
      {
        Pool2 = ExAllocatePool2(64LL, 48LL, 1162899017LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 24) = a5;
          *(_WORD *)(Pool2 + 16) = a2;
          *(_QWORD *)(Pool2 + 40) = a6;
          *(_WORD *)(Pool2 + 8) = ClearBits;
          *(_WORD *)(Pool2 + 10) = v13;
          *(_DWORD *)(Pool2 + 20) = (unsigned __int16)ClearBits;
          do
          {
            v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
            v19 = v18 == -1;
            v20 = v18 + 1;
            *(_DWORD *)(Pool2 + 12) = v20;
          }
          while ( v19 );
          v21 = (_DWORD *)(a1 + 136);
          v22 = 0LL;
          v23 = (_DWORD *)(a1 + 136);
          if ( *(_QWORD *)(a1 + 136) )
          {
            do
            {
              if ( !v22 )
              {
                v21 = (_DWORD *)(a1 + 136);
                if ( *(_WORD *)(Pool2 + 8) < *(_WORD *)(*(_QWORD *)v23 + 8LL) )
                  v22 = v23;
              }
              v23 = *(_DWORD **)v23;
              if ( v20 == v23[3] )
              {
                do
                {
                  v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
                  v19 = v24 == -1;
                  v20 = v24 + 1;
                  *(_DWORD *)(Pool2 + 12) = v20;
                }
                while ( v19 );
                v23 = v21;
              }
            }
            while ( *(_QWORD *)v23 );
          }
          v15 = (_RTL_BITMAP *)(a1 + 208);
          if ( v22 )
            v23 = v22;
          *(_QWORD *)Pool2 = *(_QWORD *)v23;
          *(_QWORD *)v23 = Pool2;
          RtlSetBits((PRTL_BITMAP)(a1 + 208), ClearBits, v7);
        }
        else
        {
          v7 = 0;
          v15 = (_RTL_BITMAP *)(a1 + 208);
        }
      }
    }
    else
    {
      v15 = (_RTL_BITMAP *)(a1 + 208);
      v16 = v32;
      LOWORD(v27) = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, ClearBits);
    }
    if ( (unsigned int)v12 <= v28 )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&P[v12]);
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 <= v28 );
      v16 = v32;
    }
    if ( Pool2 )
    {
      if ( v16 )
        _InterlockedExchange((volatile __int32 *)(a1 + 204), v11 % 0xFFFF);
      *a7 = *(unsigned int *)(Pool2 + 12);
      break;
    }
    if ( !v16 || !v7 )
      break;
    ClearBits = RtlFindClearBits(v15, v7, (unsigned __int16)v27);
  }
  KeLowerIrql(NewIrql);
  ExFreePoolWithTag(P, 0x45506E49u);
  if ( Pool2 )
    return *(unsigned __int16 *)(Pool2 + 8);
  else
    return 0LL;
}
