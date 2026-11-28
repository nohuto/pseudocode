/*
 * XREFs of ?_GetOppositeZoomLevel@CTileView@@AEAAMXZ @ 0x1802D50C0
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

float __fastcall CTileView::_GetOppositeZoomLevel(CTileView *this)
{
  float v2; // xmm1_4

  if ( !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
    return *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
  v2 = FLOAT_1_0;
  if ( *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 380LL) == 1.0 )
    return *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
  return v2;
}
