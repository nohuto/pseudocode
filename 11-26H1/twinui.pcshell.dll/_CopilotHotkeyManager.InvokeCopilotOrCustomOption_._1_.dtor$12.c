/*
 * XREFs of _CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)(a2 + 104));
}
