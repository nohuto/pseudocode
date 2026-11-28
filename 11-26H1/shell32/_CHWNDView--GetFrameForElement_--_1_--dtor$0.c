/*
 * XREFs of _CHWNDView::GetFrameForElement_::_1_::dtor$0 @ 0x1805CE323
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHWNDView::GetFrameForElement_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a2 + 32));
}
