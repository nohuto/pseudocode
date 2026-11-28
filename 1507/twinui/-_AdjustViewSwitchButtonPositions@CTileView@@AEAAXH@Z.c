/*
 * XREFs of ?_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z @ 0x18011BF1C
 * Callers:
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?OnTileInstallHint@CTileView@@UEAAXH@Z @ 0x1802D0120 (-OnTileInstallHint@CTileView@@UEAAXH@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?GetNewAppsTextWidth@CViewSwitchButton@@QEAAHXZ @ 0x1802EF8FC (-GetNewAppsTextWidth@CViewSwitchButton@@QEAAHXZ.c)
 */

void __fastcall CTileView::_AdjustViewSwitchButtonPositions(DirectUI::Element **this, int a2)
{
  __int64 v4; // rcx
  const struct tagSIZE *Extent; // r14
  __int64 v6; // rcx
  float v7; // xmm7_4
  int v8; // r15d
  int v9; // ebp
  int v10; // eax
  float v11; // xmm7_4
  __int64 v12; // rdi
  int v13; // r13d
  char *v14; // rbx
  int v15; // ecx
  int NewAppsTextWidth; // r12d
  DirectUI::Element *CurrentScrollViewer; // rax
  LONG v18; // edx
  struct DirectUI::Value *v19[2]; // [rsp+20h] [rbp-58h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+90h] [rbp+18h] BYREF
  LONG v22; // [rsp+98h] [rbp+20h]

  if ( ((_DWORD)this[26] & 0x400) != 0 && !(*((unsigned __int8 (__fastcall **)(char *))this[1] + 44))((char *)this + 8) )
  {
    v4 = *((int *)this + 254);
    v19[0] = 0LL;
    Extent = DirectUI::Element::GetExtent(this[2 * v4 + 40], v19);
    (*(void (__fastcall **)(DirectUI::Element *, int *, _QWORD))(*(_QWORD *)this[31] + 272LL))(this[31], &v20, 0LL);
    v7 = (float)(int)CLauncherSettings::GetScaleFactorForPart(v6, 0) / 100.0;
    v8 = (int)floorf_0((float)(v7 * 40.0) + 0.5);
    v9 = (int)floorf_0((float)(v7 * 5.0) + 0.5);
    (*(void (__fastcall **)(DirectUI::Element *, int *))(*(_QWORD *)this[31] + 264LL))(this[31], &v21);
    v10 = 0;
    v11 = v7 * 30.0;
    v12 = 2LL;
    if ( v21 - v8 > 0 )
      v10 = v21 - v8;
    v13 = v10 / 2;
    v14 = (char *)(this + 40);
    v15 = (int)floorf_0(v11 + 0.5);
    if ( v13 >= v15 )
      v13 = v15;
    v22 = Extent->cy - a2;
    do
    {
      if ( *(_QWORD *)v14 )
      {
        NewAppsTextWidth = CViewSwitchButton::GetNewAppsTextWidth(*(CViewSwitchButton **)(*(_QWORD *)v14 + 624LL));
        CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)this);
        if ( DirectUI::Element::IsRTL(CurrentScrollViewer) )
          v18 = v9 + Extent->cx - NewAppsTextWidth - v8 - v20;
        else
          v18 = v20 - v9;
        DirectUI::Element::SetX(*(DirectUI::Element **)(*(_QWORD *)v14 + 624LL), v18);
        DirectUI::Element::SetY(*(DirectUI::Element **)(*(_QWORD *)v14 + 624LL), Extent->cy - v22 - v13 - v8);
      }
      v14 += 16;
      --v12;
    }
    while ( v12 );
    CValuePtr::Release((CValuePtr *)v19);
  }
}
