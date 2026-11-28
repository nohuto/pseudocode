/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x1803CE54C
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_BOOL8 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, HWND a2)
{
  int v4; // edi
  DWORD FileAttributesW; // eax
  WCHAR *v6; // rdx
  _WORD *v7; // r8
  __int16 v8; // ax
  _BYTE v10[2]; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v11[526]; // [rsp+42h] [rbp-446h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
    return 1LL;
  v4 = 1;
  StringCchCopyW(pszPath, 0x104uLL, a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
  {
    memset_0(v11, 0, sizeof(v11));
    v6 = pszPath;
    v7 = v10;
    do
    {
      v8 = *v6++;
      *v7++ = v8;
    }
    while ( v8 );
    v4 = SHMessageBoxCheckExW(a2, g_hinst, 1104LL, EncryptionWarningDlgProc, v10, 1, L"EncryptionWarning");
  }
  return v4 == 1;
}
