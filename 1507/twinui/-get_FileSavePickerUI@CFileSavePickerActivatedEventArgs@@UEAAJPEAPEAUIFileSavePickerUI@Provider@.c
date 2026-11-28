/*
 * XREFs of ?get_FileSavePickerUI@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x1803EF7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_FileSavePickerUI(
        LPSTREAM **this,
        struct Windows::Storage::Pickers::Provider::IFileSavePickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 8, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, (void **)a2, 0);
}
