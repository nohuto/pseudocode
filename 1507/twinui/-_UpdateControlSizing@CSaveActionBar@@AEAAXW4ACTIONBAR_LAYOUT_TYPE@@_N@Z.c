/*
 * XREFs of ?_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437F28
 * Callers:
 *     ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590 (-OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ @ 0x180437E4C (-_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 *     ?ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z @ 0x1805477B4 (-ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CSaveActionBar::_UpdateControlSizing(__int64 a1, int a2, char a3)
{
  int ScaleFactorForPart; // eax
  int v7; // r9d
  int v8; // esi
  LONG cx; // ebx
  LONG v10; // edi
  const struct tagSIZE *DesiredSize; // rax
  int v12; // ecx
  LONG v13; // r9d
  __int64 v14; // rax
  int v15; // r8d
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // esi
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 0);
  v7 = 180;
  if ( a2 == 1 )
    v7 = 40;
  v8 = 100 * *(_DWORD *)(a1 + 236) / ScaleFactorForPart - v7;
  if ( a3 )
  {
    if ( !a2 )
    {
      cx = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 728)).cx;
      v10 = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 696)).cx;
      DesiredSize = DirectUI::Element::GetDesiredSize(*(DirectUI::Element **)(a1 + 760));
      v12 = 350;
      v13 = DesiredSize->cx;
      if ( (unsigned int)(v8 - cx - 274) < 0x15E )
        v12 = v8 - cx - 274;
      v14 = *(_QWORD *)(a1 + 912);
      v15 = v8 - v10 - cx - 210;
      v16 = v8 - v13 - v10 - cx - 60;
      if ( v14 )
      {
        *(_DWORD *)(v14 + 16) = v12;
        *(_DWORD *)(v14 + 20) = -1;
      }
      v17 = *(_QWORD *)(a1 + 936);
      if ( v17 )
      {
        *(_DWORD *)(v17 + 16) = v15;
        *(_DWORD *)(v17 + 20) = -1;
      }
      v18 = *(_QWORD *)(a1 + 928);
      if ( v18 )
      {
        *(_DWORD *)(v18 + 16) = v16;
        *(_DWORD *)(v18 + 20) = -1;
      }
      DUI_WalkElements(
        *(struct DirectUI::Element **)(a1 + 792),
        (int (*)(struct DirectUI::Element *, void *))DUI_MarkNeedsDSUpdateCB,
        0LL);
      ItemsView_ForceDSPass(*(struct DirectUI::Element **)(a1 + 792));
      return;
    }
  }
  else if ( !a2 )
  {
    v19 = 350;
    if ( (unsigned int)(v8 - 364) >= 0x15E )
      v20 = 350;
    else
      v20 = v8 - 364;
    if ( (unsigned int)(v8 - v20 - 274) < 0x15E )
      v19 = v8 - v20 - 274;
    v21 = v8 - v19 - v20 - 210;
    v22 = 150;
    goto LABEL_27;
  }
  v20 = v8 - 110;
  if ( (unsigned int)(v8 - 110) >= 0x15E )
    v20 = 350;
  v19 = -1;
  if ( a2 == 2 )
  {
    v21 = v8 - 170;
    v22 = 150;
  }
  else
  {
    v21 = -1;
    v22 = -1;
  }
LABEL_27:
  v23 = *(_QWORD *)(a1 + 920);
  if ( v23 )
  {
    *(_DWORD *)(v23 + 16) = v20;
    *(_DWORD *)(v23 + 20) = -1;
  }
  v24 = *(_QWORD *)(a1 + 912);
  if ( v24 )
  {
    *(_DWORD *)(v24 + 16) = v19;
    *(_DWORD *)(v24 + 20) = -1;
  }
  v25 = *(_QWORD *)(a1 + 936);
  if ( v25 )
  {
    *(_DWORD *)(v25 + 16) = v21;
    *(_DWORD *)(v25 + 20) = -1;
  }
  v26 = *(_QWORD *)(a1 + 928);
  if ( v26 )
  {
    *(_DWORD *)(v26 + 16) = v22;
    *(_DWORD *)(v26 + 20) = -1;
  }
}
