/*
 * XREFs of ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 * Callers:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 * Callees:
 *     ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<1,1,1>::complete_helper(__int64 a1, int a2, unsigned int a3)
{
  *(_DWORD *)(a1 + 64) |= a2 | 0x300;
  if ( *(_QWORD *)(a1 + 240) )
  {
    tip2::details::shared_data<1,1,1>::complete_helper(a1, a3);
  }
}
