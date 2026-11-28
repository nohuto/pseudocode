/*
 * XREFs of SHGetSetFolderSettingPath @ 0x1801EA0B8
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801E9DF0 (SHGetSetFolderCustomSettings.c)
 *     SHGetSetIconFileIndex @ 0x1801EA1E4 (SHGetSetIconFileIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHGetSetFolderSetting @ 0x1801E9F5C (SHGetSetFolderSetting.c)
 *     ?ExpandUserAppData@@YAJPEAGH@Z @ 0x180207600 (-ExpandUserAppData@@YAJPEAGH@Z.c)
 */

__int64 __fastcall SHGetSetFolderSettingPath(
        LPVOID pv,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *pszPath,
        unsigned int a7)
{
  unsigned __int16 *p_pszBuf; // rbx
  __int64 v11; // r8
  __int64 result; // rax
  unsigned int v13; // edi
  unsigned __int64 v14; // [rsp+30h] [rbp-258h]
  WCHAR pszBuf; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v16[526]; // [rsp+42h] [rbp-246h] BYREF

  p_pszBuf = pszPath;
  pszBuf = 0;
  memset_0(v16, 0, 0x206uLL);
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    if ( pszPath && (v13 = 260, PathUnExpandEnvStringsW(pszPath, &pszBuf, 0x104u)) )
      p_pszBuf = &pszBuf;
    else
      v13 = a7;
    LODWORD(v14) = v13;
    return SHGetSetFolderSetting(pv, a2, v11, a4, a5, p_pszBuf, v14);
  }
  else
  {
    LODWORD(v14) = 260;
    result = SHGetSetFolderSetting(pv, a2, v11, a4, a5, &pszBuf, v14);
    if ( (int)result >= 0 )
    {
      SHExpandEnvironmentStringsW(&pszBuf, pszPath, a7);
      return ExpandUserAppData(pszPath, a7);
    }
  }
  return result;
}
