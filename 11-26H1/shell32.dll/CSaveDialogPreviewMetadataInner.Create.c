/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // esi
  __int64 v6; // rdx
  LPVOID v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-D0h]
  __int64 v11; // [rsp+30h] [rbp-C8h]
  WCHAR Buffer[64]; // [rsp+50h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(
                          (__int64)a1,
                          (__int64)a2,
                          (__int64 *)a3);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)g_hinst,
                            8u,
                            (__int64)L"PreviewMetadata",
                            (__int64)*a3,
                            (__int64)a1,
                            v10,
                            v11,
                            a3);
    if ( ElementFromResource >= 0 )
    {
      LoadStringW(g_hinst, 0x9551u, Buffer, 64);
      LOBYTE(v6) = 1;
      DirectUI::Element::SetAccessible((__int64)*a3, v6);
      DirectUI::Element::SetAccName((__int64)*a3, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)*a3, 35LL);
      v7 = wil::details::heap_allocator::allocate(0x58uLL);
      v8 = (__int64)v7;
      if ( v7 )
      {
        DirectUI::Layout::Layout((__int64)v7);
        *(_BYTE *)(v8 + 84) = 0;
        *(_QWORD *)v8 = &MetadataLayout::`vftable';
        ElementFromResource = 0;
        *(_QWORD *)(v8 + 32) = 0LL;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_QWORD *)(v8 + 64) = 0LL;
        DirectUI::Element::SetLayout((__int64)*a3, v8);
        return (unsigned int)ElementFromResource;
      }
      ElementFromResource = -2147024882;
    }
    DirectUI::Element::Destroy((__int64)*a3, 0LL);
    *a3 = 0LL;
  }
  return (unsigned int)ElementFromResource;
}
