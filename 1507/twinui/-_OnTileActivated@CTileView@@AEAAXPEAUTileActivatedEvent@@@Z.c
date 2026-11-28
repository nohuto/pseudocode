/*
 * XREFs of ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 *     ?LogLaunch@LauncherTelemetry@@YAXPEBGW4Location@1@@Z @ 0x180565324 (-LogLaunch@LauncherTelemetry@@YAXPEBGW4Location@1@@Z.c)
 */

void __fastcall CTileView::_OnTileActivated(CTileView *this, struct TileActivatedEvent *a2)
{
  unsigned int v4; // edx
  int v5; // r14d
  __int64 v6; // rax
  int v7; // edi
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF

  *((_BYTE *)a2 + 24) = 1;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 34) + 24LL))(
         *((_QWORD *)this + 34),
         *((_QWORD *)a2 + 5),
         &v10) < 0
    || !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 176LL))(
          *((_QWORD *)this + 31),
          v10) )
  {
    return;
  }
  v4 = v10;
  *((_DWORD *)this + 95) = v10;
  CTileView::_SetTileFocus(this, v4);
  v5 = 2;
  if ( *((_QWORD *)this + 36) )
  {
    v6 = element_interface_cast<IGridElement>(*((_QWORD *)a2 + 1));
    v7 = 3;
    switch ( *((_DWORD *)a2 + 21) )
    {
      case 1:
        v7 = 2;
        break;
      case 2:
        v7 = 1;
        break;
      case 3:
        v7 = 0;
        break;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int))(**((_QWORD **)this + 36) + 80LL))(
      *((_QWORD *)this + 36),
      v10,
      v6,
      *((_QWORD *)this + 31),
      v7);
  }
  LauncherTelemetry::LogLaunch(*((_QWORD *)a2 + 5));
  v8 = *((_DWORD *)a2 + 20);
  if ( !v8 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v5 = 1;
LABEL_15:
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int))(**((_QWORD **)this + 30) + 64LL))(
    *((_QWORD *)this + 30),
    *((_QWORD *)this + 126),
    *((_QWORD *)a2 + 5),
    *((_QWORD *)a2 + 6),
    *((_QWORD *)a2 + 7),
    v5);
  CTileView::_UpdateGoldbarAndNewAppsInstalledIndicator(this, v10, 1);
  if ( *((_QWORD *)this + 51) && (*((_DWORD *)this + 52) & 0x10000) != 0 )
    CTileView::_DeselectItems((HWND *)this);
  if ( *((_BYTE *)this + 1371) )
  {
    if ( (*((_DWORD *)this + 52) & 0x10000) != 0 )
      CTileView::_SetNameGroupsMode(this, 0);
  }
}
