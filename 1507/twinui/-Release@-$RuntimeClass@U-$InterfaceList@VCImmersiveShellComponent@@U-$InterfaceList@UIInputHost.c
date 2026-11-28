/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D2030
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D22CC (--$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180152220 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_180152220.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180152230 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_180152230.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180152240 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_180152240.c)
 * Callees:
 *     ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x180110D70 (--_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CKeyboardOcclusionMitigation *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CKeyboardOcclusionMitigation *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CKeyboardOcclusionMitigation *)((char *)this + 68), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CKeyboardOcclusionMitigation *__hidden, unsigned int))(*(_QWORD *)this + 64LL);
      if ( v4 == CKeyboardOcclusionMitigation::`vector deleting destructor' )
        CKeyboardOcclusionMitigation::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
