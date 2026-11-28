/*
 * XREFs of ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180108DC8
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180108920 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x180108AC4 (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180108D98 (--1-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180108E04 (--1-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_JV-$s.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x180108F38 (--1ComponentUIPlugin@@UEAA@XZ.c)
 *     ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180109050 (--1-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1805021BC (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@@Z @ 0x1804FC084 (-_Freenode@-$_List_buy@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pa.c)
 */

_QWORD **__fastcall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD **result; // rax
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  result = *(_QWORD ***)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      result = (_QWORD **)std::_List_buy<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Freenode();
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  return result;
}
