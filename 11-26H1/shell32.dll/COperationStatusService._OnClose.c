/*
 * XREFs of ?_OnClose@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 *     MessageBoxHelper::ShellMessageBoxTextScaled___4
 */

void __fastcall COperationStatusService::_OnClose(COperationStatusService *this)
{
  HWND HWND; // rdi
  int v3; // eax
  HWND v4; // rax
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    v7 = 4;
    HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
    if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) == 1 )
    {
LABEL_7:
      COperationStatusService::_OnCancelAll(this);
      return;
    }
    v3 = MessageBoxConfirmation::CreateAndConfirm(0x8181u, 0, 33154, HWND, (enum CONFIRMATIONRESPONSE *)&v7);
    if ( v3 >= 0 )
    {
      if ( v7 )
      {
        return;
      }
      goto LABEL_7;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      14182LL,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) == 1 )
  {
    goto LABEL_7;
  }
  v4 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___4(g_hinst, v4, v5) == 6 )
  {
    goto LABEL_7;
  }
}
