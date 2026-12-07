/*
 * XREFs of ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkReleaseProcessVidPnSourceOwners
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::ReleaseVidPnSourceOwners(DXGPROCESS *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  _QWORD *i; // rbx
  ADAPTER_DISPLAY **v5; // rdi
  _BYTE v6[16]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v7[144]; // [rsp+60h] [rbp-C8h] BYREF

  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3631;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 3631LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  for ( i = (_QWORD *)*((_QWORD *)this + 40);
        i != (_QWORD *)((char *)this + 320) && i && i != (_QWORD *)24;
        i = (_QWORD *)*i )
  {
    v5 = (ADAPTER_DISPLAY **)i[234];
    if ( v5 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v6,
        (struct DXGDEVICE *)(i - 3));
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v7, (struct DXGADAPTER *const)v5, 0LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v7, 0LL) >= 0 )
      {
        if ( !v5[404] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3667;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            3667LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(v5[404], (const struct DXGDEVICE *)(i - 3))
          || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v5[404], (const struct DXGDEVICE *)(i - 3)) )
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v7);
          DxgkReleaseVidPnSourceOwnerAndRestartCdds((struct DXGDEVICE *)(i - 3), a2, 0);
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v7);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v6);
    }
  }
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
}
