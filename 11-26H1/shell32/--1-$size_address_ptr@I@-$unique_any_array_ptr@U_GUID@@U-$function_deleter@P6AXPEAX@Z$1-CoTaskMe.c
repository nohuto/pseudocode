/*
 * XREFs of ??1?$size_address_ptr@I@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ @ 0x1802215C0
 * Callers:
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$9 @ 0x1805CC3A4 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$9.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$3 @ 0x1805CCA7C (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$3.c)
 *     _GetUserSyncRoots_::_1_::dtor$3 @ 0x1805D2147 (_GetUserSyncRoots_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 12) )
  {
    result = *a1;
    *(_QWORD *)(*a1 + 8) = *((unsigned int *)a1 + 2);
  }
  return result;
}
