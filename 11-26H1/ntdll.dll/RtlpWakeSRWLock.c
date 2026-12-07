/*
 * XREFs of RtlpWakeSRWLock
 * Callers:
 *     RtlConvertSRWLockExclusiveToShared
 * Callees:
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpWakeSRWLock(volatile signed __int64 *a1, signed __int64 a2, char a3)
{
  _RTL_SRWLOCK *v4; // rdi
  _QWORD *v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // rax
  signed __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  signed __int64 v11; // rax
  __int64 v12; // rbx

  v4 = (_RTL_SRWLOCK *)a1;
  while ( 1 )
  {
    if ( !a3 )
    {
      while ( (a2 & 1) != 0 )
      {
        v8 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
        v10 = a2 == v8;
        a2 = v8;
        if ( v10 )
        {
          return v8;
        }
      }
    }
    v5 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v6 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
    if ( !v6 )
    {
      do
      {
        v7 = v5;
        v5 = (_QWORD *)*v5;
        v5[2] = v7;
        v6 = v5[1];
      }
      while ( !v6 );
      if ( v5 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v6;
      }
    }
    LODWORD(v8) = *(_DWORD *)(v6 + 36);
    if ( (v8 & 1) != 0 )
    {
      if ( a3 )
      {
        _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
        return v8;
      }
      v9 = *(_QWORD *)(v6 + 16);
      if ( v9 )
      {
        break;
      }
    }
    v4 = 0LL;
    v11 = _InterlockedCompareExchange64(a1, a3 != 0 ? 0x11 : 0, a2);
    v10 = a2 == v11;
    a2 = v11;
    if ( v10 )
    {
      goto LABEL_16;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v9;
  *(_QWORD *)(v6 + 16) = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  do
  {
LABEL_16:
    v12 = *(_QWORD *)(v6 + 16);
    v8 = *(_QWORD *)(v6 + 24);
    _interlockedbittestandset((volatile signed __int32 *)(v6 + 36), 2u);
    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v6 + 36), 1u) )
    {
      LODWORD(v8) = ZwAlertThreadByThreadIdEx((HANDLE)v8, v4);
    }
    v6 = v12;
  }
  while ( v12 );
  return v8;
}
