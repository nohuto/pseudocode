/*
 * XREFs of _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x1800ED7BF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009757C (--1-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::~CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>(*(__int64 **)(a2 + 64));
  }
  return result;
}
