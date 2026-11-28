/*
 * XREFs of ??_GNavigationControllerStatics@@UEAAPEAXI@Z @ 0x180061DE0
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180063A70 (-_Tidy@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINavig.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall NavigationControllerStatics::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&this[4]);
  DeleteCriticalSection(this + 3);
  std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Tidy(&this[2].OwningThread);
  this[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close();
  this[1].RecursionCount = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&this->LockSemaphore);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
