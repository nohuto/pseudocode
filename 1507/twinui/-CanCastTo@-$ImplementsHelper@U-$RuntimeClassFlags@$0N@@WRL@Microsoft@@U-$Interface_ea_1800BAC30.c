/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@UINavigationControllerStatics@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BAC30
 * Callers:
 *     ??$CopyTo@UINavigationControllerStatics@@@?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEBAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BACB4 (--$CopyTo@UINavigationControllerStatics@@@-$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@.c)
 *     ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7D60 (-QueryInterface@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomG_ea_1801B7D60.c)
 *     ??$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026C940 (--$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<INavigationControllerStatics,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  void **v2; // r8
  __int64 v3; // r10
  const struct _GUID *v4; // r11
  __int64 result; // rax
  const GUID *v6; // r11
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  int v9; // r9d
  __int64 v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // rax

  if ( InlineIsEqualGUID(a2, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *v2 = (void *)v3;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), v4, v2);
    if ( (int)result >= 0 )
      return result;
    if ( InlineIsEqualGUID(v6, &GUID_69a0ae5e_758e_4cbe_ace6_62155fe9126f) )
    {
      v13 = v10 + 32;
    }
    else
    {
      result = (unsigned int)v9;
      if ( v9 >= 0 )
        return result;
      if ( !InlineIsEqualGUID(v7, &GUID_ca911fe4_3cbd_4a0c_8d27_31e6c54ea2d2) )
        return v11;
      v13 = v12 + 40;
    }
    *v8 = v13;
  }
  return 0LL;
}
