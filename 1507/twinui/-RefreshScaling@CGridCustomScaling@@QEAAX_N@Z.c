/*
 * XREFs of ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?RefreshMaximumRowCount@CTileView@@UEAAXXZ @ 0x1802D1190 (-RefreshMaximumRowCount@CTileView@@UEAAXXZ.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DECA8 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@_N@Z @ 0x1802DED40 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV-$CSimpleHashTable@IPEAVElement@DirectU.c)
 */

void __fastcall CGridCustomScaling::RefreshScaling(CGridCustomScaling *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned int ScalingState; // eax
  __int64 v7; // r8
  void (__fastcall *v8)(__int64, _QWORD, __int64); // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  struct DirectUI::Element *v11; // rax

  if ( (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) )
  {
    v5 = *(_QWORD *)(v4 + 64);
    ScalingState = CGridCustomScaling::GetScalingState(v4);
    v8 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v7 + 24);
    LOBYTE(v7) = 1;
    v8(v5, ScalingState, v7);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8));
    if ( v9 )
    {
      LOBYTE(v10) = a2;
      CGridCustomScaling::ScaleTilesWithoutAnimation(this, v9 + 216, v10);
    }
    v11 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
    CGridCustomScaling::ScaleTilesWithoutAnimation(this, 0xFFFFFFFF, v11);
  }
}
