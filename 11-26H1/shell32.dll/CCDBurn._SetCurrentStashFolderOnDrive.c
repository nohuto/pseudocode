/*
 * XREFs of ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 * Callees:
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

HRESULT __fastcall CCDBurn::_SetCurrentStashFolderOnDrive(PCWSTR pszPathIn)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rax
  HRESULT result; // eax
  _OWORD v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+60h] [rbp-A0h]
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF

  String1[0] = 0;
  v3 = -1LL;
  if ( (int)CCDBurn::_GetCurrentStashDrive(String1, 260LL) >= 0
    && CompareStringOrdinal(String1, -1, pszPathIn, -1, 1) == 2 )
  {
    return 0;
  }
  String1[0] = 0;
  if ( CCDBurn::_GetCurrentStashFolder(String1, v2, 0) >= 0 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( String1[v4] );
    if ( 2 * (unsigned __int64)(unsigned int)(v4 + 1) >= 0x20A )
    {
      _report_rangecheckfailure();
    }
    String1[(unsigned int)(v4 + 1)] = 0;
    v8 = 0LL;
    v6[1] = (unsigned __int64)String1;
    v6[0] = 0LL;
    DWORD2(v6[0]) = 3;
    v7 = 0LL;
    LOWORD(v7) = 1052;
    STORAGE_SHFileOperation((__int64)v6);
  }
  String1[0] = 0;
  if ( GetTempPathW(0x105u, String1) )
  {
    PathCchStripToRoot(String1, 0x105uLL);
  }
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
      {
        ++v3;
      }
      while ( String1[v3] );
      result = SHSetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                 L"ImageStashLocation",
                 1u,
                 String1,
                 2 * v3 + 2);
      if ( result > 0 )
      {
        return (unsigned __int16)result | 0x80070000;
      }
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
