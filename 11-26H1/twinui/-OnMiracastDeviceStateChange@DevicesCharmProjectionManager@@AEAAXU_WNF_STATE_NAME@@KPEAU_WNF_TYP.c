/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1802FE1A4
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802FE180 (-MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_.c)
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ @ 0x1802FC4BC (--$InvokeAll@$$V@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeMode.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1802FDD20 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FF870 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1802FF954 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FFA04 (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x1802FFB2C (WPP_SF_SDD_ea_1802FFB2C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        __int64 a3,
        _RTL_CRITICAL_SECTION *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v5; // rdi
  int v7; // r8d
  PVOID *v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = a4;
  v14 = (_RTL_CRITICAL_SECTION *)a2;
  v5 = a5;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v14 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      50,
      v7,
      (_DWORD)v5 + 4,
      *((_DWORD *)v5 + 131),
      *((_DWORD *)v5 + 132));
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = *((_QWORD *)this + 13);
  if ( v9 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 104));
    v10 = *(_QWORD *)(v9 + 80);
    v15 = (_RTL_CRITICAL_SECTION *)(v9 + 104);
    v11 = CompareStringOrdinal((LPCWCH)(v10 + 30), -1, (LPCWCH)v5 + 2, -1, 1);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v15);
    if ( v11 == 2
      && (unsigned __int8)MiracastConnection::TryUpdateState(
                            *((_QWORD *)this + 13),
                            *((unsigned int *)v5 + 131),
                            *((unsigned int *)v5 + 132)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x33u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x34u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
    }
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((__int64)v8[12], 0x35u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      this,
      (char *)v5 + 4,
      *((unsigned int *)v5 + 131),
      *((unsigned int *)v5 + 132));
  }
  v13 = *((_QWORD *)this + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v14);
  if ( v13 != v9 )
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 56);
}
