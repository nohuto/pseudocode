/*
 * XREFs of ??$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YAPEAVCSaveDialogPreviewMetadata@@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

CFrameModule *DirectUI::HNewAndZero<CSaveDialogPreviewMetadata>()
{
  CFrameModule *v0; // rax
  CFrameModule *v1; // rbx

  v0 = (CFrameModule *)wil::details::heap_allocator::allocate(0xE8uLL);
  v1 = v0;
  if ( v0 )
  {
    CFrameModule::CFrameModule(v0);
    *(_QWORD *)v1 = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v1 + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_QWORD *)v1 + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v1 + 28) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  }
  return v1;
}
