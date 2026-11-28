/*
 * XREFs of GetStringFromArrayInPool @ 0x18000DA7C
 * Callers:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x180074A40 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x18009DCD0 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
