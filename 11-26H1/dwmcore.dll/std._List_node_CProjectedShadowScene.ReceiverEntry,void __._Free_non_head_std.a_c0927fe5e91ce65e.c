/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@std@@@?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1ReceiverEntry@CProjectedShadowScene@@QEAA@XZ
 */

void __fastcall std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rdi
  void **v3; // rbx

  **(_QWORD **)(a2 + 8) = 0LL;
  v2 = *(void ***)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v3 = (void **)*v2;
      CProjectedShadowScene::ReceiverEntry::~ReceiverEntry(v2 + 2);
      std::_Deallocate<16>(v2, 0x78uLL);
      v2 = v3;
    }
    while ( v3 );
  }
}
