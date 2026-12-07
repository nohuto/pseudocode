/*
 * XREFs of ?GetRuntimeClassName@CSnapAssistController@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CSnapAssistController@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CSnapAssistController@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSnapAssistController::GetRuntimeClassName(CSnapAssistController *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.SnapAssistController", 0x2Bu, a2);
}
