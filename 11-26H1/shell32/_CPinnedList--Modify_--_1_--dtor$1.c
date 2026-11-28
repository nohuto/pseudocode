/*
 * XREFs of _CPinnedList::Modify_::_1_::dtor$1 @ 0x1805CF81C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::Modify_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a2 + 48));
}
