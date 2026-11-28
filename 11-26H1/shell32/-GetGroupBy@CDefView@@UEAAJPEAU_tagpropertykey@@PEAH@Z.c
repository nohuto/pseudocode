/*
 * XREFs of ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180193F80
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801CA020 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18033FA20 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CDefView::GetGroupBy(CDefView *this, struct _tagpropertykey *a2, int *a3)
{
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 172) + 24LL))(
    *((_QWORD *)this + 172),
    a2,
    a3);
  return !a2->pid && IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid);
}
