/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VLauncherViewOptions@@@Details@23@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<LauncherViewOptions>,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  void **v7; // r8
  __int64 v8; // r9
  void *v9; // rax
  BOOL IsEqualGUID; // eax
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // r10
  unsigned int v15; // r11d
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // r9
  _DWORD *v19; // rcx
  __int64 v20; // r9
  _DWORD *v21; // rcx
  __int64 v22; // r9
  _DWORD *v23; // rcx
  __int64 v24; // r9
  _DWORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r9
  const struct _GUID *v28; // r10
  unsigned int v29; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_cb738c08_8b2d_4349_a14d_b969e62e964c) )
  {
    v9 = (void *)(v8 + 8);
LABEL_14:
    *v7 = v9;
    return 0LL;
  }
  IsEqualGUID = InlineIsEqualGUID(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa);
  v15 = -2147467262;
  if ( IsEqualGUID )
  {
    v16 = v13 + 16;
LABEL_7:
    *v12 = v16;
    result = 0LL;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    v16 = v18 + 24;
    goto LABEL_7;
  }
  result = v15;
LABEL_11:
  if ( (_DWORD)result != v15 )
  {
    return result;
  }
  if ( InlineIsEqualGUID(v14, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49) )
  {
    v9 = (void *)(v20 + 88);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v19, &GUID_f0770655_4b63_4e3a_9107_4e687841923a) )
  {
    v9 = (void *)(v22 + 96);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v21, &GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b) )
  {
    v9 = (void *)(v24 + 104);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v23, &GUID_cf5d818d_6177_44ad_873c_6ede9b17f013) )
  {
    v9 = (void *)(v26 + 112);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v25, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1) )
  {
    v9 = (void *)(v27 + 120);
    goto LABEL_14;
  }
  result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v27 + 128), v28, v7);
  if ( (_DWORD)result == v29 )
  {
    return v29;
  }
  return result;
}
