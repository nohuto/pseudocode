/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D1C60
 * Callers:
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CDFD0 (-CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D1CEC (--$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1D90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIImmersiv.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSearchSuggestionsService,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  volatile int *v6; // rdx
  int v7; // ebx
  __int64 (__fastcall *v8)(CEdgeUiInput *, __int64, _QWORD *); // rdi
  int Interface; // eax
  CEdgeUiInput *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v11 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsService,IUnknown>(&v11);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(CEdgeUiInput *, __int64, _QWORD *))v11;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v11,
                      a3,
                      a4);
      else
        Interface = v8(v11, a3, a4);
      v7 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v6);
  }
  return (unsigned int)v7;
}
