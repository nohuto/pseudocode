/*
 * XREFs of ??1?$list@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800977D0
 * Callers:
 *     ??1?$unordered_multimap@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@I@std@@U?$equal_to@I@6@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800938C0 (--1-$unordered_multimap@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U-$hash@I@std@@U-$eq.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093908 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$49 @ 0x1800E9FA0 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$49.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

void __fastcall std::list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>(
        void **a1)
{
  void **v2; // rdi
  void **v3; // rbp
  void *v4; // rcx

  v2 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (void **)*v2;
      if ( (unsigned __int64)v2[13] >= 8 )
        operator delete(v2[10]);
      v2[13] = (void *)7;
      v2[12] = 0LL;
      *((_WORD *)v2 + 40) = 0;
      v4 = v2[7];
      if ( v4 )
      {
        Microsoft::Diagnostics::CAppIdCache::Dereference(v4, v2 + 8);
        v2[7] = 0LL;
        v2[8] = 0LL;
      }
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
