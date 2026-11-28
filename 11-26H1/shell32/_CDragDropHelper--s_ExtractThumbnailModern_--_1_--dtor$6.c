/*
 * XREFs of _CDragDropHelper::s_ExtractThumbnailModern_::_1_::dtor$6 @ 0x1805D3C44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailModern_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a2 + 160));
}
