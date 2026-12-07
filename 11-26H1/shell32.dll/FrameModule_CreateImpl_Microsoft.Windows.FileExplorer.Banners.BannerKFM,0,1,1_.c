/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callees:
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(
        __int64 a1,
        __int64 a2,
        Microsoft::Windows::FileExplorer::Banners::BannerBase **a3)
{
  int v6; // ebx
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)wil::details::heap_allocator::allocate(0x108uLL);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v7);
    *((_QWORD *)v8 + 32) = 0LL;
    *(_QWORD *)v8 = &Microsoft::Windows::FileExplorer::Banners::BannerKFM::`vftable';
    v6 = DirectUI::Button::Initialize((__int64)v8, 0LL, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive((__int64)v8, 1LL), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create((__int64)&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout((__int64)v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
