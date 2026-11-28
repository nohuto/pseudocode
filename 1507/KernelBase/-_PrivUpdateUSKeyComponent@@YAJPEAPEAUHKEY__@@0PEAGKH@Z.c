/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180060814
 * Callers:
 *     SHRegQueryUSValueW @ 0x180033F50 (SHRegQueryUSValueW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180060560 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyW @ 0x180065130 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x1800686D0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x1800693D0 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006C210 (SHRegQueryInfoUSKeyW.c)
 *     SHRegQueryUSValueA @ 0x1800721F0 (SHRegQueryUSValueA.c)
 *     SHRegEnumUSKeyA @ 0x1800AD400 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800AD580 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800AD740 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800AD970 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, REGSAM samDesired, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  HKEY phkResult; // [rsp+70h] [rbp+8h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExW(v10, a3, 0, (LPWSTR)&Class, 0, samDesired, 0LL, &phkResult, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, samDesired, &phkResult);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = phkResult;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
