/*
 * XREFs of ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430 (-BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATIO.c)
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 *     ?BeginUpdate@CTileView@@WBI@EAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180153930 (-BeginUpdate@CTileView@@WBI@EAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x18011C50C (-_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802E000C (-SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CTileView::BeginUpdate(__int64 a1, enum DEVICE_SCALE_FACTOR a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rsi

  v4 = a1 - 8;
  if ( *(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) && a4 )
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(v4 + 16 * (*(int *)(v4 + 1016) + 20LL)), a4);
  if ( ++*(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (a2 & 0xE) != 0 )
    {
      CTileView::_BeginContentTransitionUpdate(v4, (unsigned int)a2, a3);
    }
    else
    {
      if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x10) == 0 && (a2 & 0x10) != 0 )
      {
LABEL_8:
        CTileView::_BeginDefaultUpdate(v4, a3);
        goto LABEL_9;
      }
      if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE0) - 1) & 0x20) == 0 && (a2 & 0x20) != 0 )
      {
        CZoom::SnapshotContentOnBeginZoomLogoUpdate(
          (CZoom *)(*(_QWORD *)(v4 + 16 * (*(int *)(v4 + 1016) + 20LL)) + 344LL),
          a2);
        goto LABEL_8;
      }
      if ( (a2 & 1) != 0 && ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 1) == 0 )
        goto LABEL_8;
    }
LABEL_9:
    v8 = *(_QWORD *)(a1 + 224);
    if ( v8 )
    {
      if ( (*(_BYTE *)(a1 + 456) & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v8 + 152LL))(*(_QWORD *)(a1 + 224), 2LL, 2LL);
    }
  }
}
