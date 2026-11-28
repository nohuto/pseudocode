/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FDDC
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FF00 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18050DA7C (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadIconState(CBackPropSheetPage *this)
{
  unsigned int v1; // esi
  signed int i; // ebx
  int v4; // ebp
  __int64 v5; // r10
  __int64 v6; // r10
  WCHAR pszIconFile[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-258h] BYREF

  v1 = 0;
  for ( i = 0; (unsigned int)i < 5; ++i )
  {
    pszIconFile[0] = 0;
    _IconGetRegValueString(
      0,
      (&off_180626A30)[8 * (__int64)i],
      L"DefaultIcon",
      (const unsigned __int16 *)&(&off_180626A30)[8 * (__int64)i] + 4,
      pszIconFile);
    v4 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      StringCchCopyW((unsigned __int16 *)this + 524 * i + 28, 0x104uLL, Dst);
      StringCchCopyW((unsigned __int16 *)((char *)this + v5 + 580), 0x104uLL, Dst);
      *(_DWORD *)((char *)this + v6 + 576) = v4;
      *(_DWORD *)((char *)this + v6 + 1100) = v4;
    }
    else
    {
      v1 = -2147467259;
    }
  }
  return v1;
}
