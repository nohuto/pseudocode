/*
 * XREFs of ??$_Uninitialized_move@PEAULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@YAPEAULivePreviewResource@@QEAU1@0PEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@ULivePreviewResource@@@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@AEAAPEAULivePreviewResource@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@ULivePreviewResource@@@std@@@std@@YAXPEAULivePreviewResource@@QEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 *     ??0LivePreviewResource@@QEAA@AEBU0@@Z
 */

LivePreviewResource *__fastcall std::_Uninitialized_move<LivePreviewResource *>(
        struct LivePreviewResource *a1,
        const struct LivePreviewResource *a2,
        LivePreviewResource *a3)
{
  const struct LivePreviewResource *i; // rdi

  for ( i = a1; i != a2; i = (const struct LivePreviewResource *)((char *)i + 96) )
  {
    LivePreviewResource::LivePreviewResource(a3, i);
    a3 = (LivePreviewResource *)((char *)a3 + 96);
  }
  std::_Destroy_range<std::allocator<LivePreviewResource>>((CContainerVisual ***)a3, a3);
  return a3;
}
