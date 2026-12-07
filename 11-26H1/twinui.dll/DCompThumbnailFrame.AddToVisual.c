/*
 * XREFs of ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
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
