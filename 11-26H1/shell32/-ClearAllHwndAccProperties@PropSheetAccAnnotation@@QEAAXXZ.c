/*
 * XREFs of ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801F1040 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180321320 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368CB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD4C0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB53C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040D6A0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9440 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1803135CC (-IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall PropSheetAccAnnotation::ClearAllHwndAccProperties(HWND *this)
{
  PropSheetAccAnnotation *v2; // rcx
  HWND i; // rbx
  HWND v4; // rcx
  int v5; // eax
  int v6[4]; // [rsp+40h] [rbp-58h] BYREF
  GUID v7; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( *this )
  {
    for ( i = GetWindow(this[1], 5u); i; i = GetWindow(i, 2u) )
    {
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v2, i) )
      {
        v4 = *this;
        if ( *this )
        {
          *(GUID *)v6 = IsContentElement_Property_GUID;
          v7 = IsControlElement_Property_GUID;
          v5 = (*(__int64 (__fastcall **)(HWND, HWND, __int64, _QWORD, int *, int))(*(_QWORD *)v4 + 72LL))(
                 v4,
                 i,
                 4294967292LL,
                 0LL,
                 v6,
                 2);
          if ( v5 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x42,
              (int)"shell\\inc\\PropSheetAccHelpers.h",
              (const char *)(unsigned int)v5);
        }
      }
    }
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this);
  }
}
