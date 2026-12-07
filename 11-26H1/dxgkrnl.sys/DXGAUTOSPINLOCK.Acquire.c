/*
 * XREFs of ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 * Callers:
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOSPINLOCK::Acquire(DXGAUTOSPINLOCK *this)
{
  KSPIN_LOCK *v1; // rbx

  v1 = (KSPIN_LOCK *)*((_QWORD *)this + 1);
  KeAcquireInStackQueuedSpinLock(v1, (PKLOCK_QUEUE_HANDLE)((char *)this + 16));
  v1[1] = (KSPIN_LOCK)KeGetCurrentThread();
  *((_BYTE *)this + 40) = 1;
}
