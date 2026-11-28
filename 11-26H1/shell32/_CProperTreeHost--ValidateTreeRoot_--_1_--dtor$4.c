/*
 * XREFs of _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$4 @ 0x1805CF011
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProperTreeHost::ValidateTreeRoot_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 184));
}
