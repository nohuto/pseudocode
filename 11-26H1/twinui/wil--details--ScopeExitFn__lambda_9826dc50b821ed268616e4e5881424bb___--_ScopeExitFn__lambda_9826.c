/*
 * XREFs of wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801C38EC
 * Callers:
 *     _DCompThumbnailFrame::AddToVisual_::_1_::dtor$0 @ 0x1803C1966 (_DCompThumbnailFrame--AddToVisual_--_1_--dtor$0.c)
 * Callees:
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801C42D0 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DCompThumbnailFrame::_DestroyFrameVisuals(*(DCompThumbnailFrame **)a1);
  }
}
