/*
 * XREFs of _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x1803C69E5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 80);
}
