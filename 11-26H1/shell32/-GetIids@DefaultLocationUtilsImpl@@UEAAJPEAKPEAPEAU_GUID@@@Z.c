/*
 * XREFs of ?GetIids@DefaultLocationUtilsImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180380E60
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180380ED0 (-GetIids@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLoca.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180380CFC (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@U_ea_180380CFC.c)
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetIids(
        DefaultLocationUtilsImpl *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  __int64 v5; // rcx
  LPVOID v6; // r8
  __int64 result; // rax
  struct _GUID *v8; // r8
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( !v6 )
    return 2147942414LL;
  v9 = 0;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::FileExplorer::IDefaultLocationStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::FillArrayWithIid(
    v5,
    &v9,
    (__int64)v6);
  *a2 = 2;
  result = 0LL;
  *a3 = v8;
  return result;
}
