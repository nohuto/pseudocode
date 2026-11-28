/*
 * XREFs of _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$4 @ 0x1400AE54F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>((__int64 *)(a2 + 96));
}
