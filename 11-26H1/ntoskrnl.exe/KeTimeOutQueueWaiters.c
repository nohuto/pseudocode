/*
 * XREFs of KeTimeOutQueueWaiters
 * Callers:
 *     ExpWorkerFactoryManagerThread
 *     ExpWorkQueueManagerThread
 *     NtSetInformationWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeTimeOutQueueWaiters(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  unsigned __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v8; // rsi
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rax
  char v14; // al
  unsigned int v15; // ecx

  v4 = 0;
  v6 = (unsigned __int64)((a2 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v8 = *(_QWORD **)(a1 + 16);
  while ( v8 != (_QWORD *)(a1 + 8) && v4 < a3 )
  {
    v9 = (_QWORD *)v8[1];
    v10 = v8;
    v11 = (__int64)v8;
    v8 = v9;
    if ( *((_BYTE *)v10 + 16) == 3 )
    {
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v10[3] + 436LL) < (unsigned int)v6 )
      {
        break;
      }
      v13 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || *v9 != v11 )
      {
        __fastfail(3u);
      }
      *v9 = v13;
      *(_QWORD *)(v13 + 8) = v9;
      v14 = KiTryUnwaitThread((__int64)KeGetCurrentPrcb(), v11, 258LL, 0LL);
      v15 = v4 + 1;
      if ( !v14 )
      {
        v15 = v4;
      }
      v4 = v15;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
  return v4;
}
