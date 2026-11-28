/*
 * XREFs of GetSystemLocaleHashNode @ 0x18001B4FC
 * Callers:
 *     ResolveLocaleName @ 0x1800114F0 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetSystemDefaultLocaleName @ 0x18002C890 (GetSystemDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
