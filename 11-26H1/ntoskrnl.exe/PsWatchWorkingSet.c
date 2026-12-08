/*
 * XREFs of PsWatchWorkingSet
 * Callers:
 *     KiPageFaultDispatchTrap
 * Callees:
 *     KeSignalGate
 *     KiLeaveCriticalRegionUnsafe
 */

volatile signed __int64 *__fastcall PsWatchWorkingSet(int a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  volatile signed __int64 *result; // rax
  __int64 v8; // r9
  unsigned __int64 v9; // rdi
  signed __int32 v10; // eax
  unsigned __int8 CurrentIrql; // si
  signed __int32 v12; // ecx
  int v13; // r8d
  unsigned __int16 v14; // dx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rcx
  signed __int32 v19; // eax
  volatile signed __int64 *v20; // r8

  CurrentThread = KeGetCurrentThread();
  result = (volatile signed __int64 *)&CurrentThread->ApcState.Process->Header.Lock;
  v8 = *((_QWORD *)result + 88);
  if ( v8 )
  {
    v9 = 0x4000000000000000LL;
    if ( a1 >= 276 )
    {
      v9 = 0x8000000000000000uLL;
    }
    _m_prefetchw((const void *)v8);
    v10 = *(_DWORD *)v8;
    CurrentIrql = KeGetCurrentIrql();
    if ( !CurrentIrql )
    {
      --CurrentThread->KernelApcDisable;
    }
    do
    {
      if ( (v10 & 0xF801) != 0 )
      {
        goto LABEL_17;
      }
      v12 = v10;
      v13 = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(v10 + 2)) & 0xFFFE;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)v8, v13 ^ (v13 ^ (v13 + 0x10000)) & 0x7FFF0000, v10);
    }
    while ( v10 != v12 );
    if ( (v10 & 0xF801) != 0 )
    {
LABEL_17:
      _m_prefetchw((const void *)(v8 + 8));
      result = *(volatile signed __int64 **)(v8 + 8);
      do
      {
        if ( result == (volatile signed __int64 *)-1LL )
        {
          break;
        }
        v20 = result;
        result = (volatile signed __int64 *)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)(v8 + 8),
                                              (signed __int64)result + 1,
                                              (signed __int64)result);
      }
      while ( result != v20 );
      goto LABEL_15;
    }
    v14 = v10;
    v15 = a3 & 0xFFFFFFFFFFFFFFFEuLL;
    v16 = v14 >> 1;
    v17 = a3 | 1;
    if ( a1 >= 276 )
    {
      v17 = v15;
    }
    v18 = 3 * v16;
    *(_QWORD *)(v8 + 8 * v18 + 40) = a2;
    *(_QWORD *)(v8 + 24 * v16 + 48) = v17;
    *(_QWORD *)(v8 + 8 * v18 + 56) = *(_QWORD *)&CurrentThread[1].CurrentRunTime;
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFF0000);
    if ( (v19 & 1) != 0 && (v19 & 0x7FFF0000) == 0x10000 )
    {
      KeSignalGate((_KGATE *)(v8 + 16), 0);
    }
    result = (volatile signed __int64 *)CurrentThread->WaitBlock[0].SparePtr;
    if ( result )
    {
      _InterlockedOr64(result, v9);
    }
LABEL_15:
    if ( !CurrentIrql )
    {
      return KiLeaveCriticalRegionUnsafe(CurrentThread);
    }
  }
  return result;
}
