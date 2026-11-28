/*
 * XREFs of ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x1801FDB3C
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801FB168 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1801F9524 (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1801F95B4 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 */

HRESULT __fastcall CCDBurn::_SetCurrentStashFolderOnDrive(PCWSTR pszPathIn)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rax
  HRESULT result; // eax
  struct _SHFILEOPSTRUCTW v6; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  String1[0] = 0;
  v3 = -1LL;
  if ( (int)CCDBurn::_GetCurrentStashDrive((char *)String1, 0x104u) >= 0
    && CompareStringOrdinal(String1, -1, pszPathIn, -1, 1) == 2 )
  {
    return 0;
  }
  String1[0] = 0;
  if ( CCDBurn::_GetCurrentStashFolder((char *)String1, v2, 0) >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( String1[v4] );
    if ( 2 * (unsigned __int64)(unsigned int)(v4 + 1) >= 0x20A )
      _report_rangecheckfailure();
    String1[(unsigned int)(v4 + 1)] = 0;
    v6.hwnd = 0LL;
    memset_0(&v6.wFunc, 0, 0x30uLL);
    v6.wFunc = 3;
    v6.pFrom = String1;
    v6.fFlags = 1052;
    STORAGE_SHFileOperation(&v6);
  }
  String1[0] = 0;
  if ( GetTempPathW(0x105u, String1) )
    PathCchStripToRoot(String1, 0x105uLL);
  if ( CompareStringOrdinal(pszPathIn, -1, String1, -1, 1) == 2 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
      L"ImageStashLocation");
    return 0;
  }
  result = PathCchCombine(String1, 0x105uLL, pszPathIn, L"Windows Burn Temp Files");
  if ( result >= 0 )
  {
    if ( CreateDirectoryW(String1, 0LL) )
    {
      do
        ++v3;
      while ( String1[v3] );
      result = SHSetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                 L"ImageStashLocation",
                 1u,
                 String1,
                 2 * v3 + 2);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
