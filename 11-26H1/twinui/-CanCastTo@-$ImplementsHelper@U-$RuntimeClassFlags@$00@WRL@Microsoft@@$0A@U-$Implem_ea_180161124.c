/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithViewIdBase@@@Details@23@UIWeakReferenceSource@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180161124
 * Callers:
 *     ?QueryInterface@CDeviceActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161CE0 (-QueryInterface@CDeviceActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180042234 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  GUID *v11; // r9
  __int64 v12; // r10
  const GUID *v13; // rcx
  _QWORD *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // r10
  const GUID *v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // r10
  const GUID *v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // r10

  if ( InlineIsEqualGUID(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c) )
  {
LABEL_5:
    *v7 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_99fc44e3_ce9a_4284_bf04_76331d1b1788)
    || InlineIsEqualGUID(v9, &GUID_eb97821f_f2b3_4129_a736_1cbadda865e8) )
  {
    *v10 = v12;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
               v12 + 8,
               v11,
               v10);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v11, &GUID_930cef4b_b829_40fc_88f4_8513e8a64738)
      || InlineIsEqualGUID(v13, &GUID_33f288a6_5c2c_4d27_bac7_7536088f1219) )
    {
      *v14 = v16;
    }
    else
    {
      if ( !InlineIsEqualGUID(v17, &GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51) )
      {
        result = 2147500034LL;
LABEL_18:
        if ( (_DWORD)result == -2147467262 )
        {
          if ( InlineIsEqualGUID(v15, &GUID_00000038_0000_0000_c000_000000000046) )
            goto LABEL_5;
          if ( InlineIsEqualGUID(v20, &GUID_cd50b9a9_ce10_44d2_8234_c355a073ef33) )
          {
            *v21 = v22 + 8;
            return 0LL;
          }
          return 2147500034LL;
        }
        return result;
      }
      *v18 = v19 + 8;
    }
    result = 0LL;
    goto LABEL_18;
  }
  return result;
}
