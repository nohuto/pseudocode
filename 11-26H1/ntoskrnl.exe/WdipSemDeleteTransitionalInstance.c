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
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rdi
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY **v8; // rcx
  signed __int64 v9; // r8
  ULONG_PTR v10; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F04BB8, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04BB8, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04BB8, v3, (struct _KTHREAD *)&qword_140F04BB8);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  Next = a1->Next;
  if ( *(&a1->Next->Next + 1) != a1 || (v8 = (_SLIST_ENTRY **)*((_QWORD *)&a1->Next + 1), *v8 != a1) )
  {
    __fastfail(3u);
  }
  *v8 = Next;
  *((_QWORD *)&Next->Next + 1) = v8;
  --dword_140F04BB0;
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
  return WdipSemFastFree(3, a1);
}
