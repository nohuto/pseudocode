/*
 * XREFs of ?v_GetHandlerCLSID@CFileActivatedEventArgs@@MEAAAEBU_GUID@@XZ @ 0x18014DAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall CFileActivatedEventArgs::v_GetHandlerCLSID(CFileActivatedEventArgs *this)
{
  return &CLSID_FileActivatedEventArgsProxy;
}
