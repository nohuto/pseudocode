/*
 * XREFs of ??$emplace_back@PEAVCETWForwarder@Diagnostics@Microsoft@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAPEAVCETWForwarder@Diagnostics@Microsoft@@@Z @ 0x180097A68
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180035E58 (-_Reallocate@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<Microsoft::Diagnostics::CETWForwarder *>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, __int64))
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // rdx

  v4 = a1[1];
  v5 = a1[2];
  if ( v4 == v5 && !((v5 - v4) >> 4) )
  {
    v6 = (v4 - *a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
    v7 = v6 + 1;
    v8 = (v5 - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) >= v8 )
      v9 = (v8 >> 1) + v8;
    else
      v9 = 0LL;
    if ( v9 < v7 )
      v9 = v7;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reallocate(a1, v9);
  }
  v10 = (_QWORD *)a1[1];
  if ( v10 )
  {
    v11 = *a2;
    *v10 = 0LL;
    v10[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(v10, v11);
  }
  a1[1] += 16LL;
}
