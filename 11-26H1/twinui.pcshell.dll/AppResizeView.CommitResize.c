/*
 * XREFs of ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?OnKeyDown@AppResizeView@@UEAAJK@Z
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?Cleanup@AppResizeView@@AEAAXXZ
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppResizeView::CommitResize(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  __m128i v4; // xmm6
  int v5; // eax
  unsigned int v6; // edi
  volatile int *v7; // rdx
  __int64 v8; // rdx
  HRESULT v10; // eax
  volatile int *v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  volatile int *v14; // rdx
  __int64 v15; // rdx
  volatile int *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  int v20; // [rsp+30h] [rbp-50h] BYREF
  __m128i v21; // [rsp+38h] [rbp-48h]
  char v22; // [rsp+48h] [rbp-38h]
  _QWORD v23[3]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 1;
    v20 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 8) + 32LL))(
                       *((_QWORD *)this + 8),
                       v23);
    v4 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                       (struct tagRECT *)v23,
                       (__int64)this,
                       (__int64)&v20);
    v21 = v4;
    v22 = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 104LL))(*((_QWORD *)this + 7));
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v5 = AppResizeView::QueryResizeApps((__int64)this, v20, (__int64)a2, &v18);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        552LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      LOBYTE(v7) = 1;
      AppResizeView::Hide((AppResizeView *)(v4.m128i_i64[0] + 24), v7);
      AppResizeView::Cleanup((AppResizeView *)v4.m128i_i64[0], v8);
      TabletModeTelemetry::TMAppResize::Stop(v4.m128i_i64[0] + 152, *(_DWORD *)_mm_srli_si128(v4, 8).m128i_i32[0]);
      return v6;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &ppvOut);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        555LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      LOBYTE(v11) = 1;
      AppResizeView::Hide((AppResizeView *)(v4.m128i_i64[0] + 24), v11);
      AppResizeView::Cleanup((AppResizeView *)v4.m128i_i64[0], v12);
      TabletModeTelemetry::TMAppResize::Stop(v4.m128i_i64[0] + 152, *(_DWORD *)_mm_srli_si128(v4, 8).m128i_i32[0]);
      return v6;
    }
    v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v18);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        556LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      LOBYTE(v14) = 1;
      AppResizeView::Hide((AppResizeView *)(v4.m128i_i64[0] + 24), v14);
      AppResizeView::Cleanup((AppResizeView *)v4.m128i_i64[0], v15);
      TabletModeTelemetry::TMAppResize::Stop(v4.m128i_i64[0] + 152, *(_DWORD *)_mm_srli_si128(v4, 8).m128i_i32[0]);
      return v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    LOBYTE(v16) = 1;
    AppResizeView::Hide((AppResizeView *)(v4.m128i_i64[0] + 24), v16);
    AppResizeView::Cleanup((AppResizeView *)v4.m128i_i64[0], v17);
    TabletModeTelemetry::TMAppResize::Stop(v4.m128i_i64[0] + 152, *(_DWORD *)_mm_srli_si128(v4, 8).m128i_i32[0]);
  }
  return 0LL;
}
