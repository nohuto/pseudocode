/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803BE3F0
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803C2040 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1801F50B0 (-OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30 (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BEBE0 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BF1A0 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803BF660 (-OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ @ 0x1803C0148 (-UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x1803C1FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::DialogProc(
        CConflictResolutionDlg *this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned __int64 v12; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]

  v4 = 0LL;
  v6 = a2 - 2;
  if ( !v6 )
    return CConflictResolutionDlg::OnDestroy(this);
  v7 = v6 - 3;
  if ( !v7 )
  {
    CConflictResolutionDlg::UpdateScrollBarHeight(this);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
      return v4;
    return CConflictResolutionDlg::OnDestroy(this);
  }
  v8 = v7 - 21;
  if ( v8 )
  {
    v9 = v8 - 246;
    if ( !v9 )
      return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 32495
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
        {
          CConflictResolutionDlg::ApplyReadyTileIcons(this);
        }
        return v4;
      }
      v12 = (unsigned __int16)a3 & 0xFFF0;
    }
    else
    {
      v12 = a3;
    }
    return CConflictResolutionDlg::OnCommand(this, v12, a4);
  }
  if ( a3 == 34 )
  {
    v17 = -1LL;
    v18 = 3LL;
    v15[0] = 0LL;
    v15[1] = 0LL;
    v16 = 0LL;
    CConflictResolutionDlg::OnThemeChanged(this, (struct DirectUI::ThemeChangedEvent *)v15);
  }
  return v4;
}
