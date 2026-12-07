/*
 * XREFs of RtlpOptimizeSRWLockList
 * Callers:
 *     RtlpAcquireSRWLockSharedContended
 * Callees:
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpOptimizeSRWLockList(volatile signed __int64 *a1, signed __int64 a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  bool v6; // zf
  signed __int64 v7; // rax
  _RTL_SRWLOCK *v8; // rdi
  _QWORD *v9; // r10
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rbx
  void *v13; // rcx

  while ( (a2 & 1) != 0 )
  {
    v3 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !*(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) )
    {
      do
      {
        v4 = v3;
        v3 = (_QWORD *)*v3;
        v3[2] = v4;
        v5 = v3[1];
      }
      while ( !v5 );
      if ( v3 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v5;
      }
    }
    v7 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
    v6 = a2 == v7;
    a2 = v7;
    if ( v6 )
    {
      return v7;
    }
  }
  v8 = (_RTL_SRWLOCK *)a1;
  while ( 1 )
  {
    while ( (a2 & 1) != 0 )
    {
      v7 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
      v6 = a2 == v7;
      a2 = v7;
      if ( v6 )
      {
        return v7;
      }
    }
    v9 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v10 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
    if ( !v10 )
    {
      do
      {
        v11 = v9;
        v9 = (_QWORD *)*v9;
        v9[2] = v11;
        v10 = v9[1];
      }
      while ( !v10 );
      if ( v9 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v10;
      }
    }
    if ( (*(_DWORD *)(v10 + 36) & 1) != 0 )
    {
      v7 = *(_QWORD *)(v10 + 16);
      if ( v7 )
      {
        break;
      }
    }
    v8 = 0LL;
    v7 = _InterlockedCompareExchange64(a1, 0LL, a2);
    v6 = a2 == v7;
    a2 = v7;
    if ( v6 )
    {
      goto LABEL_19;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v7;
  *(_QWORD *)(v10 + 16) = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  do
  {
LABEL_19:
    v12 = *(_QWORD *)(v10 + 16);
    v13 = *(void **)(v10 + 24);
    _interlockedbittestandset((volatile signed __int32 *)(v10 + 36), 2u);
    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v10 + 36), 1u) )
    {
      LODWORD(v7) = ZwAlertThreadByThreadIdEx(v13, v8);
    }
    v10 = v12;
  }
  while ( v12 );
  return v7;
}
