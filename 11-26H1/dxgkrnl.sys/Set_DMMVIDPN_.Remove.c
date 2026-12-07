/*
 * XREFs of ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 * Callers:
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callees:
 *     ?Remove@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAPEAVDMMVIDPN@@QEAV2@@Z
 */

__int64 __fastcall Set<DMMVIDPN>::Remove(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v6; // r8

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0LL;
  if ( v3 != a1 + 24 )
  {
    v4 = v3 - 8;
  }
  while ( v4 && v4 != a2 )
  {
    v6 = *(_QWORD *)(v4 + 8);
    v4 = v6 - 8;
    if ( v6 == a1 + 24 )
    {
      v4 = 0LL;
    }
  }
  return DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::Remove(a1 + 8, v4);
}
