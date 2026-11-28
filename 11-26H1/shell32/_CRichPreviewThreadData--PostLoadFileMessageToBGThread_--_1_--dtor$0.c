/*
 * XREFs of _CRichPreviewThreadData::PostLoadFileMessageToBGThread_::_1_::dtor$0 @ 0x1805D81E5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<CLoadFileParams,wistd::default_delete<CLoadFileParams>>::~unique_ptr<CLoadFileParams,wistd::default_delete<CLoadFileParams>>((void **)(a2 + 32));
}
