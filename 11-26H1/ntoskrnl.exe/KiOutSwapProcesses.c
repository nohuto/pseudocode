/*
 * XREFs of KiOutSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyOutSwappedThreads
 *     MmOutSwapProcess
 */

void __fastcall KiOutSwapProcesses(signed __int64 a1)
{
  signed __int64 v2; // r12
  volatile signed __int32 *v3; // rsi
  unsigned __int8 CurrentIrql; // bp
  int v5; // ecx
  signed __int64 v6; // rdi
  signed __int64 *v7; // r8
  __int64 v8; // rax
  _QWORD *v9; // rdx
  bool v10; // r14
  unsigned __int8 v11; // cl
  int v12; // edx
  signed __int64 v13; // rax
  signed __int64 v14; // rcx

  do
  {
    v2 = *(_QWORD *)a1;
    v3 = (volatile signed __int32 *)(a1 - 120);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 - 120));
    v5 = *(_DWORD *)(a1 + 144);
    v6 = a1 - 16;
    v7 = *(signed __int64 **)(a1 - 16);
    if ( v7 == (signed __int64 *)(a1 - 16) || (v5 & 7) == 6 )
    {
      _InterlockedXor((volatile signed __int32 *)(a1 + 144), ((unsigned __int8)v5 ^ 0xFD) & 7);
      _InterlockedAnd(v3, 0xFFFFFF7F);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      MmOutSwapProcess((struct _EPROCESS *)(a1 - 120));
      v10 = 0;
      v11 = KeGetCurrentIrql();
      if ( v11 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v11, 2);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 - 120));
      if ( *(_QWORD *)v6 == v6 )
      {
        v12 = 1;
      }
      else
      {
        v12 = 2;
        _m_prefetchw(&KiProcessInSwapListHead);
        v13 = KiProcessInSwapListHead;
        do
        {
          *(_QWORD *)a1 = v13;
          v14 = v13;
          v13 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, a1, v13);
        }
        while ( v13 != v14 );
        v10 = v13 == 0;
      }
      _InterlockedXor((volatile signed __int32 *)(a1 + 144), v12 ^ 5);
      _InterlockedAnd(v3, 0xFFFFFF7F);
      if ( v10 )
      {
        KiAcquireKobjectLockSafe(&KiSwapEvent.Header.Lock);
        KiSwapEvent.Header.SignalState = 1;
        _InterlockedAnd((volatile signed __int32 *)&KiSwapEvent, 0xFFFFFF7F);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    else
    {
      v8 = *(_QWORD *)v6;
      if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v9 = *(_QWORD **)(a1 - 8), *v9 != v6) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      *(_QWORD *)(a1 - 8) = v6;
      *(_QWORD *)v6 = v6;
      _InterlockedXor((volatile signed __int32 *)(a1 + 144), 3u);
      _InterlockedAnd(v3, 0xFFFFFF7F);
      KiReadyOutSwappedThreads(v7, CurrentIrql);
    }
    a1 = v2;
  }
  while ( v2 );
}
