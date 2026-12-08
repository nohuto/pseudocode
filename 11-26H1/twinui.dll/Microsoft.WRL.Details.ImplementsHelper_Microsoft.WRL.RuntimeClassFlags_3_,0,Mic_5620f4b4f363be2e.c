/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  BOOL IsEqualGUID; // eax
  struct _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  __int64 v10; // rbx
  struct _GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r10
  _DWORD *v14; // r11

  IsEqualGUID = InlineIsEqualGUID((struct _GUID *)a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v6 = 0;
  if ( IsEqualGUID )
  {
    *v4 = v5;
  }
  else if ( InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v8 = v9 + 8;
  }
  else
  {
    v10 = v9 + 40;
    if ( InlineIsEqualGUID(v7, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
    {
      *v12 = v10;
    }
    else if ( InlineIsEqualGUID(v11, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      *v12 = v10 + 8;
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 == -2147467262 )
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                             v13 + 136,
                             v14,
                             v12);
    }
  }
  return v6;
}
