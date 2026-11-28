/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BD70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHDeleteFilePidl @ 0x1801EB6C8 (SHDeleteFilePidl.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x18049DEA4 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  WCHAR pszDest[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( *a2 == 1 )
  {
    _CheckForCurrentGroup(a3);
    *((_DWORD *)a3 + 8) = 1;
    PathCombineW(pszDest, (LPCWSTR)a3 + 24, &a1[a2[1]]);
    if ( (int)StringCchCatW(pszDest, 260LL, (char *)L".lnk") >= 0 )
      v3 = SHDeleteFilePidl(pszDest);
    PathCombineW(pszDest, (LPCWSTR)a3 + 24, &a1[a2[1]]);
    if ( (int)StringCchCatW(pszDest, 260LL, (char *)L".pif") >= 0 )
      v3 |= DeleteFileW(pszDest);
  }
  return v3;
}
