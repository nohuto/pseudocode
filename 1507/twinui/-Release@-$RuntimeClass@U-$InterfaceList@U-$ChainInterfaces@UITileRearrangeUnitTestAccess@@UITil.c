/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122E70
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98 (-InternalRelease@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801541B0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITileRearrangeUnitTest_ea_1801541B0.c)
 * Callees:
 *     ??_ECTileRearrangeEngine@@EEAAPEAXI@Z @ 0x18011D110 (--_ECTileRearrangeEngine@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CTileRearrangeEngine *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CTileRearrangeEngine *(__fastcall *v4)(CTileRearrangeEngine *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CTileRearrangeEngine *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CTileRearrangeEngine *(__fastcall **)(CTileRearrangeEngine *, char))(*(_QWORD *)this + 192LL);
      if ( v4 == CTileRearrangeEngine::`vector deleting destructor' )
        CTileRearrangeEngine::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
