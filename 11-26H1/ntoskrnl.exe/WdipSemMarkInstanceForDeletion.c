/*
 * XREFs of WdipSemMarkInstanceForDeletion
 * Callers:
 *     WdipSemDisableScenario
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemQueryEnabledInstanceTable
 */

__int64 *__fastcall WdipSemMarkInstanceForDeletion(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v2; // rbx
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  __int64 *EnabledInstanceTable; // rax
  signed __int64 v9; // r8
  ULONG_PTR v10; // rtt

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F04BB8, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04BB8, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04BB8, v4, (struct _KTHREAD *)&qword_140F04BB8);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  if ( a1 )
  {
    EnabledInstanceTable = WdipSemQueryEnabledInstanceTable(a1);
    v2 = EnabledInstanceTable;
    if ( EnabledInstanceTable )
    {
      if ( *((_DWORD *)EnabledInstanceTable + 11) )
      {
        v2 = 0LL;
      }
      else
      {
        *((_DWORD *)EnabledInstanceTable + 11) = 1;
      }
    }
  }
  _m_prefetchw(&qword_140F04BB8);
  v9 = qword_140F04BB8 - 16;
  if ( qword_140F04BB8 >> 4 <= 1 )
  {
    v9 = 0LL;
  }
  if ( (qword_140F04BB8 & 2) != 0
    || (v10 = qword_140F04BB8,
        v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04BB8, v9, qword_140F04BB8)) )
  {
    ExfReleasePushLock(&qword_140F04BB8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04BB8);
  KeLeaveCriticalRegion();
  return v2;
}
