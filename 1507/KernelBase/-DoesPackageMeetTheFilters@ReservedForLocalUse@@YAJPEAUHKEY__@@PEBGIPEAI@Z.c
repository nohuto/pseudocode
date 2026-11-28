/*
 * XREFs of ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x1800332A8
 * Callers:
 *     FindPackagesByPackageFamily @ 0x1800340F0 (FindPackagesByPackageFamily.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall ReservedForLocalUse::DoesPackageMeetTheFilters(
        ReservedForLocalUse *this,
        HKEY a2,
        const unsigned __int16 *a3,
        _DWORD *a4)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  unsigned int v7; // edi
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = (unsigned int)a3;
  result = RegOpenKeyExInternalW(this, a2, 0LL, 131097LL, hKey, 0LL);
  if ( !(_DWORD)result )
  {
    cbData = 4;
    v7 = RegQueryValueExW(hKey[0], L"Flags", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey[0]);
    if ( v7 )
    {
      return v7;
    }
    else if ( Type == 4 )
    {
      if ( (Data[0] & (unsigned __int8)(v5 >> 4) & 0xF) != 0 )
      {
        *a4 = *(_DWORD *)Data >> 1;
        return 0LL;
      }
      else
      {
        return 1169LL;
      }
    }
    else
    {
      return 15701LL;
    }
  }
  return result;
}
