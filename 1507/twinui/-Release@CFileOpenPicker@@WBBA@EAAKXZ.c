/*
 * XREFs of ?Release@CFileOpenPicker@@WBBA@EAAKXZ @ 0x18015B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPicker::Release(__int64 a1)
{
  return CFileSavePicker::Release((CFileSavePicker *)(a1 - 272));
}
