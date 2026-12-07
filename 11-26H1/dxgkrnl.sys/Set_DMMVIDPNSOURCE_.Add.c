/*
 * XREFs of ?Add@?$Set@VDMMVIDPNSOURCE@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 * Callers:
 *     ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 * Callees:
 *     ?InsertTail@?$DoublyLinkedList@UDISPMODECHANGEREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNSOURCE>::Add(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  _QWORD *v3; // r9
  __int64 v4; // rax
  __int64 v6; // rcx

  v2 = a1 + 24;
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != a1 + 24 )
  {
    v3 = (_QWORD *)(v4 - 8);
  }
  while ( v3 )
  {
    if ( v3 == a2 )
    {
      return 0;
    }
    v6 = v3[1];
    v3 = (_QWORD *)(v6 - 8);
    if ( v6 == v2 )
    {
      v3 = 0LL;
    }
  }
  if ( DoublyLinkedList<VIDPN_MGR::DISPMODECHANGEREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::DISPMODECHANGEREQUEST>>::InsertTail(
         (_QWORD *)(a1 + 8),
         a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 1;
}
