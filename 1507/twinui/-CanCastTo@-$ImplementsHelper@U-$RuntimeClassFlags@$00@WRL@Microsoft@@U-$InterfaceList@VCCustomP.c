/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023C15C
 * Callers:
 *     ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023DEE0 (-QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_G.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    goto LABEL_7;
  if ( InlineIsEqualGUID(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v6 = v7 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v5, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_7:
      *v3 = v4;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v9, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
    {
      *v10 = v11 + 8;
      return 0LL;
    }
    return v12;
  }
  return result;
}
