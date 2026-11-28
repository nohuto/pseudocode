/*
 * XREFs of ?get_DesiredSourceAppUserModelId@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D9400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceAppUserModelId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[1], a2);
}
