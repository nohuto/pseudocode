/*
 * XREFs of ??1_Reallocation_guard@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@ULivePreviewResource@@@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@AEAAPEAULivePreviewResource@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@ULivePreviewResource@@@std@@@std@@YAXPEAULivePreviewResource@@QEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 */

void __fastcall std::vector<LivePreviewResource>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<LivePreviewResource>>(
      *(CContainerVisual ****)(a1 + 24),
      *(LivePreviewResource **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (const struct std::nothrow_t *)(96LL * *(_QWORD *)(a1 + 16)));
  }
}
