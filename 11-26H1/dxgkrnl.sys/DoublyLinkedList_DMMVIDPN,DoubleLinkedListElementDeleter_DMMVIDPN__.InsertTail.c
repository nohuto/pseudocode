/*
 * XREFs of ?InsertTail@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAEQEAVDMMVIDPN@@@Z
 * Callers:
 *     ?Add@?$Set@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?Enqueue@?$Queue@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAEQEBVDMMVIDPN@@@Z
 */

char __fastcall DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::InsertTail(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  _QWORD *v4; // rcx
  char result; // al

  if ( DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::ContainsByReference(a1, a2) )
  {
    return 0;
  }
  v4 = *(_QWORD **)(v2 + 24);
  if ( *v4 != v2 + 16 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v3 + 16) = v4;
  *(_QWORD *)(v3 + 8) = v2 + 16;
  *v4 = v3 + 8;
  *(_QWORD *)(v2 + 24) = v3 + 8;
  result = 1;
  ++*(_QWORD *)(v2 + 32);
  return result;
}
