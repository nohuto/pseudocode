/*
 * XREFs of IsTransientLcid @ 0x18000DC44
 * Callers:
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     InsertLocaleHashNode @ 0x18000F418 (InsertLocaleHashNode.c)
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
