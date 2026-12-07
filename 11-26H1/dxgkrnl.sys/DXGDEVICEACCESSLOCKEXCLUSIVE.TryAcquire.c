/*
 * XREFs of ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 * Callers:
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 *     ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire(DXGDEVICEACCESSLOCKEXCLUSIVE *this)
{
  bool v2; // zf
  _KEVENT *v3; // rcx
  _KEVENT *v4; // rcx
  __int64 v5; // rbx
  int v6; // eax

  v2 = *(_DWORD *)(*(_QWORD *)this + 464LL) == 2;
  v3 = *(_KEVENT **)(*(_QWORD *)this + 16LL);
  if ( v2 )
  {
    v4 = v3 + 5;
  }
  else
  {
    v4 = v3 + 4;
  }
  if ( KeReadStateEvent(v4) )
  {
    v5 = *(_QWORD *)this;
    KeEnterCriticalRegion();
    if ( ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 0) )
    {
      v6 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v6 = 0;
    }
    *((_DWORD *)this + 2) = v6;
  }
  return *((unsigned int *)this + 2);
}
