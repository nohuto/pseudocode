/*
 * XREFs of ?SendWindowMessageOnInvocation@CopilotHotkeyManager@@AEAA_NHAEAPEAUHWND__@@@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonLaunchForegroundV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonSettingsModernization@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindMessageWindow@CopilotHotkeyManager@@QEAA_NPEAUFastpathWindowProperty@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall CopilotHotkeyManager::SendWindowMessageOnInvocation(CopilotHotkeyManager *this, int a2, HWND *a3)
{
  WPARAM v4; // r12
  bool MessageWindow; // di
  char v7; // si
  BOOL v8; // eax
  int v9; // r15d
  int v10; // eax
  __int64 v11; // r8
  LPARAM v12; // r9
  const char *v13; // r9
  RTL_SRWLOCK *dwProcessId; // [rsp+20h] [rbp-40h] BYREF
  LPARAM lParam[4]; // [rsp+28h] [rbp-38h] BYREF
  UINT Msg[2]; // [rsp+48h] [rbp-18h]
  HWND hWnd; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = a2;
  std::wstring::wstring(lParam, (__int64 **)this + 26);
  *(_QWORD *)Msg = 0LL;
  hWnd = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&dwProcessId, (RTL_SRWLOCK *)this + 25);
  hWnd = (HWND)*((_QWORD *)this + 70);
  Msg[0] = *((_DWORD *)this + 138);
  MessageWindow = *((_DWORD *)this + 128) == 2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&dwProcessId);
  v7 = 1;
  if ( (hWnd || *((_DWORD *)this + 128) == 2) && IsWindow(hWnd)
    || (MessageWindow = CopilotHotkeyManager::FindMessageWindow((volatile signed __int32 **)this, (__int64 **)lParam)) )
  {
    v9 = *((_DWORD *)this + 128);
    if ( MessageWindow )
    {
      goto LABEL_22;
    }
  }
  else
  {
    v8 = EnumWindows(CopilotHotkeyManager::EnumWindowsCallback, (LPARAM)lParam);
    v9 = *((_DWORD *)this + 128);
    if ( !v8 )
    {
      MessageWindow = 1;
LABEL_22:
      v10 = 2;
      goto LABEL_9;
    }
    MessageWindow = 0;
  }
  v10 = 3;
LABEL_9:
  *((_DWORD *)this + 128) = v10;
  if ( v10 == 2
    && (std::operator!=<unsigned short>((const wchar_t *)lParam, (const wchar_t *)this + 260)
     || hWnd != *((HWND *)this + 70)
     || Msg[0] != *((_DWORD *)this + 138)) )
  {
    wil::AcquireSRWLockExclusive(&dwProcessId, (RTL_SRWLOCK *)this + 25);
    std::wstring::operator=((char *)this + 520, (char *)lParam, v11);
    *((_DWORD *)this + 138) = Msg[0];
    *((_QWORD *)this + 70) = hWnd;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&dwProcessId);
  }
  if ( MessageWindow && hWnd )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonLaunchForegroundV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonLaunchForegroundV2>::GetImpl'::`2'::impl) )
    {
      LODWORD(dwProcessId) = 0;
      GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId);
      if ( (_DWORD)dwProcessId )
      {
        AllowSetForegroundWindow((DWORD)dwProcessId);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::GetImpl'::`2'::impl) )
    {
      v12 = *((_QWORD *)this + 84);
    }
    else
    {
      v12 = 0LL;
    }
    if ( PostMessageW(hWnd, Msg[0], v4, v12) )
    {
      *a3 = hWnd;
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                    (volatile signed __int32 **)this + 71,
                    (volatile signed __int32 **)&dwProcessId)
      + 320) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)&dwProcessId);
      if ( v9 == 2 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                      (volatile signed __int32 **)this + 71,
                      (volatile signed __int32 **)&dwProcessId)
        + 332) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)&dwProcessId);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB9D,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v13);
    }
  }
  else
  {
    v7 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)lParam);
  return v7;
}
