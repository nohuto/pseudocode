/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, __int64 a2)
{
  int v4; // edi
  DWORD FileAttributesW; // eax
  WCHAR *v6; // rdx
  _WORD *v7; // r8
  __int16 v8; // ax
  __int64 v10; // [rsp+28h] [rbp-460h]
  _BYTE v11[2]; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v12[526]; // [rsp+42h] [rbp-446h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
  {
    return 1LL;
  }
  v4 = 1;
  StringCchCopyW(pszPath, 0x104uLL, a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
  {
    memset_0(v12, 0, sizeof(v12));
    v6 = pszPath;
    v7 = v11;
    do
    {
      v8 = *v6++;
      *v7++ = v8;
    }
    while ( v8 );
    LODWORD(v10) = 1;
    v4 = SHMessageBoxCheckExW(
           a2,
           (__int64)g_hinst,
           1104LL,
           (__int64)EncryptionWarningDlgProc,
           (__int64)v11,
           v10,
           (__int64)L"EncryptionWarning");
  }
  return v4 == 1;
}
