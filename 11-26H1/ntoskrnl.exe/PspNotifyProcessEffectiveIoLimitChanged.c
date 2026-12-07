/*
 * XREFs of PspNotifyProcessEffectiveIoLimitChanged
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetProcessIoPriorityLimitCallback
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeAbProcessBaseIoPriorityChange
 *     KeAbThreadAreAllEntriesFree
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetIoPriorityThread
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 */

_QWORD *__fastcall PspNotifyProcessEffectiveIoLimitChanged(__int64 a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // rdx
  _QWORD **v8; // rdi
  _QWORD *i; // rbx
  unsigned int IoPriorityThread; // eax
  unsigned int v12; // r9d
  _QWORD *j; // rbx
  unsigned int v14; // eax
  KSPIN_LOCK *v15; // r10
  unsigned int v16; // r9d

  CurrentThread = KeGetCurrentThread();
  PspLockProcessThreadListShared(a1, (__int64)CurrentThread);
  CurrentIrql = KeGetCurrentIrql();
  v7 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v8 = (_QWORD **)(a1 + 880);
  for ( i = *(_QWORD **)(a1 + 880); i != v8; i = (_QWORD *)*i )
  {
    if ( !(unsigned int)KeAbThreadAreAllEntriesFree((AutoBoost *)(i - 175), (struct _KTHREAD *)v7) )
    {
      IoPriorityThread = PsGetIoPriorityThread((__int64)(i - 175));
      if ( v12 != IoPriorityThread )
      {
        KeAbProcessBaseIoPriorityChange((LegacyAutoBoost *)(i - 175), v12, IoPriorityThread);
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( a3 )
  {
    for ( j = *v8; j != v8; j = (_QWORD *)*j )
    {
      v14 = PsGetIoPriorityThread((__int64)(j - 175));
      if ( v16 < v14 )
      {
        IoBoostThreadIoPriority(v15, v14, 0);
      }
    }
  }
  return PspUnlockProcessThreadListShared(a1, (__int64)CurrentThread);
}
