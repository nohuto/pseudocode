/*
 * XREFs of GetFolderGUID @ 0x18020BB4C
 * Callers:
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     GetFolderString @ 0x1800BE214 (GetFolderString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFolderGUID(__int64 a1, CLSID *a2)
{
  unsigned int v3; // ebx
  WCHAR psz[40]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  if ( !(unsigned int)GetFolderString(a1, (__int64)L".ShellClassInfo", (__int64)L"UICLSID", (char *)psz, 40) )
    return 0LL;
  LOBYTE(v3) = SHCLSIDFromString(psz, a2) >= 0;
  return v3;
}
