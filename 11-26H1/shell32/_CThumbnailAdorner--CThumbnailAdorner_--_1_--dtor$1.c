/*
 * XREFs of _CThumbnailAdorner::CThumbnailAdorner_::_1_::dtor$1 @ 0x1805CEE1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailAdorner::CThumbnailAdorner_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 96) + 48LL));
}
