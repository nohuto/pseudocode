/*
 * XREFs of ?Deinitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 * Callers:
 *     ??1StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA@XZ
 * Callees:
 *     ?Deinitialize@Worker@SmFx@@QEAAXXZ
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::Deinitialize(
        SmFx::StateMachineEngine::StateMachineEngineImpl *this)
{
  KSPIN_LOCK *v1; // rbx
  void *v3; // rcx

  v1 = (KSPIN_LOCK *)((char *)this + 1000);
  **((_QWORD **)this + 131) = 0LL;
  *((_BYTE *)this + 1009) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 125);
  *((_DWORD *)this + 248) = 0;
  KeReleaseSpinLock(v1, *((_BYTE *)v1 + 9));
  SmFx::Worker::Deinitialize((_IO_WORKITEM **)this + 127);
  v3 = (void *)*((_QWORD *)this + 109);
  if ( v3 )
  {
    ExFreePool(v3);
    *((_QWORD *)this + 109) = 0LL;
  }
  *((_BYTE *)this + 1008) = 0;
}
