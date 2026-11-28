/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801C2CBC
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801C2BEC (--$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1-g_szSaveDialogMetadata.c)
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802BFB50 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$Standar.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801C2E18 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // esi
  DirectUI::Layout *v6; // rax
  DirectUI::Layout *v7; // rbx
  __int64 v9; // [rsp+28h] [rbp-D0h]
  __int64 v10; // [rsp+30h] [rbp-C8h]
  WCHAR Buffer[64]; // [rsp+50h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(a1, a2);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource((__int64)g_hinst, 8LL, L"PreviewMetadata", *a3, a1, v9, v10, a3);
    if ( ElementFromResource >= 0 )
    {
      LoadStringW(g_hinst, 0x9551u, Buffer, 64);
      DirectUI::Element::SetAccessible(*a3, 1);
      DirectUI::Element::SetAccName(*a3, Buffer);
      DirectUI::Element::SetAccRole(*a3, 35);
      v6 = (DirectUI::Layout *)wil::details::heap_allocator::allocate(0x58uLL);
      v7 = v6;
      if ( v6 )
      {
        DirectUI::Layout::Layout(v6);
        *((_BYTE *)v7 + 84) = 0;
        *(_QWORD *)v7 = &MetadataLayout::`vftable';
        ElementFromResource = 0;
        *((_QWORD *)v7 + 4) = 0LL;
        *((_QWORD *)v7 + 5) = 0LL;
        *((_QWORD *)v7 + 8) = 0LL;
        DirectUI::Element::SetLayout(*a3, v7);
        return (unsigned int)ElementFromResource;
      }
      ElementFromResource = -2147024882;
    }
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
  }
  return (unsigned int)ElementFromResource;
}
