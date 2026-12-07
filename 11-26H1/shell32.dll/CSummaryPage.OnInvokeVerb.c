/*
 * XREFs of ?OnInvokeVerb@CSummaryPage@@UEAAJHPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSummaryPage::OnInvokeVerb(struct IShellItemArray **this, __int64 a2, const unsigned __int16 *a3)
{
  CHAR pszDst[64]; // [rsp+20h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a3, pszDst, 64);
  return SHInvokeCommandOnSelection(0LL, this[6], 0, (__int64)pszDst);
}
