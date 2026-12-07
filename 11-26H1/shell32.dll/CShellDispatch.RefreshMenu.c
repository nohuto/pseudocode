/*
 * XREFs of ?RefreshMenu@CShellDispatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 */

__int64 __fastcall CShellDispatch::RefreshMenu(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0xA220u);
}
