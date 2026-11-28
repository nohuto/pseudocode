/*
 * XREFs of ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800983C8
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x1800ED7A7 (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *this)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 13);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((void **)this);
}
