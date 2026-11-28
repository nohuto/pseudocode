/*
 * XREFs of _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3 @ 0x1803C6A09
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 32);
}
