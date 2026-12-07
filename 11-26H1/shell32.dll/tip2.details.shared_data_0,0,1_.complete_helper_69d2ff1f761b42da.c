/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 * Callers:
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,1>::complete_helper(__int64 a1)
{
  *(_DWORD *)(a1 + 64) |= 0x300u;
  if ( *(_QWORD *)(a1 + 240) )
  {
    tip2::details::shared_data<0,0,1>::complete_helper(a1, 2u);
  }
}
