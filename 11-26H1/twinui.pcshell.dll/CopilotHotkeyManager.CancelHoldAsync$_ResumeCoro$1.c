/*
 * XREFs of CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 * Callers:
 *     ?CancelHoldAsync@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0ED@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0ED@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0FK@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0FK@$$CBG@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY09$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY09$$CBG$$QEAPEBG@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY0N@$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG$$QEAPEBG@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RestoreForeground@CopilotHotkeyManager@@AEAAXXZ
 *     ?TryInvokeCopilotOrCustomAppFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     _Smtx_lock_exclusive
 *     _Smtx_unlock_exclusive
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::CancelHoldAsync__ResumeCoro_1(__int64 a1)
{
  char v2; // r15
  char v3; // bl
  __int64 v4; // rsi
  const char *v5; // r9
  const WCHAR *v6; // rcx
  IUnknown *v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_36;
    case 2:
      v2 = 0;
      v3 = 0;
      v4 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 16) = v4 + 168;
      Smtx_lock_exclusive((_Smtx_t *)(v4 + 168));
      try
      {
        if ( *(_BYTE *)(v4 + 176) )
        {
          v2 = *(_BYTE *)(v4 + 177);
          *(_BYTE *)(v4 + 177) = 0;
        }
        else if ( !*(_BYTE *)(v4 + 178) && IsWindow(*(HWND *)(v4 + 112)) )
        {
          if ( !KillTimer(*(HWND *)(v4 + 112), 0xC8uLL) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xAA8,
              (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
              v5);
          }
          *(_BYTE *)(v4 + 178) = 1;
          v3 = 1;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
          {
            *(_DWORD *)(v4 + 668) = 1;
          }
        }
        Smtx_unlock_exclusive((_Smtx_t *)(v4 + 168));
        if ( v2 || v3 )
        {
          CopilotHotkeyManager::RestoreForeground((CopilotHotkeyManager *)v4);
          if ( v2 )
          {
            CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[90]>(v6);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
            {
              *(_DWORD *)(v4 + 668) = 3;
            }
            CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal(v4, (_BYTE *)(a1 + 24), 0);
            v7 = (IUnknown *)(v4 + 568);
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                          (volatile signed __int32 **)(v4 + 568),
                          (volatile signed __int32 **)(a1 + 32))
            + 279) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 32));
            v9 = (_QWORD *)(v4 + 208);
            if ( v9[3] > 7uLL )
            {
              v9 = (_QWORD *)*v9;
            }
            *(_QWORD *)(a1 + 40) = v9;
            CopilotHotkeyManagerTelemetry::InvokedCopilotKeyTargetApplication<unsigned short const (&)[13],unsigned short const *>(
              v8,
              (const WCHAR **)(a1 + 40));
          }
          else
          {
            if ( !v3 )
            {
              goto LABEL_36;
            }
            CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[67]>(v6);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
            {
              *(_DWORD *)(v4 + 668) = 1;
            }
            if ( *(_DWORD *)(v4 + 576) == 112 )
            {
              CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync(v4, (_BYTE *)(a1 + 48), 112);
            }
            else
            {
              CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync(v4, (_BYTE *)(a1 + 49), 111);
            }
            v7 = (IUnknown *)(v4 + 568);
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                          (volatile signed __int32 **)(v4 + 568),
                          (volatile signed __int32 **)(a1 + 56))
            + 280) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 56));
            v11 = (_QWORD *)(v4 + 208);
            if ( v11[3] > 7uLL )
            {
              v11 = (_QWORD *)*v11;
            }
            *(_QWORD *)(a1 + 64) = v11;
            CopilotHotkeyManagerTelemetry::InvokedCopilotKeyTargetApplication<unsigned short const (&)[10],unsigned short const *>(
              v10,
              (const WCHAR **)(a1 + 64));
          }
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(v7);
          wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)v7);
          *(_QWORD *)(a1 + 72) = 0LL;
          wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::operator=(
            (volatile signed __int32 **)v7,
            (volatile signed __int32 **)(a1 + 72));
          wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 72));
        }
      }
      catch ( ... )
      {
        *(_WORD *)(a1 + 8) = -1;
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
      }
LABEL_36:
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)a1, (const struct std::nothrow_t *)0x60);
      }
      return;
    default:
      __debugbreak();
      return;
  }
}
