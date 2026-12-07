/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@UIExplorerCommandState@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VLaunchSpotlightHotspotHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IExplorerCommandState>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int CanCastTo; // eax
  unsigned int v7; // r8d
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10
  _DWORD *v14; // r11
  _QWORD *v15; // r9
  __int64 v16; // r10

  if ( InlineIsEqualGUID(a2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, a3, a3) )
  {
    *v4 = v5;
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
  {
    *v10 = v11 + 8;
    return 0;
  }
  if ( InlineIsEqualGUID(v9, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
  {
    *v12 = v13 + 16;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
                  v13 + 24,
                  v14,
                  v12);
  }
  if ( CanCastTo != -2147467262 )
  {
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(v14, &GUID_bddacb60_7657_47ae_8445_d23e1acf82ae) )
  {
    v7 = 0;
    *v15 = v16 + 128;
  }
  return v7;
}
