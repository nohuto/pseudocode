/*
 * XREFs of ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800C25FC
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18009793C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diag.c)
 *     ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C2264 (--0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  void *v9; // [rsp+50h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v5;
  v9 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
    {
      v5[2] = *(_QWORD *)a4;
      Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
        (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(v5 + 3),
        (void **)(a4 + 8));
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v9);
    throw;
  }
  return v7;
}
