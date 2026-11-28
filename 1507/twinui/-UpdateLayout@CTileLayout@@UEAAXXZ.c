/*
 * XREFs of ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z @ 0x1801158A8 (-_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?AllowImplicitFencePosts@CTileLayout@@UEAAX_N@Z @ 0x180593930 (-AllowImplicitFencePosts@CTileLayout@@UEAAX_N@Z.c)
 *     ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660 (-Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z.c)
 *     ?HideTile@CTileLayout@@UEAAJI@Z @ 0x180596900 (-HideTile@CTileLayout@@UEAAJI@Z.c)
 *     ?LockMinimumWidth@CTileLayout@@UEAAX_N@Z @ 0x180596AC0 (-LockMinimumWidth@CTileLayout@@UEAAX_N@Z.c)
 *     ?SetRenderLastTowerFull@CTileLayout@@UEAAJ_K_N@Z @ 0x180596E00 (-SetRenderLastTowerFull@CTileLayout@@UEAAJ_K_N@Z.c)
 *     ?SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z @ 0x180596EA0 (-SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z.c)
 *     ?ShowTile@CTileLayout@@UEAAXI@Z @ 0x180596F40 (-ShowTile@CTileLayout@@UEAAXI@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4 (-HeightFromCells@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     _lambda_66528e6d15794f38d0abd430910b0856_::operator() @ 0x1805933A0 (_lambda_66528e6d15794f38d0abd430910b0856_--operator().c)
 *     ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24 (-UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z.c)
 */

void __fastcall CTileLayout::UpdateLayout(CTileLayout *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // r10
  CTileLayout *v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  __int64 v12; // r10
  int v13; // r9d
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // eax
  CTileLayout *v18; // [rsp+40h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 28) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Layout_UpdateLayout_Start);
    v2 = 0LL;
    for ( *((_BYTE *)this + 28) = 0; v2 < *((_QWORD *)this + 9); ++v2 )
      CTileLayoutGroup::UpdateLayout(
        *(CTileLayoutGroup **)(*((_QWORD *)this + 8) + 8 * v2),
        (CTileLayout *)((char *)this + 96),
        (CTileLayout *)((char *)this + 108));
    v3 = 0LL;
    v18 = 0LL;
    *(_QWORD *)((char *)this + 492) = 0LL;
    v4 = v18;
    *(_QWORD *)((char *)this + 508) = v18;
    *(_QWORD *)((char *)this + 500) = v4;
    *((_DWORD *)this + 124) += *((_DWORD *)this + 132);
    v18 = this;
    if ( *((_QWORD *)this + 9) )
    {
      do
      {
        lambda_66528e6d15794f38d0abd430910b0856_::operator()(&v18, v3, *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v3));
        v3 = v12 + 1;
      }
      while ( v3 < *((_QWORD *)this + 9) );
    }
    *(_QWORD *)((char *)this + 508) = *(_QWORD *)((char *)this + 500);
    *((_DWORD *)this + 124) += *((_DWORD *)this + 133);
    v5 = *((_DWORD *)this + 26);
    v6 = *((_DWORD *)this + 25);
    if ( *((_DWORD *)this + 126) > v5 )
      v5 = *((_DWORD *)this + 126);
    v7 = *((_DWORD *)this + 125);
    HIDWORD(v18) = v5;
    if ( v7 > v6 )
      v6 = v7;
    LODWORD(v18) = v6;
    v8 = *((_DWORD *)this + 24);
    *(_QWORD *)((char *)this + 500) = v18;
    v9 = *((_DWORD *)this + 124);
    *((_DWORD *)this + 141) = v9;
    if ( v9 < v8 )
      *((_DWORD *)this + 124) = v8;
    if ( *((_BYTE *)this + 537) || *((_BYTE *)this + 536) )
      v10 = (int)(float)((float)((*((_DWORD *)this + 135)
                                - *(_DWORD *)(CTileLayoutMetrics::HeightFromCells(
                                                (char *)this + 108,
                                                &v18,
                                                *((unsigned int *)this + 25))
                                            + 4))
                               / 2
                               - *((_DWORD *)this + 53))
                       + *((float *)this + 140));
    else
      v10 = *((_DWORD *)this + 62);
    v11 = *((_BYTE *)this + 548) == 0;
    *((_DWORD *)this + 136) = v10;
    if ( !v11 )
    {
      v13 = *((_DWORD *)this + 139);
      v14 = v13;
      v15 = *((_DWORD *)this + 138);
      v16 = v15;
      if ( *((_DWORD *)this + 124) > v13 )
        v14 = *((_DWORD *)this + 124);
      v17 = *((_DWORD *)this + 123);
      *((_DWORD *)this + 124) = v14;
      if ( v17 > v15 )
        v16 = v17;
      *((_DWORD *)this + 123) = v16;
      if ( v14 > v13 )
        v13 = v14;
      *((_DWORD *)this + 139) = v13;
      if ( v16 > v15 )
        v15 = v16;
      *((_DWORD *)this + 138) = v15;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Layout_UpdateLayout_Stop);
  }
}
