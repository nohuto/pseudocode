/*
 * XREFs of MiCreateSlabIdentity
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDeletePendingSlabIdentities
 *     MiInitializeSlabIdentities
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiCreateSlabIdentity(__int64 a1, _BYTE *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rsi
  int v13; // esi
  ULONG ClearBitsAndSet; // eax
  bool v15; // zf

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a1 + 22072);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 22072, 0LL, 0LL, a4);
  v12 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v9) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v12 + 33), v9, 1);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( !*(_DWORD *)(a1 + 22064) )
  {
    v13 = MiInitializeSlabIdentities(a1);
    if ( v13 < 0 )
    {
      goto LABEL_13;
    }
    *(_DWORD *)(a1 + 22064) = 1;
  }
  MiDeletePendingSlabIdentities(a1, 1, v10, v11);
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 22040), 1u, 0);
  if ( ClearBitsAndSet == -1 )
  {
    v13 = -1073741298;
  }
  else
  {
    *(_QWORD *)(a1 + 8LL * ClearBitsAndSet + 21528) = 1LL;
    v13 = 0;
    *a2 = ClearBitsAndSet;
  }
LABEL_13:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return (unsigned int)v13;
}
