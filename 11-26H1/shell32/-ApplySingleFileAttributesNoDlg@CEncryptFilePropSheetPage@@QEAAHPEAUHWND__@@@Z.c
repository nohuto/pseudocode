/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180412E0C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180413998 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18026942C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803CCF6C (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A8244 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A830C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  bool v2; // zf
  const WCHAR *v5; // rdi
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // esi
  const WCHAR *v8; // rdi
  const unsigned __int16 *v9; // rdx
  __int128 v10; // xmm1
  int v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 324) == 0;
  v12 = 0;
  if ( v2 )
  {
    v5 = &pszStart;
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v7 = CFilePropSheetPage::ApplyFileAttributes(this, v6, a2, &v12);
    if ( v12 )
    {
      if ( *((_QWORD *)this + 3) )
        v5 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v5, 0LL);
    }
  }
  else
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v8 = &pszStart;
    v9 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v9 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v7 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v9);
    if ( *((_QWORD *)this + 3) )
      v8 = (const WCHAR *)*((_QWORD *)this + 3);
    SHChangeNotify(4096, 5u, v8, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  if ( v7 )
  {
    v10 = *((_OWORD *)this + 84);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *(_OWORD *)((char *)this + 1316) = v10;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v7;
}
