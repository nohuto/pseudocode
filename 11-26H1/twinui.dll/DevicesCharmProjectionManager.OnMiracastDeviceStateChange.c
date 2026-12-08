/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_SDD
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        __int64 a3,
        _RTL_CRITICAL_SECTION *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v5; // rdi
  __int64 v7; // r8
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  _RTL_CRITICAL_SECTION *Value; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  Value = (_RTL_CRITICAL_SECTION *)a2.Value;
  v5 = a5;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  Value = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_SDD(
      WPP_GLOBAL_Control[2].Logger,
      0x32u,
      v7,
      (const wchar_t *)v5 + 2,
      *((_DWORD *)v5 + 131),
      *((_DWORD *)v5 + 132));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *((_QWORD *)this + 13);
  if ( v9 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 104));
    v10 = *(_QWORD *)(v9 + 80);
    v16 = (_RTL_CRITICAL_SECTION *)(v9 + 104);
    v11 = CompareStringOrdinal((LPCWCH)(v10 + 30), -1, (LPCWCH)v5 + 2, -1, 1);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v16);
    if ( v11 == 2
      && MiracastConnection::TryUpdateState(*((_QWORD *)this + 13), *((_DWORD *)v5 + 131), *((_DWORD *)v5 + 132)) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x33u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v13);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x34u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL, v12);
    }
    v8 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8[2].Flags[0] & 1) != 0 && v8[2].Level >= 4u )
    {
      WPP_SF_(v8[2].Logger, 0x35u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      (struct IUnknown *)this,
      (const unsigned __int16 *)v5 + 2,
      *((_DWORD *)v5 + 131),
      *((_DWORD *)v5 + 132));
  }
  v14 = *((_QWORD *)this + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&Value);
  if ( v14 != v9 )
  {
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 56);
  }
}
