/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewHotKeyHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D0FB0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D0A98 (-InternalRelease@-$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D0F84 (-InternalRelease@-$ComPtr@VCMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewHotKeyHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180156300 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewHotKeyHandler@@U-$Interf_ea_180156300.c)
 * Callees:
 *     ??_GCMultitaskingViewHotKeyHandler@@UEAAPEAXI@Z @ 0x1801341B0 (--_GCMultitaskingViewHotKeyHandler@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewHotKeyHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CMultitaskingViewHotKeyHandler *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CMultitaskingViewHotKeyHandler *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CMultitaskingViewHotKeyHandler *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CMultitaskingViewHotKeyHandler *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == CMultitaskingViewHotKeyHandler::`scalar deleting destructor' )
        CMultitaskingViewHotKeyHandler::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
