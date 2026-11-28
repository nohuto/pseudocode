/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413E5C
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18040EEE8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBar@@U-$Interf.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D9C18 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803D9C18.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  const GUID *v4; // r9
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  _QWORD *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
             a1 + 8,
             a2,
             a3);
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v4, &GUID_448d6771_0559_4734_87ba_1994a37dab0c) )
    {
      *v6 = v7;
      return 0LL;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_00000114_0000_0000_c000_000000000046) )
      {
        *v8 = v10 + 8;
        result = 0LL;
      }
      else
      {
        result = 2147500034LL;
      }
      if ( (int)result < 0 )
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                 v11 + 232,
                 v9);
    }
  }
  return result;
}
