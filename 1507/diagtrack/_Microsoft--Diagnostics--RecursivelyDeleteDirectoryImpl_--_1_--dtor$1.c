/*
 * XREFs of _Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor$1 @ 0x1800DEF3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>((void **)(a2 + 80));
}
