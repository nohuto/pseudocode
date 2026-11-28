/*
 * XREFs of ??3promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@SAXPEAX_K@Z @ 0x1803E12F0
 * Callers:
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$4 @ 0x1805CCC68 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCC68.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Lookup_::_1_::dtor$5 @ 0x1805CCDBB (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCDBB.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::operator delete(
        _QWORD *a1,
        const struct std::nothrow_t *a2)
{
  std::_Deallocate<16>(a1, a2);
}
