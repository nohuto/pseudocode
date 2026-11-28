/*
 * XREFs of ??0?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@AEBU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@2@@Z @ 0x180324808
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1 @ 0x1803261B0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x180328E30 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180207C18 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 */

winrt *__fastcall winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
        winrt *a1,
        struct IUnknown *a2)
{
  IUnknown_vtbl *v3; // rbx

  *(_QWORD *)a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  v3 = a2->__vftable;
  *winrt::put_abi(a1, a2) = v3;
  return a1;
}
