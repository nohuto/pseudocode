/*
 * XREFs of ?GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPickerController::GetAppExtensionList(const unsigned __int16 **this, struct IExtensionList **a2)
{
  return CExtensionList::CreateInstance(this[17], 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, (char **)a2);
}
