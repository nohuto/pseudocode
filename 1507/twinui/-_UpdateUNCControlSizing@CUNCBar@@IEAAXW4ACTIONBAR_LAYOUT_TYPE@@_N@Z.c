/*
 * XREFs of ?_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180438440
 * Callers:
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 *     ?_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ @ 0x1804383C8 (-_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 *     ?ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z @ 0x1805477B4 (-ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CUNCBar::_UpdateUNCControlSizing(__int64 a1, int a2, char a3)
{
  int ScaleFactorForPart; // eax
  int v7; // r9d
  int v8; // edi
  LONG cx; // ebx
  LONG v10; // eax
  int v11; // edx
  LONG v12; // edi
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  int v18; // edi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 0);
  v7 = 180;
  if ( a2 == 1 )
    v7 = 40;
  v8 = 100 * *(_DWORD *)(a1 + 220) / ScaleFactorForPart - v7;
  if ( a3 )
  {
    if ( !a2 )
    {
      cx = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 464)).cx;
      v10 = DUI_GetElementExtent(*(struct DirectUI::Element **)(a1 + 432)).cx;
      v11 = 350;
      if ( (unsigned int)(v8 - cx - 240) < 0x15E )
        v11 = v8 - cx - 240;
      v12 = v8 - v10;
      v13 = *(_QWORD *)(a1 + 488);
      v14 = v12 - cx - 40;
      if ( v13 )
      {
        *(_DWORD *)(v13 + 16) = v11;
        *(_DWORD *)(v13 + 20) = -1;
      }
      v15 = *(_QWORD *)(a1 + 504);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 16) = v14;
        *(_DWORD *)(v15 + 20) = -1;
      }
      DUI_WalkElements(
        *(struct DirectUI::Element **)(a1 + 384),
        (int (*)(struct DirectUI::Element *, void *))DUI_MarkNeedsDSUpdateCB,
        0LL);
      ItemsView_ForceDSPass(*(struct DirectUI::Element **)(a1 + 384));
      return;
    }
  }
  else if ( !a2 )
  {
    v16 = 350;
    if ( (unsigned int)(v8 - 330) >= 0x15E )
      v17 = 350;
    else
      v17 = v8 - 330;
    if ( (unsigned int)(v8 - v17 - 240) < 0x15E )
      v16 = v8 - v17 - 240;
    v18 = v8 - v16 - v17 - 40;
    goto LABEL_23;
  }
  v17 = v8 - 110;
  if ( (unsigned int)(v8 - 110) >= 0x15E )
    v17 = 350;
  v16 = -1;
  v18 = -1;
LABEL_23:
  v19 = *(_QWORD *)(a1 + 496);
  if ( v19 )
  {
    *(_DWORD *)(v19 + 16) = v17;
    *(_DWORD *)(v19 + 20) = -1;
  }
  v20 = *(_QWORD *)(a1 + 488);
  if ( v20 )
  {
    *(_DWORD *)(v20 + 16) = v16;
    *(_DWORD *)(v20 + 20) = -1;
  }
  v21 = *(_QWORD *)(a1 + 504);
  if ( v21 )
  {
    *(_DWORD *)(v21 + 16) = v18;
    *(_DWORD *)(v21 + 20) = -1;
  }
}
