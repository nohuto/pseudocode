/*
 * XREFs of ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800C7CCC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4 (-HeightFromCells@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74 (-GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ.c)
 *     ?MaxRowCountFromPixelsUncapped@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118BA8 (-MaxRowCountFromPixelsUncapped@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     ?s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z @ 0x180134220 (-s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z.c)
 */

void __fastcall CTileLayout::SetConstraints(CTileLayout *this, const struct tagSIZE *a2, const struct tagSIZE *a3)
{
  unsigned __int64 v3; // rsi
  CTileLayoutMetrics *v4; // r14
  LONG v7; // r15d
  int MaximumRowCount; // eax
  __int64 v9; // rbx
  unsigned int ActualBottomPadding; // eax
  unsigned int v11; // ecx
  int v12; // ecx
  _QWORD *v13; // rax
  int v14; // ebx
  int ScaleFactorForPart; // eax
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  char v21; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  v4 = (CTileLayout *)((char *)this + 108);
  *((_WORD *)this + 268) = 0;
  *((_DWORD *)this + 135) = a2->cy;
  if ( *((_BYTE *)this + 255) )
  {
    v14 = 100;
    if ( a3->cx >= a3->cy )
      v14 = 120;
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(120LL, 0);
    v16 = MulDiv(v14, ScaleFactorForPart, 100);
    *((_DWORD *)this + 132) = v16 + *((_DWORD *)this + 58);
    *((_DWORD *)this + 133) = v16;
  }
  else
  {
    *((_DWORD *)this + 132) = *((_DWORD *)this + 64);
    *((_DWORD *)this + 133) = *((_DWORD *)this + 65);
  }
  v7 = a2->cy - *((_DWORD *)v4 + 35) - *((_DWORD *)v4 + 34) - *((_DWORD *)v4 + 26);
  if ( v7 < 0 )
    v7 = 0;
  CTileLayoutMetrics::MaxRowCountFromPixelsUncapped(v4, &v20, (unsigned int)v7);
  MaximumRowCount = CTileLayoutMetrics::GetMaximumRowCount(v4);
  LODWORD(v9) = v20;
  if ( (int)v20 > MaximumRowCount )
  {
    v17 = CTileLayoutMetrics::GetMaximumRowCount(v4);
    v9 = *(_QWORD *)CTileLayoutMetrics::HeightFromCells(v4, &v20, v17);
  }
  ActualBottomPadding = CTileLayout::s_GetActualBottomPadding(*((_DWORD *)this + 135), v4);
  if ( *((_BYTE *)this + 221) )
  {
    v11 = *((_DWORD *)v4 + 40) > 1u
        ? *((_DWORD *)v4 + 42) + *((_DWORD *)v4 + 44)
        : *((_DWORD *)v4 + 8) + *((_DWORD *)v4 + 42);
    if ( ActualBottomPadding >= v11 )
      *((_BYTE *)this + 536) = 1;
  }
  if ( *((_BYTE *)this + 220) )
  {
    v12 = *(_DWORD *)CTileLayoutMetrics::MaxRowCountFromPixelsUncapped(v4, &v21, (unsigned int)v7);
    if ( g_launcherSettings )
    {
      LODWORD(v20) = v12;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
        (const WCHAR *)L"Layout_MaximumAvailableHeightCells",
        4u,
        (BYTE *)&v20,
        4u);
    }
  }
  if ( (int)v9 > *((_DWORD *)this + 8) )
  {
    LODWORD(v9) = *((_DWORD *)this + 8);
    *((_BYTE *)this + 536) = 1;
  }
  if ( *((_BYTE *)this + 240) )
    *((_BYTE *)this + 537) = 1;
  v13 = (_QWORD *)CTileLayoutMetrics::HeightFromCells(v4, &v20, (unsigned int)v9);
  LODWORD(v19) = a2->cx;
  *(_QWORD *)((char *)&v19 + 4) = *v13;
  LODWORD(v13) = HIDWORD(*v13);
  *((_QWORD *)this + 12) = v19;
  *((_DWORD *)this + 26) = (_DWORD)v13;
  if ( *((_BYTE *)this + 220) && g_launcherSettings )
  {
    LODWORD(v20) = v9;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
      (const WCHAR *)L"Layout_AvailableHeightCells",
      4u,
      (BYTE *)&v20,
      4u);
  }
  *((_BYTE *)this + 28) = 1;
  if ( *((_QWORD *)this + 9) )
  {
    do
    {
      v18 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v3++);
      *(_BYTE *)(v18 + 72) = 1;
    }
    while ( v3 < *((_QWORD *)this + 9) );
  }
}
