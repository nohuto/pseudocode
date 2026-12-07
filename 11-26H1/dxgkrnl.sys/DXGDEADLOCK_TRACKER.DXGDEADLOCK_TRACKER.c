/*
 * XREFs of ??0DXGDEADLOCK_TRACKER@@QEAA@PEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 * Callees:
 *     ?Activate@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

DXGDEADLOCK_TRACKER *__fastcall DXGDEADLOCK_TRACKER::DXGDEADLOCK_TRACKER(
        DXGDEADLOCK_TRACKER *this,
        struct DXGADAPTER *a2,
        char a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = a2;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 240) = a3;
  *((_QWORD *)this + 47) = DXGDEADLOCK_TRACKER::DeadlockCounter;
  *((_QWORD *)this + 48) = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)a2 + 3);
  *((_QWORD *)this + 48) = -1LL;
  KeInitializeTimer((PKTIMER)((char *)this + 248));
  KeInitializeDpc((PRKDPC)((char *)this + 312), DeadlockTimeOutDpc, this);
  KeInitializeTimer((PKTIMER)((char *)this + 40));
  KeInitializeDpc((PRKDPC)((char *)this + 104), DeadlockPulseDpc, this);
  KeInitializeEvent((PRKEVENT)((char *)this + 200), NotificationEvent, 1u);
  *((_QWORD *)this + 24) = this;
  *((_QWORD *)this + 23) = ProcessDeadlockThread;
  *((_QWORD *)this + 21) = 0LL;
  v4 = *((_QWORD *)this + 3);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 5040), 0);
  *(_QWORD *)(v4 + 5048) = KeGetCurrentThread();
  v5 = *((_QWORD *)this + 3);
  v6 = *(_QWORD **)(v5 + 5072);
  if ( *v6 != v5 + 5064 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)this + 29) = v6;
  *((_QWORD *)this + 28) = v5 + 5064;
  *v6 = (char *)this + 224;
  *(_QWORD *)(v5 + 5072) = (char *)this + 224;
  v7 = *((_QWORD *)this + 3);
  *(_QWORD *)(v7 + 5048) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 5040), 0);
  KeLeaveCriticalRegion();
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 5036LL) == 1 )
  {
    DXGDEADLOCK_TRACKER::Activate(this);
  }
  return this;
}
