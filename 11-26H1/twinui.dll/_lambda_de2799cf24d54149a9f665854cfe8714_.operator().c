/*
 * XREFs of _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de2799cf24d54149a9f665854cfe8714___::Run
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_de2799cf24d54149a9f665854cfe8714_::operator()(RTL_SRWLOCK **a1)
{
  ATOM v3; // ax
  const char *v4; // r9
  int v5; // ebx
  ATOM v6; // ax
  const char *v7; // r9
  __int64 v8; // rsi
  unsigned int LastError; // ebx
  ATOM v10; // ax
  const char *v11; // r9
  __int64 v12; // r14
  ATOM v13; // ax
  const char *v14; // r9
  __int64 v15; // r15
  ATOM v16; // ax
  const char *v17; // r9
  __int64 v18; // r12
  const char *v19; // r9
  const char *v20; // r9
  unsigned int v21; // r13d
  const char *v22; // r9
  const char *v23; // r9
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  const char *v29; // r9
  DWORD v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned int v36; // r9d
  wil::details::in1diag3 *v37; // rcx
  unsigned int v38; // ecx
  __int64 v39; // r8
  const char *v40; // r9
  const char *v41; // r9
  const char *v42; // r9
  const char *v43; // r9
  HANDLE pHandles; // [rsp+58h] [rbp-21h] BYREF
  MSG Msg; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int8 v47; // [rsp+E0h] [rbp+67h]
  ATOM v48; // [rsp+E8h] [rbp+6Fh]
  unsigned __int16 v49; // [rsp+F8h] [rbp+7Fh] BYREF
  char v50; // [rsp+FAh] [rbp+81h]

  if ( !(*a1)[46].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v3 = GlobalAddAtomW(L"UserOOBEDebugging");
  v5 = v3;
  v48 = v3;
  if ( !v3 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x11C,
             (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
             v4);
  }
  v6 = GlobalAddAtomW(L"UserOOBECommandPrompt");
  v8 = v6;
  if ( v6 )
  {
    v10 = GlobalAddAtomW(L"UserOOBEAuditMode");
    v12 = v10;
    if ( !v10 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11C,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_9:
      GlobalDeleteAtom(v8);
      goto LABEL_67;
    }
    v13 = GlobalAddAtomW(L"WindowsAutopilotDiagnostics");
    v15 = v13;
    if ( !v13 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11C,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v14);
LABEL_12:
      GlobalDeleteAtom(v12);
      goto LABEL_9;
    }
    v16 = GlobalAddAtomW(L"UserOOBEBootWinRE");
    v18 = v16;
    if ( !v16 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11C,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v17);
LABEL_15:
      GlobalDeleteAtom(v15);
      goto LABEL_12;
    }
    if ( !RegisterHotKey(0LL, v5, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11C,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v19);
      GlobalDeleteAtom(v18);
      goto LABEL_15;
    }
    if ( !RegisterHotKey(0LL, v8, 4u, 0x79u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v20);
LABEL_20:
      if ( !UnregisterHotKey(0LL, v5) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v22);
      }
      GlobalDeleteAtom(v18);
      GlobalDeleteAtom(v15);
      GlobalDeleteAtom(v12);
      GlobalDeleteAtom(v8);
      LastError = v21;
      goto LABEL_67;
    }
    if ( !RegisterHotKey(0LL, v12, 6u, 0x72u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v23);
LABEL_25:
      if ( !UnregisterHotKey(0LL, v8) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v24);
      }
      goto LABEL_20;
    }
    if ( !RegisterHotKey(0LL, v18, 6u, 0x74u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v26);
LABEL_29:
      if ( !UnregisterHotKey(0LL, v12) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v27);
      }
      goto LABEL_25;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
      1u,
      v25);
    if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v15, 6u, 0x44u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v28);
      if ( !UnregisterHotKey(0LL, v18) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v29);
      }
      goto LABEL_29;
    }
    v49 = v15;
    v50 = 1;
    pHandles = (*a1)[46].Ptr;
    v47 = 0;
    do
    {
LABEL_36:
      v30 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v30 )
      {
        v50 = 0;
        lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()(&v49, v31, v32);
        if ( !UnregisterHotKey(0LL, v18) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v40);
        }
        if ( !UnregisterHotKey(0LL, v12) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v41);
        }
        if ( !UnregisterHotKey(0LL, v8) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v42);
        }
        if ( !UnregisterHotKey(0LL, v5) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v43);
        }
        GlobalDeleteAtom(v18);
        GlobalDeleteAtom(v15);
        GlobalDeleteAtom(v12);
        GlobalDeleteAtom(v8);
        LastError = 0;
        goto LABEL_67;
      }
    }
    while ( v30 != 1 );
    memset(&Msg, 0, sizeof(Msg));
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        goto LABEL_36;
      }
      if ( Msg.message == 786 )
      {
        break;
      }
LABEL_55:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    if ( Msg.wParam == v48 )
    {
      v47 = v47 == 0;
      v33 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v47);
      goto LABEL_53;
    }
    if ( Msg.wParam == v8 )
    {
      v47 = 1;
      v33 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1u);
      v37 = retaddr;
      if ( v33 < 0 )
      {
LABEL_54:
        wil::details::in1diag3::_Log_Hr(
          v37,
          284LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v33);
        goto LABEL_55;
      }
      v33 = OOBEExperienceManager::s_LaunchCommandPrompt((__int64)retaddr, v34, v35, v36);
    }
    else
    {
      if ( Msg.wParam == v12 )
      {
        v38 = 3;
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
          1u,
          v39);
        if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v15 )
        {
          v33 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
          goto LABEL_53;
        }
        if ( Msg.wParam != v18 )
        {
          goto LABEL_55;
        }
        v38 = 4;
      }
      v33 = ExitUserOOBE(v38);
    }
LABEL_53:
    v37 = retaddr;
    if ( v33 >= 0 )
    {
      goto LABEL_55;
    }
    goto LABEL_54;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x11C,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v7);
LABEL_67:
  GlobalDeleteAtom(v48);
  return LastError;
}
