/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006AADC
 * Callers:
 *     SHRegCreateUSKeyW @ 0x18006AA10 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(const unsigned __int16 *a1, char a2, REGSAM a3, HKEY *a4)
{
  int v7; // esi
  unsigned int Key; // edi
  int v10; // r14d
  HKEY v12; // rcx

  v7 = a2 & 3;
  Key = 0;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v10 = a2 & 0xC;
  if ( v10 )
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a1, 0, (LPWSTR)&Class, 0, a3, 0LL, a4 + 2, 0LL);
  else
    a4[3] = HKEY_LOCAL_MACHINE;
  if ( Key || !v7 )
    a4[1] = HKEY_CURRENT_USER;
  else
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, a1, 0, (LPWSTR)&Class, 0, a3, 0LL, a4, 0LL);
  if ( !Key )
  {
    if ( v10 && v7 || (int)StringCchCopyW((unsigned __int16 *)a4 + 16, 256LL, a1) >= 0 )
      return Key;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v12 = a4[2];
  if ( v12 )
    RegCloseKey(v12);
  return Key;
}
