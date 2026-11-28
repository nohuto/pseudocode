/*
 * XREFs of _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0 @ 0x1805CBFE2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 64));
}
