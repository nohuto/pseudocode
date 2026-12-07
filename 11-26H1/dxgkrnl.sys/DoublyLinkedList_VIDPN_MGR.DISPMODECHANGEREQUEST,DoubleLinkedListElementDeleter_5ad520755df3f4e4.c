/*
 * XREFs of ?InsertTail@?$DoublyLinkedList@UDISPMODECHANGEREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 * Callers:
 *     ?Add@?$Set@VDMMVIDPNSOURCE@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 *     ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DoublyLinkedList<VIDPN_MGR::DISPMODECHANGEREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::DISPMODECHANGEREQUEST>>::InsertTail(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // r11
  _QWORD *v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  char result; // al

  if ( a2 )
  {
    v3 = a1 + 2;
    v4 = 0LL;
    v5 = (_QWORD *)a1[2];
    if ( v5 != a1 + 2 )
    {
      v4 = v5 - 1;
    }
    while ( v4 )
    {
      if ( v4 == a2 )
      {
        return 0;
      }
      v7 = (_QWORD *)v4[1];
      v4 = v7 - 1;
      if ( v7 == v3 )
      {
        v4 = 0LL;
      }
    }
  }
  v6 = (_QWORD *)a1[3];
  if ( (_QWORD *)*v6 != a1 + 2 )
  {
    __fastfail(3u);
  }
  a2[2] = v6;
  a2[1] = a1 + 2;
  *v6 = a2 + 1;
  a1[3] = a2 + 1;
  result = 1;
  ++a1[4];
  return result;
}
