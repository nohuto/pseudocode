/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x18009747C
 * Callers:
 *     ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800937DC (--1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unordered_multimap@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@6@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800938FC (--1-$unordered_multimap@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@U-$hash@_K@std@@U-.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093908 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::~_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>(
        void **a1)
{
  void *v2; // rcx
  void *v3; // r14
  void *v4; // rdi

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(void **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = *(void **)v3;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)v3 + 16);
      Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((void **)v3 + 3);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
