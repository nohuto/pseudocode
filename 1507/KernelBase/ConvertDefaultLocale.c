/*
 * XREFs of ConvertDefaultLocale @ 0x18006D710
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  int *v1; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  v1 = NlsValidateLocale((int *)&v3, 0);
  if ( v1 )
    return *v1;
  else
    return v3;
}
