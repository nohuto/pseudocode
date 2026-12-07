/*
 * XREFs of ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 * Callers:
 *     ?RemovePresentCompleteEvent@DXGTARGETENTRY@@QEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?SetCompleteEvents@DXGTARGETENTRY@@QEAAXXZ
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 */

__int64 __fastcall DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Remove(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 result; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx

  if ( !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
          a1,
          a2) )
  {
    return 0LL;
  }
  v5 = (_QWORD *)(v2 + 8);
  v6 = *(_QWORD *)(v2 + 8);
  if ( *(_QWORD *)(v6 + 8) != v2 + 8 || (v7 = *(_QWORD **)(v2 + 16), (_QWORD *)*v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *v5 = 0LL;
  result = v2;
  *(_QWORD *)(v2 + 16) = 0LL;
  --*(_QWORD *)(v3 + 32);
  return result;
}
