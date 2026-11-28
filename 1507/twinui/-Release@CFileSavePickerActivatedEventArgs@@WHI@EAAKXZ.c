/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WHI@EAAKXZ @ 0x180159C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 120));
}
