/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ??$?4UITileRearrangeEngine@@@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UITileRearrangeEngine@@@12@@Z @ 0x180136810 (--$-4UITileRearrangeEngine@@@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$C.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122E70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITil.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease(CTileRearrangeEngine **a1)
{
  CTileRearrangeEngine *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTileRearrangeEngine *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CTileRearrangeEngine *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileRearrangeUnitTestAccess,ITileRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
