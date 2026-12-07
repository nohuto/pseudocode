/*
 * XREFs of CmUnregisterMachineHiveLoadedNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpWorkItemRundown
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmUnregisterMachineHiveLoadedNotification(
        unsigned int *P,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned __int64 *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  struct _KTHREAD *v11; // rax
  PVOID *v12; // rcx
  signed __int64 *v13; // rdi
  signed __int64 v14; // rax
  signed __int64 v15; // r8
  signed __int64 v16; // rtt

  if ( P )
  {
    v5 = P[26];
    if ( *((struct _KTHREAD **)P + 12) == KeGetCurrentThread() )
    {
      KeBugCheckEx(0x51u, 0x28uLL, (unsigned int)v5, 0LL, 0LL);
    }
    v6 = 23 * v5;
    v7 = (unsigned __int64 *)&CmpMachineHiveList[23 * v5 + 18];
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, a4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( *((_BYTE *)P + 109) )
    {
      v11 = *(struct _KTHREAD **)P;
      if ( *(unsigned int **)(*(_QWORD *)P + 8LL) != P || (v12 = (PVOID *)*((_QWORD *)P + 1), *v12 != P) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      v11->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v12;
      *((_BYTE *)P + 109) = 0;
    }
    v13 = (signed __int64 *)&CmpMachineHiveList[v6 + 18];
    _m_prefetchw(v13);
    v14 = *v13;
    v15 = *v13 - 16;
    if ( (unsigned __int64)*v13 >> 4 <= 1 )
    {
      v15 = 0LL;
    }
    if ( (v14 & 2) != 0 || (v16 = *v13, v16 != _InterlockedCompareExchange64(v13, v15, v14)) )
    {
      ExfReleasePushLock(&CmpMachineHiveList[v6 + 18]);
    }
    KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v6 + 18]);
    CmpWorkItemRundown((_EX_RUNDOWN_REF *)P + 2);
    ExFreePoolWithTag(P, 0);
  }
}
