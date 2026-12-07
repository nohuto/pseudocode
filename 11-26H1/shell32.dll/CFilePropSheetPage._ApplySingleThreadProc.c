/*
 * XREFs of ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z
 * Callees:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     memcmp_0
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall CFilePropSheetPage::_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  const WCHAR *v2; // rcx
  HWND v3; // r8

  if ( !*((_DWORD *)this + 296) && memcmp_0((char *)this + 1304, (char *)this + 1332, 0x1CuLL) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      v2 = &pszStart;
      if ( *((_QWORD *)this + 3) )
      {
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      }
      if ( !PathIsDirectoryEmptyW(v2) )
      {
        v3 = (HWND)*((_QWORD *)this + 2);
        if ( !v3 )
        {
          v3 = (HWND)*((_QWORD *)this + 171);
        }
        if ( !(unsigned int)SHFusionDialogBoxParam(
                              g_hinst,
                              (LPCWSTR)0x420,
                              v3,
                              (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                              (LPARAM)this) )
        {
          goto LABEL_11;
        }
      }
    }
    if ( CFilePropSheetPage::ApplySingleFileAttributes(this) )
    {
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    }
    else
    {
LABEL_11:
      SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    }
  }
  SetEvent(*((HANDLE *)this + 172));
  return 1LL;
}
