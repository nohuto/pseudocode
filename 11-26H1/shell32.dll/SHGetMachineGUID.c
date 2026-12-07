/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  LSTATUS v4; // eax
  unsigned __int16 *v5; // rsi
  LSTATUS ValueW; // eax
  unsigned __int64 v8; // [rsp+40h] [rbp-49h] BYREF
  PVOID pvData; // [rsp+48h] [rbp-41h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-39h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-31h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-29h] BYREF

  pvData = 0LL;
  v8 = 0LL;
  v3 = StringCchCopyExW(pszDest, 0x27uLL, L"{", (unsigned __int16 **)&pvData, &v8, 0);
  if ( v3 >= 0 )
  {
    hkey = 0LL;
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v4;
    if ( v4 > 0 )
    {
      v3 = (unsigned __int16)v4 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      pcbData = 0;
      v3 = ULongLongToULong(2LL * (unsigned int)v8, &pcbData);
      if ( v3 >= 0 )
      {
        v5 = (unsigned __int16 *)pvData;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v3 = ValueW;
        if ( ValueW > 0 )
        {
          v3 = (unsigned __int16)ValueW | 0x80070000;
        }
        if ( v3 >= 0 )
        {
          v3 = StringCchCatW(v5, v8, L"}");
        }
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
      {
        return (unsigned int)GUIDFromStringW((__int64)pszDest, (__int64)a1) == 0 ? 0x80004005 : 0;
      }
    }
  }
  return (unsigned int)v3;
}
