/*
 * XREFs of _CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor$11 @ 0x1805D6A76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a2 + 200));
}
