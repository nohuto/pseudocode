/*
 * XREFs of _CFSDropTarget::CFSDropTarget_::_1_::dtor$3 @ 0x1805D02AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFSDropTarget::CFSDropTarget_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 184LL));
}
