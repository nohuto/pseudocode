/*
 * XREFs of ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004BE60
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F4F80 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F500C (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E770 (-QueryInterface@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsof_ea_18015E770.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18004BF10 (-AddRef@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Mic.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  __int64 *v8; // r8
  void (__fastcall *v9)(__int64); // rsi

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = a1;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_00000001_0000_0000_c000_000000000046) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    a1 = *v8;
  }
  v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v9 == (char *)Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
    Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(a1);
  else
    v9(a1);
  return v4;
}
