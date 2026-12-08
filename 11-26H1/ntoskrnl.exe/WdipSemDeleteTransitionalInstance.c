/*
 * XREFs of WdipSemDeleteTransitionalInstance
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemFastFree
 */

PSLIST_ENTRY __fastcall WdipSemDeleteTransitionalInstance(_SLIST_ENTRY *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY **v9; // rcx
  signed __int64 v10; // r8
  ULONG_PTR v11; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04BB8, 0LL, 0LL, v1);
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
  Next = a1->Next;
  if ( *(&a1->Next->Next + 1) != a1 || (v9 = (_SLIST_ENTRY **)*((_QWORD *)&a1->Next + 1), *v9 != a1) )
  {
    __fastfail(3u);
  }
  *v9 = Next;
  *((_QWORD *)&Next->Next + 1) = v9;
  --dword_140F04BB0;
  _m_prefetchw(&qword_140F04BB8);
  v10 = qword_140F04BB8 - 16;
  if ( qword_140F04BB8 >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (qword_140F04BB8 & 2) != 0
    || (v11 = qword_140F04BB8,
        v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04BB8, v10, qword_140F04BB8)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F04BB8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04BB8);
  KeLeaveCriticalRegion();
  return WdipSemFastFree(3, a1);
}
