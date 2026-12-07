/*
 * XREFs of RtlpHpLargeAllocSize
 * Callers:
 *     RtlpHpReallocComputeSizes
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

unsigned __int64 __fastcall RtlpHpLargeAllocSize(_RTL_SRWLOCK *a1, unsigned __int64 a2, int *a3)
{
  _RTL_SRWLOCK *v3; // rsi
  unsigned __int64 Value; // rdx
  unsigned __int64 v8; // rcx
  int v9; // edx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax

  v3 = a1 + 8;
  RtlAcquireSRWLockShared(a1 + 8);
  Value = a1[10].Value;
  v8 = a1[9].Value;
  if ( (Value & 1) != 0 )
  {
    if ( !v8 )
    {
      goto LABEL_14;
    }
    v8 ^= (unsigned __int64)&a1[9];
  }
  v9 = Value & 1;
  if ( !v8 )
  {
LABEL_14:
    v11 = -1LL;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v10 = *(_QWORD *)(v8 + 24) & 0xFFFFFFFFFFFF0000uLL;
    if ( a2 <= v10 )
    {
      break;
    }
    v12 = *(_QWORD *)(v8 + 8);
    if ( !v9 || !v12 )
    {
      goto LABEL_12;
    }
    v8 ^= v12;
LABEL_13:
    if ( !v8 )
    {
      goto LABEL_14;
    }
  }
  if ( a2 < v10 )
  {
    v12 = *(_QWORD *)v8;
    if ( v9 && v12 )
    {
      v8 ^= v12;
      goto LABEL_13;
    }
LABEL_12:
    v8 = v12;
    goto LABEL_13;
  }
  if ( a3 )
  {
    *a3 = *(_DWORD *)(v8 + 32) & 1;
  }
  v11 = (*(_QWORD *)(v8 + 32) & 0xFFFFFFFFFFFFF000uLL) - *(unsigned __int16 *)(v8 + 24);
LABEL_15:
  RtlReleaseSRWLockShared(v3);
  return v11;
}
