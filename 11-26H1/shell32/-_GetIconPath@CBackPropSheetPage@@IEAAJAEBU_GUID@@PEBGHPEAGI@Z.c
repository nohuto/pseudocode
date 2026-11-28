/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x18050F6A0
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // r14
  unsigned int i; // ebx
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-48h]

  v8 = -2147467259;
  v9 = &pszStart;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  for ( i = 0; i < 5; ++i )
  {
    if ( IsEqualGUID((&off_180626A30)[8 * (__int64)(int)i], a2)
      && !StrCmpIW(v9, (PCWSTR)((char *)&off_180626A30 + v11 + 8)) )
    {
      v13 = *((_DWORD *)this + 262 * (int)i + 275);
      return (unsigned int)StringCchPrintfW(a5, 0x104uLL, L"%s,%d", (char *)this + 1048 * (int)i + 580, v13);
    }
  }
  return v8;
}
