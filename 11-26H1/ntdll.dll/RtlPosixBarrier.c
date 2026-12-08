/*
 * XREFs of RtlPosixBarrier
 * Callers:
 *     RtlBarrier
 *     RtlBarrierForDelete
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpWaitOnAddress
 *     RtlReleaseSRWLockShared
 *     RtlWakeAddressAll
 */

char __fastcall RtlPosixBarrier(PRTL_BARRIER a1, int a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r14d
  int v5; // ebp
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  char v10; // si
  unsigned __int64 v11; // rtt
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = ((unsigned __int64)&a1->Reserved2 + 3) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(v2 + 16);
  v5 = a2 & 0x10000;
  if ( (a2 & 0x10000) != 0 )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v2 + 8));
  }
  v6 = *(_QWORD *)v2;
  do
  {
    v7 = (unsigned int)(v6 + 1);
    v8 = HIDWORD(v6);
    LODWORD(v12) = HIDWORD(v6);
    if ( (_DWORD)v7 == v4 )
    {
      v9 = (unsigned int)(HIDWORD(v6) + 1);
      v7 = 0LL;
      LODWORD(v8) = HIDWORD(v6) + 1;
      LODWORD(v12) = HIDWORD(v6) + 1;
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v9 = HIDWORD(v6);
    }
    v11 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v2, v7 | (v9 << 32), v6);
  }
  while ( v11 != v6 );
  if ( v10 )
  {
    RtlWakeAddressAll((PVOID)(v2 | 4));
  }
  else
  {
    while ( (_DWORD)v8 == *(_DWORD *)(v2 + 4) )
    {
      RtlpWaitOnAddress(v2 + 4, &v12, 4LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    }
  }
  if ( v5 )
  {
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v2 + 8));
  }
  return v10;
}
