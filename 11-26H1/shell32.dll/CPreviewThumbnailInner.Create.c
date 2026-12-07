/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewThumbnailInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // ebx
  CPreviewThumbnailInner *v7; // rax
  UUID *v8; // rdi
  struct DirectUI::Element *v9; // rcx
  HINSTANCE v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-91h]
  __int64 v14; // [rsp+30h] [rbp-89h]
  struct DirectUI::Element *v15; // [rsp+50h] [rbp-69h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-59h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CPreviewThumbnailInner *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = (UUID *)v7;
  if ( v7 )
  {
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
    v15 = (struct DirectUI::Element *)v8;
    if ( UuidCreateSequential(v8 + 16)
      || (v6 = DirectUI::Element::Initialize((__int64)v15, 2LL, (__int64)a1, (__int64)a2), v6 < 0)
      || (v6 = DirectUI::Element::SetActive((__int64)v15, 1LL), v6 < 0)
      || (v6 = DUI_CreateElementFromResource(
                 (__int64)g_hinst,
                 7u,
                 (__int64)L"PreviewThumbnail",
                 (__int64)v15,
                 0LL,
                 v13,
                 v14,
                 &v15),
          v6 < 0) )
    {
      v9 = v15;
    }
    else
    {
      v11 = g_hinst;
      *a3 = v15;
      LoadStringW(v11, 0x9557u, Buffer, 64);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible((__int64)v15, v12);
      DirectUI::Element::SetAccName((__int64)v15, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)v15, 40LL);
      v9 = 0LL;
      v15 = 0LL;
    }
    if ( v9 )
    {
      DirectUI::Element::Destroy((__int64)v9, 0LL);
    }
  }
  return (unsigned int)v6;
}
