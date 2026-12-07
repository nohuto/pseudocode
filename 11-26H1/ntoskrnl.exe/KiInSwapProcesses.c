/*
 * XREFs of KiInSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyOutSwappedThreads
 *     MmInSwapProcess
 */

void __fastcall KiInSwapProcesses(volatile signed __int32 *a1)
{
  volatile signed __int32 *v2; // r14
  volatile signed __int32 *v3; // rsi
  volatile signed __int32 *v4; // rbp
  int v5; // edx
  unsigned __int8 CurrentIrql; // di
  signed __int64 *v7; // rax
  signed __int64 *v8; // rcx
  signed __int64 **v9; // rdx

  do
  {
    v2 = *(volatile signed __int32 **)a1;
    v3 = a1 - 30;
    v4 = a1 + 36;
    _InterlockedXor(a1 + 36, 6u);
    MmInSwapProcess((unsigned __int16 *)a1 - 60);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    }
    KiAcquireKobjectLockSafe(a1 - 30);
    v7 = (signed __int64 *)(a1 - 4);
    v8 = (signed __int64 *)*((_QWORD *)a1 - 2);
    if ( v8 == (signed __int64 *)(a1 - 4) )
    {
      v8 = 0LL;
    }
    else
    {
      if ( (signed __int64 *)v8[1] != v7 || (v9 = (signed __int64 **)*((_QWORD *)a1 - 1), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      v8[1] = (signed __int64)v9;
      *((_QWORD *)a1 - 1) = v7;
      *v7 = (signed __int64)v7;
    }
    a1 = v2;
    _InterlockedXor(v4, 4u);
    _InterlockedAnd(v3, 0xFFFFFF7F);
    if ( v8 )
    {
      KiReadyOutSwappedThreads(v8, CurrentIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  while ( v2 );
}
