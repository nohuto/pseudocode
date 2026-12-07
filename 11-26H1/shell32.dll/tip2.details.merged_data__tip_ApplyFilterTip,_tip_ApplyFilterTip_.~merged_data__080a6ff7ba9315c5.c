/*
 * XREFs of ??1?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::~merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 8);
  v2 = *(void **)(a1 + 320);
  *(_QWORD *)(a1 + 320) = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  std::wstring::_Tidy_deallocate((char **)(a1 + 280));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
