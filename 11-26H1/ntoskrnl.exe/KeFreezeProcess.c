/*
 * XREFs of KeFreezeProcess
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     PsFreezeProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiExitDispatcher
 *     KiFreezeSingleThread
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeFreezeProcess(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  LONG *v6; // r12
  int v7; // ecx
  unsigned int v8; // ebp
  __int64 v9; // rdi
  _QWORD *i; // rbx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  v7 = *(_DWORD *)(a1 + 336);
  v8 = v7 + ((*(_DWORD *)(a1 + 136) >> 3) & 1);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 72) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 3u);
  }
  else
  {
    *(_DWORD *)(a1 + 336) = v7 + 1;
    if ( v7 )
    {
      goto LABEL_10;
    }
  }
  v9 = a1 + 48;
  for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)v9; i = (_QWORD *)*i )
  {
    KiFreezeSingleThread((__int64)CurrentPrcb, (struct _KTHREAD *)(i - 95), a2);
  }
LABEL_10:
  ExReleaseSpinLockExclusiveFromDpcLevel(v6);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return v8;
}
