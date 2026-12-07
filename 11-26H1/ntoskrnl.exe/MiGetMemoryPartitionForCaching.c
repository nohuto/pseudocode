/*
 * XREFs of MiGetMemoryPartitionForCaching
 * Callers:
 *     MiCreatePagefileMemoryExtents
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiIsPartitionCachingMemory
 */

__int64 __fastcall MiGetMemoryPartitionForCaching(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 *v10; // rdi
  volatile unsigned __int8 *v11; // rdx
  _BYTE *v12; // r14
  _QWORD *v13; // rax
  bool v14; // zf

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( !(unsigned int)MiIsPartitionCachingMemory(a1) )
  {
    if ( !a2 )
    {
      v5 = v3[68];
      if ( !v5 )
      {
        v6 = v3 + 2677;
        v7 = (_QWORD *)v3[2677];
        if ( v7 != v6 )
        {
          return *(v7 - 1);
        }
      }
      return v5;
    }
    v8 = v3 + 2677;
    if ( (_QWORD *)*v8 != v8 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v10 = v3 + 2681;
      v12 = (_BYTE *)KeAbPreAcquire((__int64)(v3 + 2681), 0LL, 0LL, v4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v10, 0, (AutoBoost *)v12, (struct _KLOCK_ENTRIES *)v10);
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v11) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v12 + 33), v11, 1);
        }
        else
        {
          v12[10] = 1;
        }
      }
      v13 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 == v8 )
      {
        v5 = 0LL;
      }
      else
      {
        _InterlockedAdd64(v13 + 2, 1uLL);
        *a2 = v13 - 9;
        v5 = *(v13 - 1);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      v14 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v14
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return v5;
    }
  }
  return 0LL;
}
