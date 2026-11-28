/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C56F0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5590 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1D24 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180156330 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceLis_ea_180156330.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180156340 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceLis_ea_180156340.c)
 * Callees:
 *     ??_GCMultitaskingViewManager@@UEAAPEAXI@Z @ 0x1801349C0 (--_GCMultitaskingViewManager@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CMultitaskingViewManager *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CMultitaskingViewManager *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CMultitaskingViewManager *)((char *)this + 28), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CMultitaskingViewManager *__hidden, unsigned int))(*(_QWORD *)this + 64LL);
      if ( v4 == CMultitaskingViewManager::`scalar deleting destructor' )
        CMultitaskingViewManager::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
