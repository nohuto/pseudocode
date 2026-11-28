/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800C4320
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800C2A20 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddListener(CBandWorkArea *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CBandWorkArea *)((char *)this + 136), a2, a3);
}
