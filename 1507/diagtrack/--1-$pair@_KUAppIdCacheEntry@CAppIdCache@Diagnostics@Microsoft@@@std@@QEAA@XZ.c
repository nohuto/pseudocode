/*
 * XREFs of ??1?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C1FF4
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$1 @ 0x1800ED7B3 (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$1.c)
 *     _std::make_pair_unsigned___int64_&___ptr64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__::_1_::dtor$0 @ 0x1800ED7EB (_std--make_pair_unsigned___int64_-___ptr64_Microsoft--Diagnostics--CAppIdCache--AppIdCacheEntry_.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>::~pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        __int64 a1)
{
  void **v1; // rbx

  v1 = (void **)(a1 + 8);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(a1 + 112));
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v1);
}
