/*
 * XREFs of ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VApplicationDefaultCategoriesImpl@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVApplicationDefaultCategoriesImpl@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ApplicationDefaultCategoriesImpl>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3)
{
  volatile int *v6; // rdx
  int CanCastTo; // edi
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // r11
  __int64 v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v11[0] = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<ApplicationDefaultCategoriesImpl,ApplicationDefaultCategoriesImpl,>(v11);
  if ( CanCastTo < 0 )
  {
    v8 = v11[0];
    if ( !v11[0] )
    {
      return (unsigned int)CanCastTo;
    }
LABEL_3:
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v8,
      v6);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v11[0],
                a3);
  if ( CanCastTo < 0 )
  {
    if ( !v10 )
    {
      return (unsigned int)CanCastTo;
    }
    v8 = v10;
    goto LABEL_3;
  }
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 68), v6);
  }
  *(_DWORD *)(v10 + 88) = *(_DWORD *)a1;
  result = 0LL;
  *(_QWORD *)(v10 + 80) = a2;
  return result;
}
