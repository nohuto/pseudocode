/*
 * XREFs of ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1802FD830
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ @ 0x1802FC4BC (--$InvokeAll@$$V@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeMode.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1802FF954 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::ForgetTerminatedCurrentMiracastConnection(
        DevicesCharmProjectionManager *this)
{
  bool v2; // di
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v3 = *((_QWORD *)this + 13);
  v5 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3) )
  {
    v2 = *((_QWORD *)this + 13) != 0LL;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v5);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x29u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 56);
  }
  return 0LL;
}
