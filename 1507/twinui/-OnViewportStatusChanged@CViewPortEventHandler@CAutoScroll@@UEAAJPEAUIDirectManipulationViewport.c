/*
 * XREFs of ?OnViewportStatusChanged@CViewPortEventHandler@CAutoScroll@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802F05B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508 (-EndAutoScroll@CAutoScroll@@QEAAJXZ.c)
 */

__int64 __fastcall CAutoScroll::CViewPortEventHandler::OnViewportStatusChanged(__int64 a1, __int64 a2, int a3)
{
  if ( a3 != 4 )
    CAutoScroll::EndAutoScroll(*(CAutoScroll **)(a1 + 16));
  return 0LL;
}
