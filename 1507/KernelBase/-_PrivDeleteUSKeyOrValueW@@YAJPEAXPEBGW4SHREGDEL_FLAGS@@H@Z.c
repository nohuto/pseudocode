/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180060560
 * Callers:
 *     SHRegDeleteUSValueW @ 0x180060550 (SHRegDeleteUSValueW.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x18009A7D0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x18009A860 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x18009A880 (SHRegDeleteUSValueA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x180060400 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180060740 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180060814 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v7; // esi
  __int32 v8; // edi
  LSTATUS result; // eax
  HKEY v10; // rcx
  HKEY v11; // rcx

  v7 = a3 & 1;
  v8 = a3 & 0x10;
  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) == 0 && (a3 & 0x10) == 0 )
      return 87;
    result = 0;
  }
  else
  {
    if ( !_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
      goto LABEL_7;
    result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
    if ( result )
      return result;
    v8 = 1;
  }
  if ( !v7 )
  {
LABEL_13:
    if ( v8 )
    {
      result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
      if ( !result )
      {
        v11 = a1[2];
        if ( a4 )
          return RegDeleteKeyExInternalW(v11, lpValueName, 0, 0, 0LL);
        else
          return RegDeleteValueW(v11, lpValueName);
      }
    }
    return result;
  }
LABEL_7:
  result = _PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
  if ( !result )
  {
    v10 = *a1;
    if ( a4 )
      result = RegDeleteKeyExInternalW(v10, lpValueName, 0, 0, 0LL);
    else
      result = RegDeleteValueW(v10, lpValueName);
    if ( result == 2 )
    {
      v8 = 1;
      result = 0;
    }
    if ( !result )
      goto LABEL_13;
  }
  return result;
}
