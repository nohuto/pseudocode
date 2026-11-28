/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1802942F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 160);
}
