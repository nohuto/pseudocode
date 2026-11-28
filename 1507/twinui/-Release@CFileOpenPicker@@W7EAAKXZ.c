/*
 * XREFs of ?Release@CFileOpenPicker@@W7EAAKXZ @ 0x18015B330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPicker::Release(__int64 a1)
{
  return CFileSavePicker::Release((CFileSavePicker *)(a1 - 8));
}
