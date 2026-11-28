/*
 * XREFs of ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180270314
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1802CAB8C (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1802CAC28 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 */

HRESULT __fastcall CCDBurn::_SetCurrentStashFolderOnDrive(PCWSTR pszPathIn, __int64 a2, int a3)
{
  unsigned int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  HRESULT result; // eax
  struct _SHFILEOPSTRUCTW v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF

  String1[0] = 0;
  v5 = -1LL;
  if ( (int)CCDBurn::_GetCurrentStashDrive(String1, 0x104u, a3) >= 0
    && CompareStringOrdinal(String1, -1, pszPathIn, -1, 1) == 2 )
  {
    return 0;
  }
  String1[0] = 0;
  if ( (int)CCDBurn::_GetCurrentStashFolder(String1, v4, 0) >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( String1[v9] );
    v10 = 2LL * (unsigned int)(v9 + 1);
    if ( v10 >= 0x20A )
      _report_rangecheckfailure(v10, v6, v7, v8);
    String1[(unsigned int)(v9 + 1)] = 0;
    *(_OWORD *)&v12.pFrom = (unsigned __int64)String1;
    *(_OWORD *)&v12.hwnd = 0LL;
    v12.wFunc = 3;
    memset(&v12.fFlags, 0, 24);
    v12.fFlags = 1052;
    STORAGE_SHFileOperation(&v12);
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
        ++v5;
      while ( String1[v5] );
      result = SHSetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                 L"ImageStashLocation",
                 1u,
                 String1,
                 2 * v5 + 2);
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
