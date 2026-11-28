/*
 * XREFs of ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DDA20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804DE98C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804E0518 (-_KeepLastGroup@@YAXPEBG@Z.c)
 *     ?_SameLastGroup@@YAHPEBG@Z @ 0x1804E05BC (-_SameLastGroup@@YAHPEBG@Z.c)
 *     OpenGroup @ 0x1804E081C (OpenGroup.c)
 */

__int64 __fastcall DDE_ShowGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = 0;
  if ( *a2 - 2 <= 1
    && (int)GetGroupPath(&a1[a2[1]], pszPath, *(_DWORD *)a3, a4) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    v8 = StrToIntW(&a1[a2[2]]);
    if ( (v8 == 1 || v8 == 4 || v8 == 5 || v8 == 8) && (unsigned int)_SameLastGroup(pszPath) )
      return 1;
    if ( (int)StringCchCopyW((unsigned __int16 *)a3 + 24, 0x104uLL, pszPath) >= 0 )
    {
      _KeepLastGroup((const unsigned __int16 *)a3 + 24);
      OpenGroup((PCWSTR)a3 + 24);
      return 1;
    }
  }
  return v4;
}
