/*
 * XREFs of ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 * Callers:
 *     ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 * Callees:
 *     ?InsertTail@?$DoublyLinkedList@UDISPMODECHANGEREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 *     ?Release@NonReferenceCounted@@QEAA_KXZ
 *     ?RemoveHead@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@@@@QEAAPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@XZ
 */

char __fastcall Queue<VIDPN_MGR::DISPMODECHANGEREQUEST>::Enqueue(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r10
  _QWORD *v3; // r9
  _QWORD *v4; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rax

  v2 = a1 + 3;
  v3 = 0LL;
  v4 = (_QWORD *)a1[3];
  if ( v4 != a1 + 3 )
  {
    v3 = v4 - 1;
  }
  while ( v3 )
  {
    if ( v3 == a2 )
    {
      return 0;
    }
    v6 = (_QWORD *)v3[1];
    v3 = v6 - 1;
    if ( v6 == v2 )
    {
      v3 = 0LL;
    }
  }
  if ( DoublyLinkedList<VIDPN_MGR::DISPMODECHANGEREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::DISPMODECHANGEREQUEST>>::InsertTail(
         a1 + 1,
         a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 113;
  }
  v8 = a1[7];
  if ( v8 && a1[5] > v8 )
  {
    v9 = DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::RemoveHead((__int64)(a1 + 1));
    NonReferenceCounted::Release((NonReferenceCounted *)(v9 + 3));
  }
  return 1;
}
