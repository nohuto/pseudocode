/*
 * XREFs of SHRegEnumUSKeyA @ 0x1800AD400
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExA @ 0x180033560 (RegEnumKeyExA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180060814 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyA(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPSTR pszName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  int v9; // esi
  int v10; // ecx
  int v11; // ebx
  DWORD v12; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( enumRegFlags )
  {
    v11 = 1;
    v9 = 0;
    if ( enumRegFlags == SHREGENUM_HKCU )
    {
      v10 = 1;
    }
    else
    {
      v10 = 0;
      if ( enumRegFlags == SHREGENUM_HKLM )
        goto LABEL_8;
    }
  }
  else
  {
    v9 = 1;
    v10 = 0;
  }
  v11 = 0;
LABEL_8:
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || !v9 && !v10 && !v11 )
    return 87;
  v12 = *pcchName;
  if ( v10 || v9 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegEnumKeyExA(*(HKEY *)hUSKey, dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    result = 2;
  }
  if ( v11 || v9 && result && result != 234 && result != 259 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v12;
      return RegEnumKeyExA(*((HKEY *)hUSKey + 2), dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
