/*
 * XREFs of ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C2264
 * Callers:
 *     ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x1800C21D0 (--$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA-AU-$pair@_KUAppId.c)
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800C25FC (--$_Buynode@U-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *__fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
        Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *this,
        void **a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx

  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  std::wstring::assign((void **)this, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  std::wstring::assign((void **)this + 4, a2 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  std::wstring::assign((void **)this + 8, a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v4 = (__int64)a2[14];
  v5 = (__int64)a2[13];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)this + 13, v5, v4);
  *((_QWORD *)this + 15) = a2[15];
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  return this;
}
