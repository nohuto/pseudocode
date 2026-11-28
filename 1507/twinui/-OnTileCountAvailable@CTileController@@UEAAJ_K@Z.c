/*
 * XREFs of ?OnTileCountAvailable@CTileController@@UEAAJ_K@Z @ 0x180117010
 * Callers:
 *     ?OnTileCountAvailable@CGridModelModify@@UEAAJ_K@Z @ 0x180114240 (-OnTileCountAvailable@CGridModelModify@@UEAAJ_K@Z.c)
 * Callees:
 *     ?SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z @ 0x1801129B0 (-SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z.c)
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::OnTileCountAvailable(CTileController *this, __int64 a2)
{
  unsigned int v2; // ebp
  CGridSQMRecorder *v4; // rbx
  struct ITileView *v5; // r14
  struct ITileModel *v6; // r15
  struct IGridLayout *v7; // rsi
  void (__fastcall *v8)(CGridSQMRecorder *, struct IGridLayout *, struct ITileModel *, struct ITileView *, unsigned int); // rdi

  v2 = a2;
  if ( !*((_BYTE *)this + 424) )
    CTileController::_OnVisibleRegionRealized((CTileController *)((char *)this - 16), a2 != 0);
  if ( (*((_BYTE *)this + 120) & 0x40) != 0 )
  {
    *((_DWORD *)this + 124) |= 2u;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 600LL))(*((_QWORD *)this + 8));
  }
  v4 = (CGridSQMRecorder *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    v5 = (struct ITileView *)*((_QWORD *)this + 8);
    v6 = (struct ITileModel *)*((_QWORD *)this + 6);
    v7 = (struct IGridLayout *)*((_QWORD *)this + 16);
    v8 = *(void (__fastcall **)(CGridSQMRecorder *, struct IGridLayout *, struct ITileModel *, struct ITileView *, unsigned int))(*(_QWORD *)v4 + 88LL);
    if ( v8 == CGridSQMRecorder::SQMCurrentView )
      CGridSQMRecorder::SQMCurrentView(v4, v7, v6, v5, v2);
    else
      v8(v4, v7, v6, v5, v2);
  }
  return 0LL;
}
