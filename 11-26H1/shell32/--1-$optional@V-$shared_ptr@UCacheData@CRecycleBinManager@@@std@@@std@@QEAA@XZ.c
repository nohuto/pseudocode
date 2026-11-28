/*
 * XREFs of ??1?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@QEAA@XZ @ 0x18005493C
 * Callers:
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short____::_1_::dtor$0 @ 0x1805CCE4B (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCE4B.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::optional<std::shared_ptr<CRecycleBinManager::CacheData>>::~optional<std::shared_ptr<CRecycleBinManager::CacheData>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return std::shared_ptr<CRecycleBinManager::CacheData>::`scalar deleting destructor'(a1);
  return result;
}
