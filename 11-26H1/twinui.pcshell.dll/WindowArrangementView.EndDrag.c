/*
 * XREFs of ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 * Callers:
 *     ?OnCaptureChanged@WindowArrangementView@@UEAAJXZ
 *     ?OnKeyDown@WindowArrangementView@@UEAAJK@Z
 *     ?OnKeyUp@WindowArrangementView@@UEAAJK@Z
 *     ?OnPointerCancel@WindowArrangementView@@UEAAJXZ
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z
 *     _lambda_83894a20d7676cc7370719a196cbc3a9_::operator()
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?Cleanup@WindowArrangementView@@AEAAXXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowArrangementView::EndDrag(WindowArrangementView *this, char a2)
{
  int v4; // ecx
  __m128i v5; // xmm6
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  volatile int *v11; // rdx
  volatile int *v13; // rdx
  int v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __m128i v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_BYTE *)this + 314) )
  {
    *((_BYTE *)this + 314) = 1;
    if ( a2 )
    {
      v4 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 12) + 32LL))(
                        *((_QWORD *)this + 12),
                        &v16);
    }
    else
    {
      v4 = -1;
    }
    v14 = v4;
    v5 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                       (struct tagRECT *)&v16,
                       (__int64)this,
                       (__int64)&v14);
    v16 = v5;
    v17 = 1;
    v15 = 0LL;
    v6 = *((_QWORD *)this + 10);
    v7 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( v7(v6, &GUID_959cb746_add4_483a_8acd_059d06f3798a, &v15) >= 0 )
    {
      LOBYTE(v8) = a2 ^ 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, v8);
    }
    if ( a2 )
    {
      v9 = WindowArrangementView::ProcessDrop((__int64)this, v14);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1436LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        LOBYTE(v11) = 1;
        WindowArrangementView::Hide((WindowArrangementView *)(v5.m128i_i64[0] + 24), v11);
        WindowArrangementView::Cleanup((WindowArrangementView *)v5.m128i_i64[0]);
        TabletModeTelemetry::TMAppArrange::Stop(v5.m128i_i64[0] + 328, *(_DWORD *)_mm_srli_si128(v5, 8).m128i_i32[0]);
        return v10;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    LOBYTE(v13) = 1;
    WindowArrangementView::Hide((WindowArrangementView *)(v5.m128i_i64[0] + 24), v13);
    WindowArrangementView::Cleanup((WindowArrangementView *)v5.m128i_i64[0]);
    TabletModeTelemetry::TMAppArrange::Stop(v5.m128i_i64[0] + 328, *(_DWORD *)_mm_srli_si128(v5, 8).m128i_i32[0]);
  }
  return 0LL;
}
