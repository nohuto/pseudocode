/*
 * XREFs of ?InsertTail@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DoublyLinkedList<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>>>::InsertTail(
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
      v6 = (_QWORD *)v4[1];
      v4 = v6 - 1;
      if ( v6 == v3 )
      {
        v4 = 0LL;
      }
    }
  }
  v7 = (_QWORD *)a1[3];
  if ( (_QWORD *)*v7 != a1 + 2 )
  {
    __fastfail(3u);
  }
  a2[2] = v7;
  a2[1] = a1 + 2;
  *v7 = a2 + 1;
  a1[3] = a2 + 1;
  result = 1;
  ++a1[4];
  return result;
}
