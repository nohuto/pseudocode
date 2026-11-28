/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180057480
 * Callers:
 *     EnumDateTime @ 0x180056858 (EnumDateTime.c)
 *     LocaleNameToLCID @ 0x180056CC0 (LocaleNameToLCID.c)
 *     GetNumberFormatWorker @ 0x180056DB4 (GetNumberFormatWorker.c)
 *     DoFormatCurrency @ 0x1800A46F8 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800A4EFC (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1)
{
  return a1 == GetCurrentNlsCache()[2];
}
