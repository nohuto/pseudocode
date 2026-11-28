/*
 * XREFs of _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$4 @ 0x1805CCC68
 * Callers:
 *     <none>
 * Callees:
 *     ??3promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@SAXPEAX_K@Z @ 0x1803E12F0 (--3promise_type@-$generator@V-$basic_string_view@GU-$char_traits@G@std@@@std@@V-$allocator@D@2@@.c)
 */

void __fastcall WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 64) + 10LL) )
  {
    *(_QWORD *)(a2 + 232) = 224LL;
    *(_QWORD *)(a2 + 240) = *(_QWORD *)(a2 + 64) - 32LL;
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::operator delete(
      *(_QWORD **)(a2 + 240),
      *(const struct std::nothrow_t **)(a2 + 232));
  }
}
