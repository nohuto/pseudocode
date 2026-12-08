/*
 * XREFs of ?Shutdown@MiracastConnection@@QEAAXXZ
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 * Callees:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z
 *     ?InTerminalState@MiracastConnection@@AEAA_NXZ
 *     WPP_SF_qS
 */

void __fastcall MiracastConnection::Shutdown(MiracastConnection *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v6 = v1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_qS(WPP_GLOBAL_Control[2].Logger, 0x15u, v3, this, *((_QWORD *)this + 7));
  }
  if ( !MiracastConnection::InTerminalState(this) )
  {
    MiracastConnection::ChangeStateUnderLock(v4, 4, v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v6);
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 160);
}
