/*
 * XREFs of MiFindSpecialPurposeMemoryTypeByPartition
 * Callers:
 *     MiSpecialPurposeMemoryRemoved
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiFindSpecialPurposeMemoryType
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

_QWORD *__fastcall MiFindSpecialPurposeMemoryTypeByPartition(__int64 a1, __int64 *a2, unsigned __int64 **a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v5; // r15
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rax
  unsigned __int64 *v10; // rbx
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  _QWORD *result; // rax
  bool v15; // zf
  char v16; // [rsp+60h] [rbp+8h]
  __int64 v17; // [rsp+68h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  v5 = *(__int64 **)(a1 + 21400);
  *a2 = 0LL;
  *a3 = 0LL;
  v16 = PsReferencePartitionSafe((__int64)v5);
  if ( !v16 )
  {
    goto LABEL_17;
  }
  v9 = *v5;
  --CurrentThread->SpecialApcDisable;
  v17 = v9;
  v10 = (unsigned __int64 *)(v9 + 21448);
  v11 = (AutoBoost *)KeAbPreAcquire(v9 + 21448, 0LL, 0LL, v8);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  result = MiFindSpecialPurposeMemoryType(v17, (const void *)(a1 + 21416));
  if ( result && result[8] == a1 )
  {
    *a2 = v17;
    *a3 = v10;
    return result;
  }
  if ( !v10 )
  {
    goto LABEL_17;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  else
  {
LABEL_17:
    result = 0LL;
    if ( !v16 )
    {
      return result;
    }
  }
  PsDereferencePartition((__int64)v5);
  return 0LL;
}
