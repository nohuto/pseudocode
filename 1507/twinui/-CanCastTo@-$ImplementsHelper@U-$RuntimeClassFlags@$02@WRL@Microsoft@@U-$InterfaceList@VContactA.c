/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802359F0
 * Callers:
 *     ??$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$ComPtr@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1802333E0 (--$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$ComPtr@VMapA.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180237740 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // r10
  __int64 result; // rax
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r11
  _QWORD *v13; // r8
  __int64 v14; // r11
  const GUID *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // r10
  _QWORD *v18; // r8
  __int64 v19; // r10

  if ( InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    *v3 = v5;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      *v8 = v9 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result >= 0 )
      return result;
    if ( InlineIsEqualGUID(v7, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
    {
      *v11 = v12;
      return 0LL;
    }
    if ( !InlineIsEqualGUID(v10, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      result = 2147500034LL;
      goto LABEL_13;
    }
    *v13 = v14 + 8;
  }
  result = 0LL;
LABEL_13:
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v16 = v17;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v15, &GUID_290b2e5f_e401_48dd_a86b_694d4839f734) )
  {
    *v18 = v19 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
