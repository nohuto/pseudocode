/*
 * XREFs of GetNLSVersion @ 0x180065DB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetNLSVersionHelper @ 0x180065E4C (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  int *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale((int *)&v7, 0);
  if ( lpVersionInformation && v5 )
    return GetNLSVersionHelper(Function, v5, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
