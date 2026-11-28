/*
 * XREFs of ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18022E074 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180253A68 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180321BB0 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD4C0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB53C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040D6A0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9440 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x18024F22C (-MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z.c)
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1803135CC (-IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z.c)
 */

void __fastcall PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(PropSheetAccAnnotation *this, HWND a2)
{
  bool v2; // zf
  HRESULT Instance; // eax
  HWND v5; // rcx
  UINT i; // edx
  HWND Window; // rax
  PropSheetAccAnnotation *v8; // rcx
  HWND v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)this == 0LL;
  *((_QWORD *)this + 1) = a2;
  if ( v2
    && (wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this),
        Instance = CoCreateInstance(
                     &GUID_b5f8350b_0548_48b1_a6ee_88bd00b4a5e7,
                     0LL,
                     3u,
                     &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                     (LPVOID *)this),
        Instance < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11,
      (int)"shell\\inc\\PropSheetAccHelpers.h",
      (const char *)(unsigned int)Instance);
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 1);
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(v5, i);
      v9 = Window;
      if ( !Window )
        break;
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v8, Window) )
        PropSheetAccAnnotation::MakeHwndInvisibleToNarrator(this, v9);
      v5 = v9;
    }
  }
}
