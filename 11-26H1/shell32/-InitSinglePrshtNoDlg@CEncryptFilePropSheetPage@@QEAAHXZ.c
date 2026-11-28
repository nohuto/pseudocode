/*
 * XREFs of ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180413228
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180413998 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180269918 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803DBCC8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  const WCHAR *v2; // rdi
  DWORD *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE FirstFileW; // rax
  const WCHAR *v6; // rcx
  unsigned __int16 *v7; // r8
  WCHAR v8; // ax
  unsigned __int16 *v9; // r8
  __int128 v10; // xmm1
  CFilePropSheetPage *v11; // rcx
  const WCHAR *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+510h] [rbp+410h] BYREF
  WCHAR v20[264]; // [rsp+720h] [rbp+620h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = &pszStart;
  v3 = (DWORD *)((char *)this + 64);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (const WCHAR *)*((_QWORD *)this + 3);
  FirstFileW = FindFirstFileW(v4, (LPWIN32_FIND_DATAW)((char *)this + 64));
  if ( FirstFileW == (HANDLE)-1LL )
    memset_0((char *)this + 64, 0, 0x250uLL);
  else
    FindClose(FirstFileW);
  v6 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v6 = (const WCHAR *)*((_QWORD *)this + 3);
  SHGetFileInfoW(v6, *v3, &psfi, 0x2B8u, 0x200u);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    v7 = (unsigned __int16 *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v7 = (unsigned __int16 *)*((_QWORD *)this + 3);
    StringCchCopyW(pszPath, 0x104uLL, v7);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      v8 = pszPath[0];
    }
    else
    {
      v8 = 0;
      pszPath[0] = 0;
    }
    if ( !v8 )
      LoadStringW(g_hinst, 0x107Eu, pszPath, 260);
  }
  StringCchCopyW((unsigned __int16 *)this + 332, 0x104uLL, psfi.szDisplayName);
  v9 = (unsigned __int16 *)&pszStart;
  if ( *((_QWORD *)this + 3) )
    v9 = (unsigned __int16 *)*((_QWORD *)this + 3);
  StringCchCopyW(v20, 0x104uLL, v9);
  PathRemoveFileSpecW(v20);
  if ( !*((_DWORD *)this + 296) )
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v3, *v3);
    v10 = *(_OWORD *)((char *)this + 1316);
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *((_OWORD *)this + 84) = v10;
    CFilePropSheetPage::_UpdateSizeField(v11, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    if ( (*(_BYTE *)v3 & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
    }
    else
    {
      v12 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v12 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v12, *v3) )
        *((_DWORD *)this + 3) = 1;
      if ( *((_QWORD *)this + 3) )
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (GetFileAttributesW(v2) & 0x1000) == 0 )
        CFilePropSheetPage::_UpdateOpensWithInfo(this, v13, v14, v15);
    }
  }
  return 1LL;
}
