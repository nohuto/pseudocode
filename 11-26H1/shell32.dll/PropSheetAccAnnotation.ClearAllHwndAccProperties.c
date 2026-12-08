/*
 * XREFs of ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              66LL,
              (__int64)"shell\\inc\\PropSheetAccHelpers.h",
              (const char *)(unsigned int)v5);
          }
        }
      }
    }
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this);
  }
}
