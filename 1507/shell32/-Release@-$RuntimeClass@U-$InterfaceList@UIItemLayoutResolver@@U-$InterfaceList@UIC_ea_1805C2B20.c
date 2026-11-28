/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805C2B20
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180176BA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UICellArrayManag.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180176BB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UIC_ea_180176BB0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180176BC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UIC_ea_180176BC0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemLayoutResolver,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
