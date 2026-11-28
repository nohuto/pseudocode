/*
 * XREFs of ??$CreateActivationFactory@VDefaultLocationUtilsImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180380AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036F6E0 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplication.c)
 *     ??$MakeAndInitialize@VDefaultLocationUtilsImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefaultLocationUtilsImpl@@@Z @ 0x180380B64 (--$MakeAndInitialize@VDefaultLocationUtilsImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefaultL.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180380C60 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_180380C60.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<DefaultLocationUtilsImpl>(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  volatile int *v8; // rdx
  int CanCastTo; // edi
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // r11
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF

  v13[0] = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<DefaultLocationUtilsImpl,DefaultLocationUtilsImpl,>(v13);
  if ( CanCastTo < 0 )
  {
    v10 = v13[0];
    if ( !v13[0] )
      return (unsigned int)CanCastTo;
LABEL_3:
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v10,
      v8);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::FileExplorer::IDefaultLocationStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v13[0],
                a3,
                a4);
  if ( CanCastTo < 0 )
  {
    if ( !v12 )
      return (unsigned int)CanCastTo;
    v10 = v12;
    goto LABEL_3;
  }
  if ( (*a1 & 4) == 0 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 68), v8);
  *(_DWORD *)(v12 + 88) = *(_DWORD *)a1;
  result = 0LL;
  *(_QWORD *)(v12 + 80) = a2;
  return result;
}
