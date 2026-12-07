/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::DialogProc(CConflictResolutionDlg *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]

  v4 = 0LL;
  v6 = a2 - 2;
  if ( !v6 )
  {
    return CConflictResolutionDlg::OnDestroy(this);
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    CConflictResolutionDlg::UpdateScrollBarHeight(this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
    {
      return v4;
    }
    return CConflictResolutionDlg::OnDestroy(this);
  }
  v8 = v7 - 21;
  if ( v8 )
  {
    v9 = v8 - 246;
    if ( !v9 )
    {
      return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 32495
          && wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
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
    return CConflictResolutionDlg::OnCommand(this, v12);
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
