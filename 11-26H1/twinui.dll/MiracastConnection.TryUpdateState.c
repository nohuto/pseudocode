/*
 * XREFs of ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 * Callees:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     WPP_SF_qSDDD
 */

char __fastcall MiracastConnection::TryUpdateState(__int64 a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // bl
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v14 = v3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v13 = a3;
    v12 = a2;
    v11 = *(_DWORD *)(a1 + 144);
    WPP_SF_qSDDD(WPP_GLOBAL_Control[2].Logger, v7, v8, a1, *(_QWORD *)(a1 + 80), v11, v12, v13);
  }
  v9 = MiracastConnection::TryTransitionStateFromMiracastStateUnderLock((MiracastConnection *)a1, a2, a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v14);
  if ( v9 )
  {
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>(a1 + 160);
  }
  return v9;
}
