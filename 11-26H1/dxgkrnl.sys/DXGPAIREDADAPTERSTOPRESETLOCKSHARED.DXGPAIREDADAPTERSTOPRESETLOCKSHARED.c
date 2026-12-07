/*
 * XREFs of ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 * Callees:
 *     <none>
 */

DXGPAIREDADAPTERSTOPRESETLOCKSHARED *__fastcall DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED *this,
        struct DXGADAPTER *a2,
        struct DXGADAPTER *a3)
{
  struct DXGADAPTER *v4; // rcx
  bool v5; // al
  __int64 v6; // rbx
  __int64 v7; // rbx
  DXGPAIREDADAPTERSTOPRESETLOCKSHARED *result; // rax

  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 0;
  v4 = a2;
  if ( a3 )
  {
    v4 = a3;
  }
  *((_QWORD *)this + 4) = v4;
  *((_BYTE *)this + 40) = 0;
  v5 = !a3 || a3 == a2;
  *((_BYTE *)this + 48) = v5;
  *((_BYTE *)this + 49) = 0;
  if ( !v5 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v4 + 3);
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 3) = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
    *((_BYTE *)this + 40) = 1;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 24LL));
    v7 = *((_QWORD *)this + 1);
    *(_QWORD *)this = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 152));
    *((_BYTE *)this + 16) = 1;
  }
  result = this;
  *((_BYTE *)this + 49) = 1;
  return result;
}
