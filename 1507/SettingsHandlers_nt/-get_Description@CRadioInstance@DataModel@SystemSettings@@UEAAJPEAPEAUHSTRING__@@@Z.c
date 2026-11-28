/*
 * XREFs of ?get_Description@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180193C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::get_Description(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[27], a2);
}
