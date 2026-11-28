/*
 * XREFs of ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94
 * Callers:
 *     ?HideFocusVisuals@CTileView@@UEAAXXZ @ 0x18011AA50 (-HideFocusVisuals@CTileView@@UEAAXXZ.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?_HandleZoomStateChange@CTileView@@AEAAX_N@Z @ 0x18011C06C (-_HandleZoomStateChange@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130DE0 (-SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?ShowFocusVisuals@CTileView@@UEAAX_N@Z @ 0x1802D21E0 (-ShowFocusVisuals@CTileView@@UEAAX_N@Z.c)
 *     ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98 (-OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CViewSwitchButtonManager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802F20C0 (-OnListenedPropertyChanged@CViewSwitchButtonManager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 *     ?SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z @ 0x1802F2170 (-SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z.c)
 *     ?SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z @ 0x1802F21B8 (-SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 *     ?SuppressButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFFF4 (-SuppressButton@CViewSwitchButton@@QEAAX_N@Z.c)
 *     ??$SetHandler@V_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@Z @ 0x1802F1D94 (--$SetHandler@V_lambda_d7f3f2be137669c4f264d84ab855e51e_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

void __fastcall CViewSwitchButtonManager::_AdjustButtonVisibility(CViewSwitchButtonManager *this, char a2)
{
  bool v4; // al
  char v5; // bp
  bool v6; // r14
  char v7; // si
  char v8; // di
  bool v9; // dl
  bool v10; // dl
  bool v11; // cl
  bool v12; // al
  char v13; // bp
  char v14; // si
  char v15; // di
  CViewSwitchButtonManager *v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 2) )
    return;
  if ( !*((_BYTE *)this + 89) )
  {
    v16 = this;
    *((_BYTE *)this + 89) = (int)DirectUI::SimpleTimer::SetHandler<_lambda_d7f3f2be137669c4f264d84ab855e51e_>(
                                   (char *)this + 40,
                                   &v16) >= 0;
  }
  v4 = (*((_DWORD *)this + 19) & 1) != 0 && (*((_BYTE *)this + 84) || *((_BYTE *)this + 90));
  if ( (*((_DWORD *)this + 20) & 1) == 0 || (v5 = 1, !*((_BYTE *)this + 84)) )
    v5 = 0;
  v6 = *((_BYTE *)this + 89) == 0;
  if ( v4 || (v7 = 0, *((int *)this + 24) > 0) )
    v7 = 1;
  if ( a2 && (!*((_BYTE *)this + 90) && !*((_DWORD *)this + 24) || (*((_DWORD *)this + 20) & 1) != 0)
    || *((_BYTE *)this + 85)
    || *((_BYTE *)this + 86)
    || !*((_BYTE *)this + 88) )
  {
    v6 = 1;
    v7 = 0;
    v5 = 0;
  }
  if ( *((_BYTE *)this + 85) || *((_BYTE *)this + 86) || (v8 = 0, *((_BYTE *)this + 92)) )
    v8 = 1;
  if ( (*((_DWORD *)this + 19) & 1) == 0 || (v9 = 0, v8) )
    v9 = 1;
  CViewSwitchButton::SuppressButton(*((CViewSwitchButton **)this + 2), v9);
  if ( (*((_BYTE *)this + 80) & 1) == 0 || (v10 = 0, v8) )
    v10 = 1;
  CViewSwitchButton::SuppressButton(*((CViewSwitchButton **)this + 4), v10);
  v11 = v7 || (*((_BYTE *)this + 76) & 6) != 0 && !*((_BYTE *)this + 93);
  v12 = v5 || (*((_BYTE *)this + 80) & 6) != 0 && !*((_BYTE *)this + 93);
  if ( !v11 || (v13 = 1, v8) )
    v13 = 0;
  if ( !v12 || (v14 = 1, v8) )
    v14 = 0;
  v15 = 0;
  if ( (*((_BYTE *)this + 76) & 1) != 0 )
  {
    if ( v13 )
    {
      CViewSwitchButton::ShowButton(*((CViewSwitchButton **)this + 2), 1);
      if ( (*((_BYTE *)this + 76) & 6) != 0 || *((_DWORD *)this + 24) )
      {
        v15 = 0;
        goto LABEL_58;
      }
      goto LABEL_56;
    }
    if ( !v6 )
    {
LABEL_56:
      v15 = 1;
      goto LABEL_58;
    }
  }
  CViewSwitchButton::ShowButton(*((CViewSwitchButton **)this + 2), 0);
LABEL_58:
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
  {
    if ( v14 )
    {
      CViewSwitchButton::ShowButton(*((CViewSwitchButton **)this + 4), 1);
      if ( !v15 && (*((_BYTE *)this + 80) & 6) != 0 )
      {
        v15 = 0;
        goto LABEL_66;
      }
      goto LABEL_64;
    }
    if ( !v6 )
    {
LABEL_64:
      v15 = 1;
      goto LABEL_66;
    }
  }
  CViewSwitchButton::ShowButton(*((CViewSwitchButton **)this + 4), 0);
LABEL_66:
  if ( (*((_BYTE *)this + 76) & 1) != 0 && *((_BYTE *)this + 90) )
    v15 = 0;
  if ( v15 && *((_BYTE *)this + 89) )
  {
    if ( v13 || v14 )
      *((_DWORD *)this + 16) = GetTickCount();
    if ( !*((_QWORD *)this + 5) )
    {
      *((_DWORD *)this + 14) = 1080033280;
      DirectUI::SimpleTimer::DelayedStart((CViewSwitchButtonManager *)((char *)this + 40), *((float *)this + 14));
    }
  }
  else
  {
    DirectUI::SimpleTimer::Stop((CViewSwitchButtonManager *)((char *)this + 40));
  }
}
