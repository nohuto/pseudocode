/*
 * XREFs of ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( *((_BYTE *)this + 49) )
  {
    *((_BYTE *)this + 49) = 0;
    if ( *((_BYTE *)this + 16) )
    {
      *((_BYTE *)this + 16) = 0;
      v2 = *((_QWORD *)this + 1);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 152));
      ExReleasePushLockSharedEx((PULONG_PTR)(v2 + 136), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
    }
    if ( !*((_BYTE *)this + 48) )
    {
      if ( !*((_BYTE *)this + 40) )
      {
        goto LABEL_9;
      }
      v3 = *((_QWORD *)this + 4);
      *((_BYTE *)this + 40) = 0;
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
      ExReleasePushLockSharedEx((PULONG_PTR)(v3 + 136), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 4));
    }
  }
  if ( *((_BYTE *)this + 40) )
  {
    v4 = *((_QWORD *)this + 4);
    *((_BYTE *)this + 40) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 4));
  }
LABEL_9:
  if ( *((_BYTE *)this + 16) )
  {
    v5 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
  }
}
