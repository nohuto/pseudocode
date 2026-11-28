/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18057C4D4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@@Details@23@UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@89Windows@@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18057C5CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@VC.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138300 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  unsigned int CanCastTo; // eax
  unsigned int v6; // r9d
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  int IsEqualGUID; // eax
  const GUID *v12; // rcx
  void **v13; // r8
  __int64 v14; // r10
  const GUID *v15; // r11
  int v16; // r9d
  void *v17; // rax
  __int64 v18; // r10
  const GUID *v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // r10
  __int64 v22; // rax
  const GUID *v23; // rcx
  __int64 v24; // r10
  __int64 v25; // r10

  if ( InlineIsEqualGUID(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e) )
  {
    *v3 = v4;
    return 0;
  }
  if ( InlineIsEqualGUID(v2, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c) )
  {
    *v9 = v10 + 8;
    return 0;
  }
  IsEqualGUID = InlineIsEqualGUID(v8, &GUID_99fc44e3_ce9a_4284_bf04_76331d1b1788);
  v16 = -2147467262;
  if ( IsEqualGUID )
  {
    v17 = (void *)(v14 + 16);
LABEL_10:
    *v13 = v17;
    CanCastTo = 0;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v12, &GUID_eb97821f_f2b3_4129_a736_1cbadda865e8) )
  {
    v17 = (void *)(v18 + 24);
    goto LABEL_10;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v18 + 32), v15, v13);
  if ( CanCastTo == v16 )
    CanCastTo = v16;
LABEL_15:
  if ( CanCastTo == v16 )
  {
    if ( InlineIsEqualGUID(v15, &GUID_930cef4b_b829_40fc_88f4_8513e8a64738) )
    {
      v22 = v21 + 152;
    }
    else if ( InlineIsEqualGUID(v19, &GUID_33f288a6_5c2c_4d27_bac7_7536088f1219) )
    {
      v22 = v24 + 160;
    }
    else
    {
      if ( !InlineIsEqualGUID(v23, &GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51) )
        return v6;
      v22 = v25 + 168;
    }
    *v20 = v22;
    return 0;
  }
  return CanCastTo;
}
