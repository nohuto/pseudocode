/*
 * XREFs of KeSetDisableBoostProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetDisableBoostThread
 */

__int64 __fastcall KeSetDisableBoostProcess(__int64 a1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // bl
  LONG *v5; // rbp
  signed __int8 v6; // cf
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  unsigned int v9; // r14d
  struct _SINGLE_LIST_ENTRY v11; // [rsp+60h] [rbp+8h] BYREF

  v11.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( a2 )
  {
    v6 = _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 1u);
  }
  else
  {
    v6 = _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 1u);
  }
  v7 = (_QWORD *)(a1 + 48);
  v8 = *(_QWORD **)(a1 + 48);
  v9 = v6;
  while ( v8 != v7 )
  {
    KiSetDisableBoostThread((struct _KTHREAD *)(v8 - 95), a2, &v11);
    v8 = (_QWORD *)*v8;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  if ( v11.Next )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v11, CurrentIrql);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v9;
}
