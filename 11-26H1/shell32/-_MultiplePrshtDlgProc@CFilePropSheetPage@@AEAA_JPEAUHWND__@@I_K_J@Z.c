/*
 * XREFs of ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB53C
 * Callers:
 *     ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803DC320 (-s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800920D8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x180322524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z @ 0x1803CCCD8 (--$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@.c)
 *     ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x1803CD900 (-GetGeneralTabControlName@@YAPEBGI@Z.c)
 *     ?GetPropertySheetName@@YAPEBG_N000@Z @ 0x1803CD990 (-GetPropertySheetName@@YAPEBG_N000@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x1803CF264 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803CF478 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803DB998 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CFilePropSheetPage::_MultiplePrshtDlgProc(
        HWND *this,
        HWND a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned __int16 v5; // bp
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  unsigned __int64 v11; // rdi
  const unsigned __int16 *GeneralTabControlName; // rax
  bool v13; // zf
  __int64 v14; // rdx
  _QWORD *v15; // rax
  HWND v17; // rcx
  UINT v18; // eax
  HWND v19; // rcx
  int v20; // eax
  HWND v21; // rcx
  __int64 v22; // rdi
  const unsigned __int16 *v23; // [rsp+30h] [rbp-38h] BYREF
  const unsigned __int16 *PropertySheetName; // [rsp+38h] [rbp-30h] BYREF

  v5 = a4;
  v7 = a3 - 2;
  if ( !v7 )
  {
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties(this + 182);
    return 1LL;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v15 = this[161];
      this[2] = a2;
      *v15 = a2;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitMultiplePrsht((CFilePropSheetPage *)this);
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 182), this[2]);
      return 1LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = a4 >> 16;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
        && !(_WORD)v11 )
      {
        GeneralTabControlName = GetGeneralTabControlName(v5);
        v13 = *((_DWORD *)this + 325) == 0;
        v23 = GeneralTabControlName;
        PropertySheetName = GetPropertySheetName(!v13, 1, 0, 0);
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
          (__int64 *)&PropertySheetName,
          v14,
          (__int64 *)&v23);
      }
      if ( (v5 == 13075
         || v5 == 13076
         || v5 == 13077
         || v5 == 13154
         && SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
              this[2],
              (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
              (LPARAM)this))
        && !(_WORD)v11 )
      {
        SendMessageW(this[171], 0x468u, (WPARAM)this[2], 0LL);
      }
      return 1LL;
    }
    if ( v10 == 2 )
    {
      CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a5 + 16) != -202 )
    return 0LL;
  v17 = this[171];
  if ( v17 )
    EnableWindow(v17, 0);
  v18 = IsDlgButtonChecked(this[2], 13075);
  v19 = this[2];
  *((_DWORD *)this + 333) = v18;
  *((_DWORD *)this + 334) = IsDlgButtonChecked(v19, 13076);
  if ( !*((_BYTE *)this + 42) )
    *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077);
  v20 = CFilePropSheetPage::_RunWorker(
          (CFilePropSheetPage *)this,
          (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplyMultipleThreadProc);
  v21 = this[171];
  v22 = v20;
  if ( v21 )
    EnableWindow(v21, 1);
  return v22;
}
