/*
 * XREFs of WdipSemMarkNextTimedOutInstanceForDeletion
 * Callers:
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall WdipSemMarkNextTimedOutInstanceForDeletion(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rsi
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  ULONG_PTR v11; // rdx
  signed __int64 v12; // r8
  __int64 i; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04BB8, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04BB8, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04BB8, v7, (struct _KTHREAD *)&qword_140F04BB8);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( a1 )
  {
    for ( i = *a1; (__int64 *)i != &WdipSemEnabledInstanceTable; i = *(_QWORD *)i )
    {
      if ( ++*(_DWORD *)(i + 40) >= 0xAu && *(_BYTE *)(*(_QWORD *)(i + 32) + 1176LL) && !*(_DWORD *)(i + 44) )
      {
        *(_DWORD *)(i + 44) = 1;
        v5 = i;
        break;
      }
    }
  }
  _m_prefetchw(&qword_140F04BB8);
  v11 = qword_140F04BB8;
  v12 = qword_140F04BB8 - 16;
  if ( qword_140F04BB8 >> 4 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (qword_140F04BB8 & 2) != 0
    || v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04BB8, v12, qword_140F04BB8) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F04BB8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04BB8);
  KeLeaveCriticalRegion();
  return v5;
}
