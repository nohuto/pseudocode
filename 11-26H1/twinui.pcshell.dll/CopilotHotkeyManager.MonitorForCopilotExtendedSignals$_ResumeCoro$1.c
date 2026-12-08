/*
 * XREFs of CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callers:
 *     ?MonitorForCopilotExtendedSignals@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GL@$$CBG@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@PEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@$$QEAPEBG$$QEAI2AEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RestoreForeground@CopilotHotkeyManager@@AEAAXXZ
 *     ?TakeFocusAndHandleInputStream@CopilotHotkeyManager@@AEAAXXZ
 *     ?TryInvokeCopilotOrCustomAppFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _Smtx_lock_exclusive
 *     _Smtx_unlock_exclusive
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall CopilotHotkeyManager::MonitorForCopilotExtendedSignals__ResumeCoro_1(char *a1)
{
  char *v2; // r13
  __int64 v3; // rdi
  char *v4; // r15
  volatile signed __int32 **v5; // rax
  __int64 v6; // r8
  _Smtx_t **v7; // r15
  __int64 v8; // rax
  __int128 *v9; // r10
  _QWORD *v10; // rax
  __int128 *v11; // rax
  _QWORD *v12; // rdi
  const WCHAR *v13; // rcx
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_24;
    case 2:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
      {
        CoCreateGuid((GUID *)(*((_QWORD *)a1 + 15) + 180LL));
      }
      v2 = a1 + 8;
      v3 = *((_QWORD *)a1 + 15);
      CopilotHotkeyManager::RestoreForeground((CopilotHotkeyManager *)v3);
      CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary((CopilotHotkeyManager *)v3);
      v4 = a1 + 16;
      v5 = tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
             (volatile signed __int32 **)(v3 + 568),
             (volatile signed __int32 **)a1 + 2);
      std::wstring::operator=((char *)*v5 + 288, (char *)(v3 + 208), v6);
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 2);
      if ( !*(_QWORD *)(v3 + 224) )
      {
        goto LABEL_21;
      }
      if ( *(_QWORD *)(v3 + 328) )
      {
        goto LABEL_9;
      }
      if ( *(_QWORD *)(v3 + 368) )
      {
        v2 = a1 + 8;
LABEL_9:
        CopilotHotkeyManager::TakeFocusAndHandleInputStream((CopilotHotkeyManager *)v3);
        if ( IsWindow(*(HWND *)(v3 + 112)) )
        {
          v7 = (_Smtx_t **)(a1 + 48);
          *((_QWORD *)a1 + 6) = v3 + 168;
          Smtx_lock_exclusive((_Smtx_t *)(v3 + 168));
          if ( SetTimer(*(HWND *)(v3 + 112), 0xC8uLL, 0x12Cu, 0LL) )
          {
            *(_WORD *)(v3 + 178) = 0;
            *(_BYTE *)(v3 + 176) = 0;
          }
          else
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                          (volatile signed __int32 **)(v3 + 568),
                          (volatile signed __int32 **)a1 + 7)
            + 276) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 7);
            wil::details::in1diag3::Log_GetLastErrorMsg(
              retaddr,
              (void *)0xD3B,
              (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
              "Failed to set timer!",
              v14);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
            {
              v8 = *((_QWORD *)v2 + 14);
              v9 = (__int128 *)(v8 + 180);
              *((_DWORD *)a1 + 16) = 0;
              *((_DWORD *)a1 + 17) = 2;
              v10 = (_QWORD *)(v8 + 208);
              if ( v10[3] > 7uLL )
              {
                v10 = (_QWORD *)*v10;
                v7 = (_Smtx_t **)(a1 + 48);
              }
              *((_QWORD *)a1 + 9) = v10;
              CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const *,unsigned int,unsigned int,_GUID &>(
                (int *)a1 + 32,
                (const WCHAR **)a1 + 9,
                (struct IUnknown *)(a1 + 68),
                (int *)a1 + 16,
                v9);
            }
          }
          Smtx_unlock_exclusive(*v7);
        }
        else
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                        (volatile signed __int32 **)(v3 + 568),
                        (volatile signed __int32 **)a1 + 10)
          + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 10);
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            3408LL,
            (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
            (const char *)0x80070006LL,
            (unsigned __int64)"Faild to create invisible window!",
            v15);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
          {
            v11 = (__int128 *)(v3 + 180);
            *((_DWORD *)a1 + 22) = 0;
            *((_DWORD *)a1 + 23) = 2;
            v12 = (_QWORD *)(v3 + 208);
            if ( v12[3] > 7uLL )
            {
              v12 = (_QWORD *)*v12;
            }
            *((_QWORD *)a1 + 12) = v12;
            CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const *,unsigned int,unsigned int,_GUID &>(
              (int *)a1 + 32,
              (const WCHAR **)a1 + 12,
              (struct IUnknown *)(a1 + 92),
              (int *)a1 + 22,
              v11);
          }
        }
      }
      else
      {
        v4 = a1 + 16;
LABEL_21:
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                      (volatile signed __int32 **)(v3 + 568),
                      (volatile signed __int32 **)a1 + 3)
        + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 3);
        CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[107]>(v13);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
        {
          CoCreateGuid((GUID *)(v3 + 180));
          *(_DWORD *)(v3 + 668) = 1;
        }
        CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync(v3, a1 + 32, *((_DWORD *)v4 + 28));
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(v3 + 568));
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(v3 + 568));
        *((_QWORD *)a1 + 5) = 0LL;
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::operator=(
          (volatile signed __int32 **)(v3 + 568),
          (volatile signed __int32 **)a1 + 5);
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 5);
      }
LABEL_24:
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1, (const struct std::nothrow_t *)0x90);
      }
      return;
    default:
      __debugbreak();
      return;
  }
}
