/*
 * XREFs of ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?CompleteAutoScroll@CTileView@@UEAAJXZ @ 0x1802CD990 (-CompleteAutoScroll@CTileView@@UEAAJXZ.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z @ 0x1802D7FC0 (-_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z.c)
 *     ?BeginAutoScroll@CAutoScroll@@QEAAJ_NHPEAUIDirectManipulationViewport@@@Z @ 0x1802F0378 (-BeginAutoScroll@CAutoScroll@@QEAAJ_NHPEAUIDirectManipulationViewport@@@Z.c)
 *     ?OnViewportStatusChanged@CViewPortEventHandler@CAutoScroll@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802F05B0 (-OnViewportStatusChanged@CViewPortEventHandler@CAutoScroll@@UEAAJPEAUIDirectManipulationViewport.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoScroll::EndAutoScroll(CAutoScroll *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi

  v1 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
           *((_QWORD *)this + 1),
           1LL,
           0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 256LL))(
      *((_QWORD *)this + 2),
      *((unsigned int *)this + 9));
    v3 = *((_QWORD *)this + 2);
    *((_DWORD *)this + 9) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, *((unsigned int *)this + 10));
    *((_DWORD *)this + 10) = 0;
    *((_BYTE *)this + 32) = 0;
  }
  return v1;
}
