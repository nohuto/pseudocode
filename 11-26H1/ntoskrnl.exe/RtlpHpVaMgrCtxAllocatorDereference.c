/*
 * XREFs of RtlpHpVaMgrCtxAllocatorDereference
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpVaMgrCtxAllocatorDereference(__int64 a1, unsigned int *a2)
{
  volatile signed __int64 *v2; // rsi
  __int64 v4; // rdi
  char v5; // al

  v2 = (volatile signed __int64 *)(a1 + 2144);
  v4 = 48 * (*a2 + 45LL);
  v5 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 2144), 1);
  if ( (*(_WORD *)(v4 + a1 + 42))-- == 1 )
  {
    *(_QWORD *)(v4 + a1) = 0LL;
    *(_QWORD *)(v4 + a1 + 24) = 0LL;
    *(_QWORD *)(v4 + a1 + 32) = 0LL;
    *(_QWORD *)(v4 + a1 + 40) = 0LL;
    *(_QWORD *)(v4 + a1 + 8) = 0LL;
    *(_QWORD *)(v4 + a1 + 16) = 0LL;
    --*(_DWORD *)(a1 + 2156);
  }
  return RtlpHpReleaseLockExclusive(v2, 1, v5);
}
