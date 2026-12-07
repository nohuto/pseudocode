/*
 * XREFs of ?Remove@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 * Callers:
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAEQEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNPRESENTPATH@@@@QEBAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 */

__int64 __fastcall Set<DMMVIDPNPRESENTPATH>::Remove(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx

  v3 = Set<DMMVIDPNPRESENTPATH>::FindByValue(a1, a2);
  if ( !DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::ContainsByReference(
          a1 + 8,
          (__int64)v3) )
  {
    return 0LL;
  }
  v5 = (_QWORD *)(v4 + 8);
  v6 = *(_QWORD *)(v4 + 8);
  if ( *(_QWORD *)(v6 + 8) != v4 + 8 || (v7 = *(_QWORD **)(v4 + 16), (_QWORD *)*v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *v5 = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  --*(_QWORD *)(a1 + 40);
  return v4;
}
