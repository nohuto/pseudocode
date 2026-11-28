/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveAppOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005F7EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005F760 (-CreateInstance@-$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInitializeWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027F50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInitializeWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180028030 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjectWithSi.c)
 *     ??0CImmersiveAppOpenExecute@@QEAA@XZ @ 0x18002954C (--0CImmersiveAppOpenExecute@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveAppOpenExecute,IUnknown>(_QWORD *a1)
{
  CImmersiveAppOpenExecute *v2; // rax
  CImmersiveAppOpenExecute *v3; // rbx
  __int64 (__fastcall *v4)(__int64, const GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(CImmersiveAppOpenExecute *, volatile int *); // rsi

  *a1 = 0LL;
  v2 = (CImmersiveAppOpenExecute *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveAppOpenExecute::CImmersiveAppOpenExecute(v2);
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v3;
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4((__int64)v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
    v8 = *(__int64 (__fastcall **)(CImmersiveAppOpenExecute *, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v6);
    else
      ((void (__fastcall *)(CImmersiveAppOpenExecute *))v8)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
