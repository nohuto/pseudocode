/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180103E00
 * Callers:
 *     __lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()_::_1_::dtor$0 @ 0x1803C6970 (__lambda_e5bc44c5852d961d54cb8d2c7ed93b30_--operator()_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x1803C69E5 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3 @ 0x1803C6A09 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$5 @ 0x1803C6A1B (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$5.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$4 @ 0x1803C6A75 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        __int64 a1)
{
  return wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
           a1,
           0LL);
}
