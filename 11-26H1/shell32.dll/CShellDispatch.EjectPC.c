/*
 * XREFs of ?EjectPC@CShellDispatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 */

__int64 __fastcall CShellDispatch::EjectPC(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Au);
}
