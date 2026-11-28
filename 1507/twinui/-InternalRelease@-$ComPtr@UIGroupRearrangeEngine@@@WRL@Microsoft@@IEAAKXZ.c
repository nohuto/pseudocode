/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122CE4
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122D30 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearra.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGroupRearrangeEngine>::InternalRelease(CGroupRearrangeEngine **a1)
{
  CGroupRearrangeEngine *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CGroupRearrangeEngine *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CGroupRearrangeEngine *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
