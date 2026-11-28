/*
 * XREFs of ?_ProcessMouseScrollWheelZoom@CTileView@@AEAAXFMM@Z @ 0x1802D8EA0
 * Callers:
 *     ?FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDD10 (-FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 */

void __fastcall CTileView::_ProcessMouseScrollWheelZoom(CTileView *this, __int16 a2, float a3, float a4)
{
  int v5; // ecx
  float v6; // xmm0_4
  __int64 v7; // rcx
  bool v8; // [rsp+28h] [rbp-10h]

  *((_DWORD *)this + 243) += a2;
  v5 = *((_DWORD *)this + 243);
  if ( v5 > -*((_DWORD *)this + 134) )
  {
    if ( v5 < *((_DWORD *)this + 134) )
      return;
    v6 = FLOAT_1_0;
  }
  else
  {
    v6 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
  }
  *((_DWORD *)this + 243) = 0;
  v7 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  if ( v6 != *(float *)(v7 + 380) )
  {
    *(_BYTE *)(v7 + 427) = 1;
    CZoom::ZoomCenteredAtPoint(
      (CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL),
      *((_DWORD *)this + 94),
      a3,
      a4,
      v6,
      v8);
  }
}
