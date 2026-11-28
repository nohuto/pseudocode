/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD1EC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803CEF8C (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18026942C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803CCF6C (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803DBF4C (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A8244 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A830C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::ApplySingleFileAttributes(CFilePropSheetPage *this)
{
  bool v1; // zf
  const WCHAR *v3; // rdi
  const unsigned __int16 *v4; // rdx
  BOOL v5; // esi
  const WCHAR *v6; // rdi
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  const WCHAR *v9; // r8
  __int128 v10; // xmm1
  int v12; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 324) == 0;
  v12 = 0;
  if ( v1 )
  {
    v3 = &pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v5 = CFilePropSheetPage::ApplyFileAttributes(this, v4, *((HWND *)this + 171), &v12);
    if ( v12 )
    {
      if ( *((_QWORD *)this + 3) )
        v3 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v3, 0LL);
    }
  }
  else
  {
    if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    v6 = &pszStart;
    v7 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v7 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v8 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v7);
    v9 = &pszStart;
    v5 = v8;
    if ( *((_QWORD *)this + 3) )
      v9 = (const WCHAR *)*((_QWORD *)this + 3);
    SHChangeNotify(0x2000, 5u, v9, 0LL);
    if ( *((_QWORD *)this + 3) )
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    SHChangeNotify(4096, 5u, v6, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  if ( v5 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v10 = *((_OWORD *)this + 84);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *(_OWORD *)((char *)this + 1316) = v10;
  }
LABEL_19:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v5;
}
