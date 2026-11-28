/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801ACFC8
 * Callers:
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B0780 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // r11
  _QWORD *v13; // r8
  __int64 v14; // r11
  const GUID *v15; // rcx

  if ( InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    goto LABEL_2;
  if ( InlineIsEqualGUID(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    goto LABEL_5;
  if ( InlineIsEqualGUID(v6, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
  {
    *v10 = v12;
LABEL_8:
    result = 0LL;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v9, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
  {
    *v13 = v14 + 8;
    goto LABEL_8;
  }
  result = 2147500034LL;
LABEL_12:
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_2:
      *v3 = v4;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v15, &GUID_290b2e5f_e401_48dd_a86b_694d4839f734) )
    {
LABEL_5:
      *v7 = v8 + 8;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
