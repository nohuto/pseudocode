/*
 * XREFs of ?HideEstimates@CProgressDialog@@UEAAJXZ @ 0x18032A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::HideEstimates(HWND *this)
{
  SendMessageW(this[5], 0x800Fu, 0LL, 0LL);
  return 0LL;
}
