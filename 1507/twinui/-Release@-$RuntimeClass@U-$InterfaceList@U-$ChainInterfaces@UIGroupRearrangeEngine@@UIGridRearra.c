/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122D30
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122CE4 (-InternalRelease@-$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180154190 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGroupRearrangeEngine@_ea_180154190.c)
 * Callees:
 *     ??_ECGroupRearrangeEngine@@EEAAPEAXI@Z @ 0x18011FD90 (--_ECGroupRearrangeEngine@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CGroupRearrangeEngine *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CGroupRearrangeEngine *(__fastcall *v4)(CGroupRearrangeEngine *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CGroupRearrangeEngine *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CGroupRearrangeEngine *(__fastcall **)(CGroupRearrangeEngine *, char))(*(_QWORD *)this + 112LL);
      if ( v4 == CGroupRearrangeEngine::`vector deleting destructor' )
        CGroupRearrangeEngine::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
