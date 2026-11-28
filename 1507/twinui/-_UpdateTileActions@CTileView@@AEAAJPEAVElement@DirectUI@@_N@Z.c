/*
 * XREFs of ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_0d8f18c032fec202280874b38d16a935_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0d8f18c032fec202280874b38d16a935_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC1BC (--$s_EnumAdaptor@V_lambda_0d8f18c032fec202280874b38d16a935_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ??$s_EnumAdaptor@V_lambda_9d41c538fe26d3ead22761083113eb39_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9d41c538fe26d3ead22761083113eb39_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC700 (--$s_EnumAdaptor@V_lambda_9d41c538fe26d3ead22761083113eb39_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?NotifyDropAnimationStatus@CTileView@@UEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802CF600 (-NotifyDropAnimationStatus@CTileView@@UEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?_OnChangeEditModeEvent@CTileView@@AEAAXPEAUChangeEditModeEvent@@@Z @ 0x1802D689C (-_OnChangeEditModeEvent@CTileView@@AEAAXPEAUChangeEditModeEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectUI@@@Z @ 0x1802CC0CC (--$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectU.c)
 *     ?_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F68 (-_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall CTileView::_UpdateTileActions(CTileView *this, struct DirectUI::Element *a2, char a3)
{
  char v4; // si
  int v5; // edi
  unsigned int v6; // r14d
  LauncherPolicy *v9; // rcx
  __int64 v10; // r12
  unsigned int v11; // ebp
  int v12; // ebp
  int v13; // r14d
  CTileView *v14; // rcx
  struct DirectUI::Element *v15; // rax
  int v16; // ecx
  __int64 v17; // rdx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v10 = element_interface_cast<ISupportTileActions>((__int64)a2);
  if ( v10 )
  {
    if ( (a3 || *((_BYTE *)this + 1343)) && !CTileView::_IsTileRearrangeCurrentlyRearranging(this) )
    {
      v11 = 4095;
    }
    else if ( *((_BYTE *)this + 1362) )
    {
      v12 = 1;
      v13 = 136;
      if ( !CTileView::_IsEditModeEntranceElement(this, a2) )
      {
        v12 = 257;
        v13 = 1672;
      }
      if ( CTileView::_IsTileRearrangeCurrentlyRearranging(v14) )
      {
        v15 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 32LL))(*((_QWORD *)this + 25));
        v16 = 54;
        if ( v15 != a2 )
          v16 = 574;
        v6 = ~v16 & v13;
        v11 = v16 | v12;
      }
      else
      {
        v6 = v13 | 0x36;
        v11 = v12 & 0xFFFFFFC9;
      }
    }
    else
    {
      v11 = 1664;
      v6 = 17;
      if ( *((_BYTE *)this + 1372) )
        v11 = 1668;
      else
        v6 = 21;
      if ( LauncherPolicy::IsLauncherCustomizationDisabled(v9) )
        v11 |= 0x12Au;
      else
        v6 |= 0x12Au;
    }
    if ( a2 == *((struct DirectUI::Element **)this + 71) && !*((_BYTE *)this + 1369) )
    {
      v6 &= ~4u;
      v11 |= 4u;
    }
    v5 = (**(__int64 (__fastcall ***)(__int64, _QWORD))v10)(v10, v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, v11);
      if ( v5 >= 0 )
      {
        if ( !*((_BYTE *)this + 1362) || (*((_BYTE *)this + 1376) & 1) == 0 )
          v4 = 1;
        LOBYTE(v17) = v4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v17);
      }
    }
  }
  return (unsigned int)v5;
}
