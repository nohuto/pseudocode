/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800B7360
 * Callers:
 *     AppXGetDevelopmentMode @ 0x1800B4FC0 (AppXGetDevelopmentMode.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        int *a3)
{
  unsigned int v3; // edi
  HKEY v5; // rbx
  int v6; // eax
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+10h] BYREF
  int Data; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v5 = 0LL;
  hKey = 0LL;
  if ( a2 && a3 )
  {
    v6 = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, (int *)&cbData);
    v5 = hKey;
    if ( v6 >= 0 )
    {
      if ( cbData )
        goto LABEL_8;
      cbData = 4;
      v6 = RegQueryValueExW(hKey, L"DevelopmentMode", 0LL, 0LL, (LPBYTE)&Data, &cbData);
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 == -2147024894 )
      {
LABEL_8:
        *a3 = 0;
        goto LABEL_13;
      }
      if ( v6 >= 0 )
      {
        *a3 = Data == 1;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v6 = -2147024809;
  }
  v3 = v6;
LABEL_13:
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  return v3;
}
