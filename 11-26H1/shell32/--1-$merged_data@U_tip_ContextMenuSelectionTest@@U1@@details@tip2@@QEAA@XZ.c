/*
 * XREFs of ??1?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212818
 * Callers:
 *     ?Release@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E127C (-Release@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x180212D1C (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::~merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  v2 = (void *)a1[38];
  a1[38] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
