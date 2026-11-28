/*
 * XREFs of _CPreviewHost::LoadWithPreparedHandler_::_1_::dtor$0 @ 0x1805D81C1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPreviewHost::LoadWithPreparedHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>((CRichPreviewThreadData **)(a2 + 80));
}
