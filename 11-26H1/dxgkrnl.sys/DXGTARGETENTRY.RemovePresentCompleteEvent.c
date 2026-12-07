/*
 * XREFs of ?RemovePresentCompleteEvent@DXGTARGETENTRY@@QEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGTARGETENTRY::RemovePresentCompleteEvent(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = *a2;
  if ( !*a2 )
  {
    return 3221225485LL;
  }
  v5 = a1 + 56;
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 != a1 + 56 )
  {
    v6 = v7 - 8;
  }
  while ( 1 )
  {
    if ( !v6 )
    {
      return 3221226021LL;
    }
    if ( *(_QWORD *)(v6 + 24) == v2 )
    {
      break;
    }
    v8 = *(_QWORD *)(v6 + 8);
    v6 = v8 - 8;
    if ( v8 == v5 )
    {
      v6 = 0LL;
    }
  }
  DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Remove(
    a1 + 40,
    v6);
  (**(void (__fastcall ***)(__int64, __int64))v6)(v6, 1LL);
  return 0LL;
}
