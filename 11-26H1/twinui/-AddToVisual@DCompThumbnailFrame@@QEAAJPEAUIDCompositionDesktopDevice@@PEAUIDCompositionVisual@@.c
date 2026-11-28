/*
 * XREFs of ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801C3964
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C15A0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801C3E24 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801C42D0 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801C4338 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::AddToVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual *a3)
{
  DCompThumbnailFrame *v5; // rbx
  struct IDCompositionDesktopDevice *v6; // r9
  int FrameVisuals; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = *(DCompThumbnailFrame **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                  (_lambda_aec159daf75c9a566e43618f77172940_ *)&v12,
                                  this);
  FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(this, v6);
  v8 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v9 = 16LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    DCompThumbnailFrame::_DestroyFrameVisuals(v5);
    return v8;
  }
  DCompThumbnailFrame::_PositionFrameVisuals(this);
  FrameVisuals = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
                   a3,
                   *((_QWORD *)this + 8),
                   0LL,
                   0LL);
  v8 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v9 = 19LL;
    goto LABEL_5;
  }
  return 0LL;
}
