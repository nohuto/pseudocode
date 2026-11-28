/*
 * XREFs of ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x1800C21D0
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C2264 (--0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_pair<unsigned __int64 &,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        _QWORD *a1,
        __int64 *a2,
        const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *a3)
{
  __int64 v5; // [rsp+30h] [rbp-A8h]
  void *v6[13]; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD v7[4]; // [rsp+A0h] [rbp-38h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
    (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)v6,
    a3);
  *a1 = v5;
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
    (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a1 + 1),
    (const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)v6);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v7);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v6);
  return a1;
}
