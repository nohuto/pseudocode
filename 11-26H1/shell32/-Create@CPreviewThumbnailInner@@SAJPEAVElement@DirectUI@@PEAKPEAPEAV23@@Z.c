/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801135E4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801DE370 (--$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1-g_szPreviewThumbnailInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802BFAD0 (-CreateInstance@-$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180113814 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Create(struct DirectUI::Element *a1, unsigned int *a2, UUID **a3)
{
  int ElementFromResource; // ebx
  CPreviewThumbnailInner *v7; // rax
  UUID *v8; // rdi
  DirectUI::Element *v9; // rcx
  HINSTANCE v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-91h]
  __int64 v13; // [rsp+30h] [rbp-89h]
  UUID *v14; // [rsp+50h] [rbp-69h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-59h] BYREF

  *a3 = 0LL;
  ElementFromResource = -2147024882;
  v7 = (CPreviewThumbnailInner *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = (UUID *)v7;
  if ( v7 )
  {
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
    v14 = v8;
    if ( UuidCreateSequential(v8 + 16)
      || (ElementFromResource = DirectUI::Element::Initialize((DirectUI::Element *)v14, 2u, a1, a2),
          ElementFromResource < 0)
      || (ElementFromResource = DirectUI::Element::SetActive((DirectUI::Element *)v14, 1), ElementFromResource < 0)
      || (ElementFromResource = DUI_CreateElementFromResource(
                                  (__int64)g_hinst,
                                  7LL,
                                  L"PreviewThumbnail",
                                  (struct DirectUI::Element *)v14,
                                  0LL,
                                  v12,
                                  v13,
                                  (struct DirectUI::Element **)&v14),
          ElementFromResource < 0) )
    {
      v9 = (DirectUI::Element *)v14;
    }
    else
    {
      v11 = g_hinst;
      *a3 = v14;
      LoadStringW(v11, 0x9557u, Buffer, 64);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v14, 1);
      DirectUI::Element::SetAccName((DirectUI::Element *)v14, Buffer);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v14, 40);
      v9 = 0LL;
      v14 = 0LL;
    }
    if ( v9 )
      DirectUI::Element::Destroy(v9, 0);
  }
  return (unsigned int)ElementFromResource;
}
