/*
 * XREFs of _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$4 @ 0x1803C6A75
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 64);
}
