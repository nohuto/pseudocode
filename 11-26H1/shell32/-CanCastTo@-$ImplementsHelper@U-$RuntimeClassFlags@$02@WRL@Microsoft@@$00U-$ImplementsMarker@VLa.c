/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VLauncherViewOptions@@@Details@23@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18024EC58
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034F808 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138300 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<LauncherViewOptions>,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  void **v6; // r8
  __int64 v7; // r9
  void *v8; // rax
  int IsEqualGUID; // eax
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  const GUID *v13; // r10
  unsigned int v14; // r11d
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // r9
  const GUID *v18; // rcx
  __int64 v19; // r9
  const GUID *v20; // rcx
  __int64 v21; // r9
  const GUID *v22; // rcx
  __int64 v23; // r9
  const GUID *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // r9
  const struct _GUID *v27; // r10
  unsigned int v28; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_cb738c08_8b2d_4349_a14d_b969e62e964c) )
  {
    v8 = (void *)(v7 + 8);
LABEL_14:
    *v6 = v8;
    return 0LL;
  }
  IsEqualGUID = InlineIsEqualGUID(v5, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa);
  v14 = -2147467262;
  if ( IsEqualGUID )
  {
    v15 = v12 + 16;
LABEL_7:
    *v11 = v15;
    result = 0LL;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v10, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    v15 = v17 + 24;
    goto LABEL_7;
  }
  result = v14;
LABEL_11:
  if ( (_DWORD)result != v14 )
    return result;
  if ( InlineIsEqualGUID(v13, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49) )
  {
    v8 = (void *)(v19 + 88);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v18, &GUID_f0770655_4b63_4e3a_9107_4e687841923a) )
  {
    v8 = (void *)(v21 + 96);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v20, &GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b) )
  {
    v8 = (void *)(v23 + 104);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v22, &GUID_cf5d818d_6177_44ad_873c_6ede9b17f013) )
  {
    v8 = (void *)(v25 + 112);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v24, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1) )
  {
    v8 = (void *)(v26 + 120);
    goto LABEL_14;
  }
  result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v26 + 128), v27, v6);
  if ( (_DWORD)result == v28 )
    return v28;
  return result;
}
