/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSettingsCacheStandalone@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DC94C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSettingsCacheStandalone@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC8C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSettingsCacheStandalone@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037580 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveSettingsCacheStandalone@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC9F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveSettingsCacheStandalone@@VNil@Details.c)
 *     ??0CImmersiveSettingsCacheStandalone@@QEAA@XZ @ 0x1800DCA70 (--0CImmersiveSettingsCacheStandalone@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSettingsCacheStandalone,IUnknown>(_QWORD *a1)
{
  CImmersiveSettingsCacheStandalone *v2; // rax
  CImmersiveSettingsCacheStandalone *v3; // rbx
  __int64 (__fastcall *v4)(CImmersiveSettingsCacheStandalone *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // edi
  void (__fastcall *v8)(CImmersiveSettingsCacheStandalone *); // rsi

  *a1 = 0LL;
  v2 = (CImmersiveSettingsCacheStandalone *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveSettingsCacheStandalone::CImmersiveSettingsCacheStandalone(v2);
    v4 = **(__int64 (__fastcall ***)(CImmersiveSettingsCacheStandalone *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheStandalone,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheStandalone,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
    v8 = *(void (__fastcall **)(CImmersiveSettingsCacheStandalone *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v6);
    else
      v8(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
