/*
 * XREFs of _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$7 @ 0x1805CF4DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 168));
}
