/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 * Callees:
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
