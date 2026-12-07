/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 * Callers:
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     _anonymous_namespace_::s_ExecuteUriScheme
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
