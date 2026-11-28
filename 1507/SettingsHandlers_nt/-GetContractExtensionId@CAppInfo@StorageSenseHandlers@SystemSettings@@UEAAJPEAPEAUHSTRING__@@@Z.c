/*
 * XREFs of ?GetContractExtensionId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetContractExtensionId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[18], a2);
}
