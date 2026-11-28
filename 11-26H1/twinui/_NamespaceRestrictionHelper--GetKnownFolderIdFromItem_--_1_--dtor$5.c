/*
 * XREFs of _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$5 @ 0x1803C6A1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 40);
}
