/*
 * XREFs of ?OnInvokeVerb@CSummaryPage@@UEAAJHPEBG@Z @ 0x18037D350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHInvokeCommandOnSelection @ 0x1804EEFDC (SHInvokeCommandOnSelection.c)
 */

__int64 __fastcall CSummaryPage::OnInvokeVerb(CSummaryPage *this, __int64 a2, const unsigned __int16 *a3)
{
  CHAR pszDst[64]; // [rsp+20h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a3, pszDst, 64);
  return SHInvokeCommandOnSelection(0LL);
}
