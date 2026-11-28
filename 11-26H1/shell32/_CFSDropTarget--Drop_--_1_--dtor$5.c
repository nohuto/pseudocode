/*
 * XREFs of _CFSDropTarget::Drop_::_1_::dtor$5 @ 0x1805D164F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFSDropTarget::Drop_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 160));
}
