/*
 * XREFs of ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?InsertTail@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 *     ?Release@NonReferenceCounted@@QEAA_KXZ
 *     ?RemoveHead@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@@@@QEAAPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@XZ
 */

char __fastcall Queue<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>>::Enqueue(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r10
  _QWORD *v3; // r9
  _QWORD *v4; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rax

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
  if ( DoublyLinkedList<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>>>::InsertTail(
         a1 + 1,
         a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 113;
  }
  v7 = a1[7];
  if ( v7 )
  {
    if ( a1[5] > v7 )
    {
      v8 = DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::RemoveHead((__int64)(a1 + 1));
      NonReferenceCounted::Release((NonReferenceCounted *)(v8 + 3));
    }
  }
  return 1;
}
