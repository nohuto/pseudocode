/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18002CAE0
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18002B220 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18002CA7C (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1802C2680 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1802CBFE4 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CCA80 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x1802D02D8 (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfo(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        void *a3,
        DWORD a4)
{
  const WCHAR *FileNameW; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // rdi
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-238h] BYREF

  pcbData = a4;
  FileNameW = PathFindFileNameW(a1);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW) < 0
    || PathCchAppend(pszPathOut, 0x104uLL, L"Current Media") < 0 )
  {
    return (unsigned int)-2147023784;
  }
  hkey = 0LL;
  v7 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &hkey);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( v8 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v9 = hkey;
    v10 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    RegCloseKey(v9);
  }
  return v11;
}
