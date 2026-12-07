/*
 * XREFs of MiInitializePartitions
 * Callers:
 *     MiCreatePfnDatabase
 *     MiInitNucleus
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiExpandPartitionIds
 */

_BOOL8 __fastcall MiInitializePartitions(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _BOOL8 result; // rax
  struct _KTHREAD *CurrentThread; // rdi
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  __int64 v8; // rcx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi
  int v11; // esi

  if ( a1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2EF48, 0LL);
    v10 = v6;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2EF48, v6, (struct _KTHREAD *)&qword_140E2EF48);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = MiExpandPartitionIds(v8);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EF48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EF48);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return v11 != 0;
  }
  else
  {
    qword_140E2EF48 = 0LL;
    qword_140E2EF78 = (__int64)&byte_140E2EF50;
    dword_140E2EF70 = 1;
    qword_140E2EF68 = (PRTL_BITMAP)&dword_140E2EF70;
    LOWORD(stru_140E2F050.Header.Lock) = 0;
    byte_140E2EF50 |= 1u;
    qword_140E2EF60 = (__int64)&qword_140E2EF58;
    qword_140E2EF58 = (__int64)&qword_140E2EF58;
    qword_140E2EF80 = (__int64)&MiSystemPartition;
    qword_140E2EF88 = &qword_140E2EF80;
    stru_140E2F050.Header.WaitListHead.Blink = &stru_140E2F050.Header.WaitListHead;
    stru_140E2F050.Header.WaitListHead.Flink = &stru_140E2F050.Header.WaitListHead;
    result = 1LL;
    stru_140E2F050.Header.Size = 6;
    stru_140E2F050.Header.SignalState = 0;
  }
  return result;
}
