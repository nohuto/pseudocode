/*
 * XREFs of ??1GameControllerVirtualKeyManager@@UEAA@XZ @ 0x1801344A8
 * Callers:
 *     ??_GGameControllerVirtualKeyManager@@UEAAPEAXI@Z @ 0x180134554 (--_GGameControllerVirtualKeyManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18013458C (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$l.c)
 */

void __fastcall GameControllerVirtualKeyManager::~GameControllerVirtualKeyManager(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&this[5].OwningThread);
  v2 = this + 5;
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Erase(
    &this[5],
    this[5].DebugInfo->CriticalSection);
  v2->DebugInfo->CriticalSection = (_RTL_CRITICAL_SECTION *)v2->DebugInfo;
  *(_QWORD *)&v2->DebugInfo->Type = v2->DebugInfo;
  v2->DebugInfo->ProcessLocksList.Flink = (_LIST_ENTRY *)v2->DebugInfo;
  DebugInfo = this[5].DebugInfo;
  *(_QWORD *)&this[5].LockCount = 0LL;
  operator delete(DebugInfo);
  DeleteCriticalSection(this + 4);
  this[3].LockSemaphore = &Microsoft::WRL::Wrappers::HandleT<RegisterTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&this[3].LockSemaphore);
  *(_QWORD *)&this[3].LockCount = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&this[3].LockCount);
  HIDWORD(this[2].SpinCount) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,0,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,0,1>((__int64)this);
}
