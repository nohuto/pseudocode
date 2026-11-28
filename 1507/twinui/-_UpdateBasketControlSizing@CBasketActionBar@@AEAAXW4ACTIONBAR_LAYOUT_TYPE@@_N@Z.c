/*
 * XREFs of ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4
 * Callers:
 *     ?OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432440 (-OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 *     ?ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z @ 0x1805477B4 (-ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CBasketActionBar::_UpdateBasketControlSizing(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  int ScaleFactorForPart; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edi
  LONG cx; // ebx
  LONG v12; // eax
  int v13; // edx
  LONG v14; // r8d
  LONG v15; // edi
  __int64 v16; // rax
  int v17; // edi
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  int v21; // r9d
  int v22; // edi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax

  v6 = 165;
  if ( *(_DWORD *)(a1 + 240) == 2 )
    v6 = 205;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 0);
  v8 = 180;
  if ( a2 == 1 )
    v8 = 40;
  v9 = -1;
  v10 = 100 * *(_DWORD *)(a1 + 236) / ScaleFactorForPart - v8;
  if ( !a3 )
  {
    if ( !a2 )
      goto LABEL_16;
LABEL_23:
    v20 = v10 - 110;
    if ( (unsigned int)(v10 - 110) >= 0x15E )
      v20 = 350;
    v19 = v9;
    v22 = v9;
    goto LABEL_26;
  }
  if ( a2 )
    goto LABEL_23;
  if ( !(unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 588)) )
  {
    cx = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 720)).cx;
    v12 = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 672)).cx;
    v13 = 350;
    v14 = v10 - cx - v6;
    if ( (unsigned int)(v14 - 40) < 0x15E )
      v13 = v14 - 40;
    v15 = v10 - v12;
    v16 = *(_QWORD *)(a1 + 776);
    v17 = v15 - cx - 40;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 16) = v13;
      *(_DWORD *)(v16 + 20) = -1;
    }
    v18 = *(_QWORD *)(a1 + 792);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 16) = v17;
      *(_DWORD *)(v18 + 20) = -1;
    }
    DUI_WalkElements(
      *(struct DirectUI::Element **)(a1 + 656),
      (int (*)(struct DirectUI::Element *, void *))DUI_MarkNeedsDSUpdateCB,
      0LL);
    ItemsView_ForceDSPass(*(struct DirectUI::Element **)(a1 + 656));
    return;
  }
LABEL_16:
  if ( (unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 588)) )
    goto LABEL_23;
  v19 = 350;
  if ( (unsigned int)(v10 - v6 - 130) >= 0x15E )
    v20 = 350;
  else
    v20 = v10 - v6 - 130;
  v21 = v10 - v20 - v6;
  if ( (unsigned int)(v21 - 40) < 0x15E )
    v19 = v21 - 40;
  v22 = v10 - v19 - v20 - 40;
LABEL_26:
  v23 = *(_QWORD *)(a1 + 784);
  if ( v23 )
  {
    *(_DWORD *)(v23 + 16) = v20;
    *(_DWORD *)(v23 + 20) = v9;
  }
  v24 = *(_QWORD *)(a1 + 776);
  if ( v24 )
  {
    *(_DWORD *)(v24 + 16) = v19;
    *(_DWORD *)(v24 + 20) = v9;
  }
  v25 = *(_QWORD *)(a1 + 792);
  if ( v25 )
  {
    *(_DWORD *)(v25 + 16) = v22;
    *(_DWORD *)(v25 + 20) = v9;
  }
}
