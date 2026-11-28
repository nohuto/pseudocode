/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveSettingsCacheStandalone@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC9F0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSettingsCacheStandalone@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC8C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSettingsCacheStandalone@@$0A@@WRL@Microsoft@@UEA.c)
 *     ??$MakeAndInitialize@VCImmersiveSettingsCacheStandalone@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DC94C (--$MakeAndInitialize@VCImmersiveSettingsCacheStandalone@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheStandalone,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // edi
  const GUID *v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_d4da5e6a_1a6c_4f28_b49e_bae0adad3889) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
