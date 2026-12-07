/*
 * XREFs of ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 *     ?SetSegmentPowerState@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXII_N@Z
 * Callees:
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 */

void __fastcall VIDMM_GLOBAL::NotifyMemorySegmentIdle(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  int v4; // ebp
  _DWORD *v5; // rdi
  int v6; // eax
  _KEVENT *v7; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1 << *((_BYTE *)a2 + 70);
  v5 = *(_DWORD **)(*((_QWORD *)this + 5041) + 8LL * *((unsigned __int16 *)a2 + 34));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 5158, &LockHandle);
  *((_QWORD *)this + 5159) = KeGetCurrentThread();
  if ( !*((_QWORD *)a2 + 37) && !*((_BYTE *)a2 + 412) )
  {
    v5[142] &= ~v4;
    v6 = *((unsigned __int16 *)a2 + 36);
    if ( v5[47] != v6 && v5[43] != v6 )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentHasData(this);
    }
    if ( !v5[142] )
    {
      v7 = (_KEVENT *)*((_QWORD *)this + 5609);
      *((_BYTE *)this + 41088) = 1;
      KeSetEvent(v7, 0, 0);
    }
  }
  *((_QWORD *)this + 5159) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
