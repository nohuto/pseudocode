/*
 * XREFs of ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1802A3710
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800B946C (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180199F10 (-OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x1800B8E34 (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x18021695C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z @ 0x1802A37E8 (-CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___4 @ 0x1803F1630 (MessageBoxHelper--ShellMessageBoxTextScaled___4.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x1803FBCB4 (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnClose(COperationStatusService *this)
{
  HWND HWND; // rdi
  int v3; // eax
  HWND v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    v6 = 4;
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) == 1 )
    {
LABEL_7:
      COperationStatusService::_OnCancelAll(this);
      return;
    }
    v3 = MessageBoxConfirmation::CreateAndConfirm(33153, 0, 33154, HWND, (enum CONFIRMATIONRESPONSE *)&v6);
    if ( v3 >= 0 )
    {
      if ( v6 )
        return;
      goto LABEL_7;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3766,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) == 1 )
    goto LABEL_7;
  v4 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___4(g_hinst, v4) == 6 )
    goto LABEL_7;
}
