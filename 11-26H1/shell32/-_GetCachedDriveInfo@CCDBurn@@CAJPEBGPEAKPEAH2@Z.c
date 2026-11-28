/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18002B57C
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18002B220 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18002B520 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C1EA0 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x1802C23CC (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802CBDB4 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1802CCF14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfo(const unsigned __int16 *a1, unsigned int *a2, int *a3, int *a4)
{
  const WCHAR *FileNameW; // rax
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY v10; // rdi
  int v11; // r14d
  BOOL v12; // esi
  LSTATUS v13; // eax
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  bool v17; // sf
  unsigned int v18; // [rsp+30h] [rbp-D0h]
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  FileNameW = PathFindFileNameW(a1);
  v8 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW);
  if ( v8 >= 0 )
  {
    hkey = 0LL;
    v9 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &hkey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v10 = hkey;
      v11 = 0;
      v12 = 0;
      v18 = 0;
      if ( a2 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v15 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, pcbData);
        v8 = v15;
        if ( v15 > 0 )
          v8 = (unsigned __int16)v15 | 0x80070000;
        if ( v8 < 0 )
          goto LABEL_12;
        v18 = pvData;
      }
      if ( a3 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v13 = SHGetValueW(v10, 0LL, L"IsImapiDataBurnSupported", 0LL, &pvData, pcbData);
        v8 = v13;
        if ( v13 > 0 )
          v8 = (unsigned __int16)v13 | 0x80070000;
        if ( v8 < 0 )
          goto LABEL_12;
        LOBYTE(v11) = pvData != 0;
      }
      if ( a4 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v12 = 1;
        v16 = SHGetValueW(v10, 0LL, L"UdfIncompatible", 0LL, &pvData, pcbData);
        v17 = v16 < 0;
        if ( v16 > 0 )
          v17 = 1;
        if ( !v17 )
          v12 = pvData == 0;
      }
LABEL_12:
      RegCloseKey(v10);
      if ( v8 >= 0 )
      {
        if ( a2 )
          *a2 = v18;
        if ( a3 )
          *a3 = v11;
        if ( a4 )
          *a4 = v12;
      }
    }
  }
  return (unsigned int)v8;
}
