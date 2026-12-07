/*
 * XREFs of ??$_Destroy_range@V?$allocator@ULivePreviewResource@@@std@@@std@@YAXPEAULivePreviewResource@@QEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@YAPEAULivePreviewResource@@QEAU1@0PEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@QEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ?_Change_array@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@AEAAXQEAULivePreviewResource@@_K1@Z
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ??1LivePreviewResource@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<LivePreviewResource>>(
        CContainerVisual ***this,
        LivePreviewResource *a2)
{
  CContainerVisual ***v3; // rbx

  if ( this != (CContainerVisual ***)a2 )
  {
    v3 = this;
    do
    {
      LivePreviewResource::~LivePreviewResource(v3);
      v3 += 12;
    }
    while ( v3 != (CContainerVisual ***)a2 );
  }
}
