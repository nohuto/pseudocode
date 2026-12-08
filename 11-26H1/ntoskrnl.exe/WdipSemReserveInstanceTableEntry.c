/*
 * XREFs of WdipSemReserveInstanceTableEntry
 * Callers:
 *     WdipSemEnableScenario
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemBuildScenarioInstance
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemQueryEnabledInstanceTable
 */

PSLIST_ENTRY __fastcall WdipSemReserveInstanceTableEntry(ULONGLONG a1, GUID *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  PSLIST_ENTRY v5; // rbx
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rdi
  ULONG_PTR v12; // rdx
  signed __int64 v13; // r8
  PSLIST_ENTRY *v15; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04BB8, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04BB8, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04BB8, v8, (struct _KTHREAD *)&qword_140F04BB8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( a1 && a2 )
  {
    if ( (unsigned int)dword_140F04BB0 >= 0x80 )
    {
      WdipSemLogInflightLimitExceededInformation(a1, *(_WORD *)(a1 + 16), a2);
    }
    else if ( !WdipSemQueryEnabledInstanceTable(a2) )
    {
      v5 = WdipSemBuildScenarioInstance((_SLIST_ENTRY *)a1, (_SLIST_ENTRY *)a2);
      if ( v5 )
      {
        v15 = (PSLIST_ENTRY *)qword_140F04BA8;
        if ( *(__int64 **)qword_140F04BA8 != &WdipSemEnabledInstanceTable )
        {
          __fastfail(3u);
        }
        v5->Next = (_SLIST_ENTRY *)&WdipSemEnabledInstanceTable;
        *((_QWORD *)&v5->Next + 1) = v15;
        *v15 = v5;
        ++dword_140F04BB0;
        qword_140F04BA8 = (__int64)v5;
      }
    }
  }
  _m_prefetchw(&qword_140F04BB8);
  v12 = qword_140F04BB8;
  v13 = qword_140F04BB8 - 16;
  if ( qword_140F04BB8 >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (qword_140F04BB8 & 2) != 0
    || v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04BB8, v13, qword_140F04BB8) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F04BB8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04BB8);
  KeLeaveCriticalRegion();
  return v5;
}
