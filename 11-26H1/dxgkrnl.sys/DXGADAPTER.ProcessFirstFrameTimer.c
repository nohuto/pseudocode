/*
 * XREFs of ?ProcessFirstFrameTimer@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?DxgkpFirstFrameTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?RequestPState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 */

void __fastcall DXGADAPTER::ProcessFirstFrameTimer(KSPIN_LOCK *this)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rbp
  _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 592, &LockHandle);
  v2 = 0;
  for ( *((_BYTE *)this + 4744) = 0; v2 < *((_DWORD *)this + 1136); ++v2 )
  {
    v3 = 248LL * v2;
    v4 = this[567];
    if ( *(_BYTE *)(v4 + v3 + 240) )
    {
      *(_BYTE *)(v4 + v3 + 240) = 0;
      v5 = this[567];
      memset(&v6, 0, sizeof(v6));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + v5 + 160), &v6);
      if ( *(_BYTE *)(v3 + v5 + 224) != 1 && *(_QWORD *)(v3 + v5 + 168) > *(_QWORD *)(v3 + v5 + 176) )
      {
        DXGPOWERSTATISTICSTRANSITIONENGINE::RequestPState((DXGPOWERSTATISTICSTRANSITIONENGINE *)(v3 + v5 + 136), 0);
      }
      KeReleaseInStackQueuedSpinLock(&v6);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
