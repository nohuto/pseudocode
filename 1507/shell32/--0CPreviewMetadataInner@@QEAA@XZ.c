/*
 * XREFs of ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180095370
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001B138 (--$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 *     ??0CSaveDialogPreviewMetadataInner@@QEAA@XZ @ 0x1800FE350 (--0CSaveDialogPreviewMetadataInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800972F4 (--0CElementWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CPreviewMetadataInner *__fastcall CPreviewMetadataInner::CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  CElementWithSite::CElementWithSite(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  if ( !CPreviewMetadataInner::s_dwMaxViewableItems )
  {
    pcbData = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"DetailsPaneMaxAutoExtract",
           24,
           0LL,
           &CPreviewMetadataInner::s_dwMaxViewableItems,
           &pcbData)
      || !CPreviewMetadataInner::s_dwMaxViewableItems )
    {
      CPreviewMetadataInner::s_dwMaxViewableItems = 15;
    }
  }
  *((_DWORD *)this + 85) = -1;
  return this;
}
