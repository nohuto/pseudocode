/*
 * XREFs of ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180115918
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180115740 (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180115A10 (-Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0SyncProviderRecycleBinLinks@@QEAA@XZ @ 0x1803CA3FC (--0SyncProviderRecycleBinLinks@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Button **a3)
{
  int v6; // ebx
  SyncProviderRecycleBinLinks *v7; // rax
  DirectUI::Button *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (SyncProviderRecycleBinLinks *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    SyncProviderRecycleBinLinks::SyncProviderRecycleBinLinks(v7);
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
