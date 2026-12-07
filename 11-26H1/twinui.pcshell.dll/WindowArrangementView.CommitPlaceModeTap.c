/*
 * XREFs of ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 * Callers:
 *     ?CommitCurrentPlacement@WindowArrangementView@@UEAAJXZ
 *     ?PlaceModeTap@WindowArrangementView@@UEAAJUtagPOINT@@@Z
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?Cleanup@WindowArrangementView@@AEAAXXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowArrangementView::CommitPlaceModeTap(__int64 a1, int a2)
{
  __m128i v2; // xmm6
  __int64 v3; // r9
  int v4; // eax
  volatile int *v5; // rdx
  unsigned int v6; // edi
  volatile int *v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __m128i v10; // [rsp+30h] [rbp-38h]
  char v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = a2;
  if ( !*(_BYTE *)(a1 + 314) )
  {
    *(_BYTE *)(a1 + 314) = 1;
    v2 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                       &v9,
                       a1,
                       (__int64)&v13);
    v10 = v2;
    v11 = 1;
    v4 = WindowArrangementView::ProcessDrop(v3, v13);
    v6 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        599LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v4);
      LOBYTE(v7) = 1;
      WindowArrangementView::Hide((WindowArrangementView *)(v2.m128i_i64[0] + 24), v7);
      WindowArrangementView::Cleanup((WindowArrangementView *)v2.m128i_i64[0]);
      TabletModeTelemetry::TMAppArrange::Stop(v2.m128i_i64[0] + 328, *(_DWORD *)_mm_srli_si128(v2, 8).m128i_i32[0]);
      return v6;
    }
    LOBYTE(v5) = 1;
    WindowArrangementView::Hide((WindowArrangementView *)(v2.m128i_i64[0] + 24), v5);
    WindowArrangementView::Cleanup((WindowArrangementView *)v2.m128i_i64[0]);
    TabletModeTelemetry::TMAppArrange::Stop(v2.m128i_i64[0] + 328, *(_DWORD *)_mm_srli_si128(v2, 8).m128i_i32[0]);
  }
  return 0LL;
}
