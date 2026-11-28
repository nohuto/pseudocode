/*
 * XREFs of ??1?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180097114
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$4 @ 0x1800EA564 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$4.c)
 *     _std::make_pair_unsigned_int_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$0 @ 0x1800EA670 (_std--make_pair_unsigned_int_const_-___ptr64_Microsoft--Diagnostics--CAppIdMetadata--ProcessInfo.c)
 *     _std::make_pair_unsigned_int_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$1 @ 0x1800EA67C (_std--make_pair_unsigned_int_const_-___ptr64_Microsoft--Diagnostics--CAppIdMetadata_ea_1800EA67C.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

void __fastcall std::pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx

  v1 = a1 + 8;
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    operator delete(*(void **)(a1 + 64));
  *(_QWORD *)(v1 + 80) = 7LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_WORD *)(v1 + 56) = 0;
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 )
  {
    Microsoft::Diagnostics::CAppIdCache::Dereference(v2, v1 + 40);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_QWORD *)(v1 + 40) = 0LL;
  }
}
