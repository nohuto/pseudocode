/*
 * XREFs of ??1?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009757C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath_::_1_::dtor$3 @ 0x1800EA220 (_Microsoft--Diagnostics--CAppIdMetadata--QueryAppDataByPath_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$21 @ 0x1800EA330 (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$2 @ 0x1800EA52E (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo_::_1_::dtor$0 @ 0x1800EA6C5 (_Microsoft--Diagnostics--CAppIdMetadata--ProcessInfo--ProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x1800ED7BF (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$2.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::~CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = Microsoft::Diagnostics::CAppIdCache::Dereference(v2, a1 + 1);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
