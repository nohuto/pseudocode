/*
 * XREFs of GetPackageInstallTime @ 0x180005040
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800050E8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall GetPackageInstallTime(ReservedForLocalUse *a1, _DWORD *a2, HKEY *a3)
{
  __int64 result; // rax
  unsigned int v5; // edi
  BYTE Data[4]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+34h] [rbp-14h]
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  if ( !a1 || !a2 )
    return 87LL;
  result = ReservedForLocalUse::OpenPackage(a1, (const unsigned __int16 *)&hKey, a3);
  if ( !(_DWORD)result )
  {
    cbData = 8;
    v5 = RegQueryValueExW(hKey, L"InstallTime", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( v5 )
    {
      return v5;
    }
    else if ( Type == 11 )
    {
      *a2 = *(_DWORD *)Data;
      a2[1] = v7;
      return 0LL;
    }
    else
    {
      return 15701LL;
    }
  }
  return result;
}
