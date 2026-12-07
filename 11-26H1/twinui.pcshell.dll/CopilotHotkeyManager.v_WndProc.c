/*
 * XREFs of ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GJ@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GJ@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0N@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonSettingsModernization@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CancelHoldAsync@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?IsCopilotHWKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?IsWinCHotKeyPressed@CopilotHotkeyManager@@AEAA_NXZ
 *     ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     _Smtx_lock_exclusive
 *     _Smtx_unlock_exclusive
 */

LRESULT __fastcall CopilotHotkeyManager::v_WndProc(
        CopilotHotkeyManager *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  char *v9; // rbx
  WCHAR *MessageTime; // rcx
  char v11; // bp
  const char *v12; // r9
  const WCHAR *v13; // rcx
  CopilotHotkeyManager *v15; // rcx
  _DWORD *v16; // rsi
  char v17; // r14
  const WCHAR *v18; // rcx
  __int64 v19; // rcx
  volatile signed __int32 *v20[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v22; // [rsp+60h] [rbp+18h] BYREF

  v9 = (char *)this - 104;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::GetImpl'::`2'::impl) )
  {
    MessageTime = (WCHAR *)GetMessageTime();
    *((_QWORD *)v9 + 84) = MessageTime;
  }
  if ( a3 == 8 )
  {
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[13]>(MessageTime);
    v19 = (__int64)v9;
LABEL_30:
    CopilotHotkeyManager::CancelHoldAsync(v19, &v22);
    return 0LL;
  }
  if ( a3 == 257 )
  {
    v16 = (_DWORD *)((char *)this + 472);
    if ( CopilotHotkeyManager::IsCopilotHWKeyPressed((CopilotHotkeyManager *)MessageTime) || *v16 != 112 )
    {
      if ( CopilotHotkeyManager::IsWinCHotKeyPressed(v15) || *v16 != 111 )
      {
        return 0LL;
      }
      v9 = (char *)this - 104;
    }
    v17 = 1;
    Smtx_lock_exclusive((_Smtx_t *)this + 8);
    if ( !v9[179] )
    {
      v17 = 0;
      *((_BYTE *)this + 75) = 1;
    }
    Smtx_unlock_exclusive((_Smtx_t *)this + 8);
    if ( v17 )
    {
      return 0LL;
    }
    if ( *v16 == 112 )
    {
      CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[37]>(v18);
    }
    else if ( *v16 == 111 )
    {
      CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[35]>(L"WM_KEYUP && !IsWinCHotKeyPressed()");
    }
    v19 = (__int64)v9;
    goto LABEL_30;
  }
  if ( a3 != 275 || a4 != 200 )
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  v11 = 0;
  Smtx_lock_exclusive((_Smtx_t *)this + 8);
  v9[176] = 1;
  if ( !KillTimer(a2, 0xC8uLL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xCB6,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v12);
  }
  if ( !*((_BYTE *)this + 73) )
  {
    *((_BYTE *)this + 73) = 1;
    v11 = 1;
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 58,
                  v20)
    + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(v20);
  }
  Smtx_unlock_exclusive((_Smtx_t *)this + 8);
  if ( v11 )
  {
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[105]>(v13);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
    {
      *((_DWORD *)this + 141) = 2;
    }
    CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal((__int64)v9, &v22, *((_BYTE *)this + 73));
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 58,
                  v20)
    + 278) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(v20);
  }
  return 0LL;
}
