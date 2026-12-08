/*
 * XREFs of WdipSemUpdateFrequentScenarioTable
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemFastAllocate
 */

__int64 __fastcall WdipSemUpdateFrequentScenarioTable(
        _SLIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  unsigned int v10; // ebx
  PSLIST_ENTRY v11; // rax
  signed __int64 v12; // r8
  ULONG_PTR v13; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04FC8, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04FC8, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04FC8, v6, (struct _KTHREAD *)&qword_140F04FC8);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( a1 )
  {
    if ( (unsigned int)dword_140F04FC0 < 0x80 )
    {
      v11 = WdipSemFastAllocate(5, 24);
      if ( v11 )
      {
        v10 = 0;
        *v11 = *a1;
        v11[1].Next = a1[1].Next;
        WdipSemFrequentScenarioTable[dword_140F04FC0++] = v11;
      }
      else
      {
        v10 = -1073741670;
      }
    }
    else
    {
      v10 = -1073741823;
    }
  }
  else
  {
    v10 = -1073741811;
  }
  _m_prefetchw(&qword_140F04FC8);
  v12 = qword_140F04FC8 - 16;
  if ( qword_140F04FC8 >> 4 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (qword_140F04FC8 & 2) != 0
    || (v13 = qword_140F04FC8,
        v13 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04FC8, v12, qword_140F04FC8)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F04FC8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04FC8);
  KeLeaveCriticalRegion();
  return v10;
}
