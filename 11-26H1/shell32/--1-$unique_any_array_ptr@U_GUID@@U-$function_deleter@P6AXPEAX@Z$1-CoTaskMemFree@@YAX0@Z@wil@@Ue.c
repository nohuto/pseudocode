/*
 * XREFs of ??1?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ @ 0x18021F138
 * Callers:
 *     _CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor$3 @ 0x1805CC392 (_CFSIconOverlayManager--MaybeAddIconOverlayHandlersFromStateRepo_--_1_--dtor$3.c)
 *     _CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor$8 @ 0x1805CCA34 (_CRegistryVerbArray--AddStateRepoVerbs_--_1_--dtor$8.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$8 @ 0x1805CCAD6 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$8.c)
 *     _LibraryQueryFolder::LoadPrefetchedProperties_::_1_::dtor$3 @ 0x1805CD956 (_LibraryQueryFolder--LoadPrefetchedProperties_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(
        __int64 a1)
{
  return wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset(a1);
}
