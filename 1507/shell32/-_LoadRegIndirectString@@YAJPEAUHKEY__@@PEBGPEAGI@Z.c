/*
 * XREFs of ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804A28D8
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804A183C (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1B2C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadRegIndirectString(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3, UINT a4)
{
  unsigned int v6; // ebx
  WCHAR pszSource[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( !SHRegGetStringExW(a1, 0LL, a2, 2u, pszSource, 0x104u) && pszSource[0] == 64 )
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  return v6;
}
