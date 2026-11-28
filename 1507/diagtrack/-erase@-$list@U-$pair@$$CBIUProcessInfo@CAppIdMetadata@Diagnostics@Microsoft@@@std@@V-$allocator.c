/*
 * XREFs of ?erase@?$list@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180097884
 * Callers:
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180097180 (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180098530 (-_Destroy_if_not_nil@-$_Hash@V-$_Umap_traits@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(
        void **a1,
        _QWORD *a2,
        char *a3)
{
  _QWORD *v4; // rax
  __int64 v7; // rcx
  _QWORD *v9; // [rsp+60h] [rbp+18h]

  v4 = *(_QWORD **)a3;
  v9 = *(_QWORD **)a3;
  if ( a3 != *a1 )
  {
    **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
    if ( *((_QWORD *)a3 + 13) >= 8uLL )
      operator delete(*((void **)a3 + 10));
    *((_QWORD *)a3 + 13) = 7LL;
    *((_QWORD *)a3 + 12) = 0LL;
    *((_WORD *)a3 + 40) = 0;
    v7 = *((_QWORD *)a3 + 7);
    if ( v7 )
    {
      Microsoft::Diagnostics::CAppIdCache::Dereference(v7, a3 + 64);
      *((_QWORD *)a3 + 7) = 0LL;
      *((_QWORD *)a3 + 8) = 0LL;
    }
    operator delete(a3);
    a1[1] = (char *)a1[1] - 1;
    v4 = v9;
  }
  *a2 = v4;
  return a2;
}
