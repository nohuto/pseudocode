/*
 * XREFs of ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1802A0038
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802A0104 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall RegGetStringAndRealloc(HKEY hkey, LPCWSTR pszValue, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v8; // edi
  unsigned __int16 *v9; // rax
  DWORD uBytes; // [rsp+30h] [rbp-48h] BYREF
  DWORD uBytes_4; // [rsp+34h] [rbp-44h] BYREF

  **a3 = 0;
  uBytes = *a4;
  v8 = SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
  if ( v8 == 234 )
  {
    v9 = (unsigned __int16 *)LocalReAlloc(*a3, uBytes, 2u);
    if ( v9 )
    {
      *a3 = v9;
      *a4 = uBytes;
      return (unsigned int)SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
    }
  }
  return v8;
}
