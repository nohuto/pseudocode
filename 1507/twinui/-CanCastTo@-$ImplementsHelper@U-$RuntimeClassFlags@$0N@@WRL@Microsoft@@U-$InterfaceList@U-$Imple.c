/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactInstantMessageFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803CC9E0
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactInstantMessageFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803CCA5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1803CCA5C.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
        Microsoft::WRL::FtmBase *a1,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  const GUID *v4; // r10
  _QWORD *v5; // r8
  const GUID *v6; // r10
  __int64 v7; // r11
  __int64 v8; // rax
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9

  result = Microsoft::WRL::FtmBase::CanCastTo(a1, a2, a3);
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v4, &GUID_85e2913f_0e4a_4a3e_8994_406ae7ed646e) )
    {
      v8 = v7 + 24;
LABEL_4:
      *v5 = v8;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v6, &GUID_f79932d7_2fdf_43fe_8f18_41897390bcfe) )
    {
      *v10 = v11;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v9, &GUID_ba0b6794_91a3_4bb2_b1b9_69a5dff0ba09) )
    {
      v8 = v12 + 8;
      goto LABEL_4;
    }
    return 2147500034LL;
  }
  return result;
}
