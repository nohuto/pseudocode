/*
 * XREFs of ?_OnTileAutoZoom@CTileView@@AEAAXPEAUTileAutoZoomEvent@@@Z @ 0x1802D84DC
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z @ 0x18011CE4C (-_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 */

void __fastcall CTileView::_OnTileAutoZoom(CTileView *this, struct TileAutoZoomEvent *a2)
{
  __int64 v2; // rdi
  bool v5; // zf
  float v6; // xmm6_4
  unsigned int v7; // r14d
  int v8; // r15d
  bool v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 17LL);
  v5 = *((_DWORD *)a2 + 8) == 100;
  *((_BYTE *)a2 + 16) = 1;
  if ( v5 )
    v6 = FLOAT_1_0;
  else
    v6 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
  if ( v6 != *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 372LL) )
  {
    *((_DWORD *)this + 241) = *((_DWORD *)this + 94);
    *((_DWORD *)this + 242) = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 128LL))((char *)this + 8);
    v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 128LL))((char *)this + 8);
    v8 = *((_DWORD *)a2 + 9);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 80LL))((char *)this + 32) )
    {
      v8 = *(_DWORD *)(*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this + 1) + 112LL))(
                        (char *)this + 8,
                        &v10)
         - v8;
      v7 = CTileView::_MirrorScrollPositionIfRTL((CSubView **)this, v7);
    }
    CZoom::ZoomCenteredAtPoint(
      (CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL),
      *((_DWORD *)this + 94),
      (float)(int)(v8 + v7),
      (float)*((int *)a2 + 10),
      v6,
      v9);
  }
}
