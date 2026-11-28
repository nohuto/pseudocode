/*
 * XREFs of ??0CSaveDialogPreviewMetadataInner@@QEAA@XZ @ 0x1800FE350
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18012913C (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@.c)
 * Callees:
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180095370 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::CSaveDialogPreviewMetadataInner(
        CSaveDialogPreviewMetadataInner *this)
{
  CPreviewMetadataInner::CPreviewMetadataInner(this);
  *((_DWORD *)this + 97) = -2147467259;
  *(_QWORD *)this = &CSaveDialogPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSaveDialogPreviewMetadataInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 46) = &CSaveDialogPreviewMetadataInner::`vftable';
  return this;
}
