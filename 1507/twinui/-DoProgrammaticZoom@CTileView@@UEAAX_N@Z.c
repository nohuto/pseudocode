/*
 * XREFs of ?DoProgrammaticZoom@CTileView@@UEAAX_N@Z @ 0x1802CDC40
 * Callers:
 *     <none>
 * Callees:
 *     ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8 (-ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z.c)
 */

void __fastcall CTileView::DoProgrammaticZoom(CTileView *this, char a2)
{
  float v2; // xmm1_4

  if ( a2 )
    v2 = FLOAT_1_0;
  else
    v2 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 384LL);
  CZoom::ZoomToFocusedTileOrViewportCenter(
    (CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 344LL),
    v2,
    *((_DWORD *)this + 92),
    *((_DWORD *)this + 93),
    0);
}
