/*
 * XREFs of ExpTryEnterWorkerFactoryAwayMode
 * Callers:
 *     ExpWorkerFactoryManagerThread
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWaitSatisfyOther
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExpTryEnterWorkerFactoryAwayMode(_DWORD *Object)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // edx
  __int64 v6; // rdi
  _QWORD *v7; // r14
  unsigned __int8 CurrentIrql; // si
  _QWORD *v9; // rax

  if ( Object[96] >= Object[95] )
  {
    return 0;
  }
  v2 = *((_QWORD *)Object + 2);
  if ( *(_DWORD *)(v2 + 28) )
  {
    return 0;
  }
  if ( !Object[101] )
  {
    return 1;
  }
  Object[102] |= 0x200u;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 4LL) )
  {
    return 1;
  }
  v4 = Object[102];
  if ( (v4 & 0x400) != 0 )
  {
    return 0;
  }
  Object[102] = v4 | 0x400;
  ObfReferenceObjectWithTag(Object, 'tlfD');
  v6 = *(_QWORD *)(v2 + 8);
  *((_QWORD *)Object + 80) = &ExpWorkerFactoryManagerQueue;
  v7 = Object + 154;
  *((_QWORD *)Object + 81) = v6;
  *((_WORD *)Object + 316) = 1026;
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
  KiAcquireKobjectLockSafe((volatile signed __int32 *)v6);
  if ( *(int *)(v6 + 4) > 0 )
  {
    KiWaitSatisfyOther(v6);
    *((_BYTE *)Object + 633) = 5;
    KiInsertQueueInternal((__int64)&ExpWorkerFactoryManagerQueue, (_QWORD *)Object + 77);
    _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
    KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
    return 0;
  }
  else
  {
    v9 = *(_QWORD **)(v6 + 16);
    if ( *v9 != v6 + 8 )
    {
      __fastfail(3u);
    }
    *v7 = v6 + 8;
    *((_QWORD *)Object + 78) = v9;
    *v9 = v7;
    *(_QWORD *)(v6 + 16) = v7;
    _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0;
  }
}
