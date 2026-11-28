/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18015069C
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x180150570 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x1802CB7D8 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802CBDB4 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1802CD1C4 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfoKey(const unsigned __int16 *a1, HKEY *a2, int a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(a1);
  v6 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW);
  if ( v6 >= 0 )
  {
    v6 = PathCchAppend(pszPathOut, 0x104uLL, L"Current Media");
    if ( v6 >= 0 )
    {
      phkResult[0] = 0LL;
      if ( a3 )
        Key = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
      else
        Key = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, phkResult);
      v6 = Key;
      if ( Key > 0 )
        v6 = (unsigned __int16)Key | 0x80070000;
      if ( v6 >= 0 )
        *a2 = phkResult[0];
    }
  }
  return (unsigned int)v6;
}
