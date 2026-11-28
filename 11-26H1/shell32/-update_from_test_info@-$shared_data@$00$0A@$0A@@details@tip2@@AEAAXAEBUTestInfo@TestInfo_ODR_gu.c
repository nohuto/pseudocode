/*
 * XREFs of ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1801B198C
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E02A0 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800E26E4 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1800E3C08 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tip2::details::shared_data<1,0,0>::update_from_test_info(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 64) |= *(_DWORD *)(a2 + 20);
  if ( *(_QWORD *)(a2 + 24) )
    tip2::details::shared_data<1,0,0>::deserialize_data(a1, a2);
  else
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
}
