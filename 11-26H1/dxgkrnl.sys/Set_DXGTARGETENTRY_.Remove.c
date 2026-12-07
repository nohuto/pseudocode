/*
 * XREFs of ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 * Callers:
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?ReleaseTargetOwnershipNoDmm@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 */

__int64 __fastcall Set<DXGTARGETENTRY>::Remove(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r11
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx

  v3 = Set<DXGTARGETENTRY>::FindByValue(a1, a2);
  if ( !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
          a1 + 8,
          v3) )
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
