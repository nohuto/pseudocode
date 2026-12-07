/*
 * XREFs of ?SetCompleteEvents@DXGTARGETENTRY@@QEAAXXZ
 * Callers:
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 * Callees:
 *     ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGTARGETENTRY::SetCompleteEvents(DXGTARGETENTRY *this)
{
  _QWORD *v1; // rsi
  PRKEVENT *v2; // rbx
  DXGTARGETENTRY *v3; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rbx

  v1 = (_QWORD *)((char *)this + 56);
  v2 = 0LL;
  v3 = (DXGTARGETENTRY *)*((_QWORD *)this + 7);
  if ( v3 != (DXGTARGETENTRY *)((char *)this + 56) )
  {
    v2 = (PRKEVENT *)((char *)v3 - 8);
  }
  while ( v2 )
  {
    KeSetEvent(v2[3], 0, 0);
    v5 = v2[1];
    v2 = (PRKEVENT *)(v5 - 1);
    if ( v5 == v1 )
    {
      v2 = 0LL;
    }
  }
  v6 = 0LL;
  if ( (_QWORD *)*v1 != v1 )
  {
    v6 = *v1 - 8LL;
  }
  while ( v6 )
  {
    v7 = *(_QWORD **)(v6 + 8);
    DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Remove(
      (__int64)this + 40,
      v6);
    (**(void (__fastcall ***)(__int64, __int64))v6)(v6, 1LL);
    v6 = (__int64)(v7 - 1);
    if ( v7 == v1 )
    {
      v6 = 0LL;
    }
  }
}
