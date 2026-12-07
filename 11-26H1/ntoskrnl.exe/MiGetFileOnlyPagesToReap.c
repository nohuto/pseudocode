/*
 * XREFs of MiGetFileOnlyPagesToReap
 * Callers:
 *     MiReapFileOnlyPfns
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiGetFileOnlyPagesToReap(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 *v3; // rdi
  __int64 *v4; // rax
  KIRQL v5; // r8
  __int64 *v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // r14
  __int64 v10; // rdx
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  ExAcquireSpinLockExclusive(&dword_140E39DA0);
  do
  {
    v4 = MiUnlinkPageChainHead((__int64)&qword_140E2D4D8);
    if ( !v4 )
    {
      break;
    }
    if ( !v2 )
    {
      v3 = v4;
    }
    ++v2;
    if ( (__int64 *)qword_140E2D4D8 != v4 - 6 )
    {
      break;
    }
  }
  while ( (HIBYTE(*(_DWORD *)(qword_140E2D4D8 + 32)) & 1) == (HIBYTE(*((_DWORD *)v3 + 8)) & 1) );
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E39DA0, v5);
  }
  if ( !v2 )
  {
    return -1LL;
  }
  v7 = &v3[-6 * v2];
  v8 = (unsigned __int64)(v7 + 6);
  CurrentIrql = KeGetCurrentIrql();
  v10 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( v8 <= (unsigned __int64)v3 )
  {
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v8 += 48LL;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(CurrentIrql);
  *a1 = v2;
  return (__int64)(v7 + 0x44000000006LL) / 48;
}
