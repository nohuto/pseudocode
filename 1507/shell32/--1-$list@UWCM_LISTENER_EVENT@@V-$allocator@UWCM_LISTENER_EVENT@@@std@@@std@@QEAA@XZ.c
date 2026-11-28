/*
 * XREFs of ??1?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA@XZ @ 0x180026928
 * Callers:
 *     sub_1801771F6 @ 0x1801771F6 (sub_1801771F6.c)
 *     sub_1801778BC @ 0x1801778BC (sub_1801778BC.c)
 * Callees:
 *     ?clear@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ @ 0x18002694C (-clear@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<WCM_LISTENER_EVENT>::~list<WCM_LISTENER_EVENT>(void **a1)
{
  std::list<WCM_LISTENER_EVENT>::clear(a1);
  CZeroInitNew::operator delete(*a1);
}
