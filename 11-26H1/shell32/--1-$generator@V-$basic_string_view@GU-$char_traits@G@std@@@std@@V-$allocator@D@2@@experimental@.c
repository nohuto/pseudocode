/*
 * XREFs of ??1?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAA@XZ @ 0x180172040
 * Callers:
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$0 @ 0x1805CCC44 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCC44.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Lookup_::_1_::dtor$1 @ 0x1805CCDA9 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCDA9.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::~generator<std::basic_string_view<unsigned short>,std::allocator<char>>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *(_QWORD *)(result + 8) |= 1uLL;
    return (*(__int64 (__fastcall **)(__int64))result)(*a1);
  }
  return result;
}
