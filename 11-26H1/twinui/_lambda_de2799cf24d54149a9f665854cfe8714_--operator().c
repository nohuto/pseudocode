/*
 * XREFs of _lambda_de2799cf24d54149a9f665854cfe8714_::operator() @ 0x18027BBE8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de2799cf24d54149a9f665854cfe8714___::Run @ 0x18027CE70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de2799cf24d54149a9f665854cfe8714___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1800D54AC (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator() @ 0x18027BB90 (_lambda_846b49af9d8724ecc0d942aa15f2db72_--operator().c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18027C7A0 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027CDD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027CF00 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18027D1A4 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027D27C (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_de2799cf24d54149a9f665854cfe8714_::operator()(OOBEExperienceManager **a1)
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
  __int64 v25; // rdx
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  const char *v29; // r9
  DWORD v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  const char *v36; // r9
  const char *v37; // r9
  const char *v38; // r9
  const char *v39; // r9
  HANDLE pHandles; // [rsp+58h] [rbp-21h] BYREF
  MSG Msg; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  bool v43; // [rsp+E0h] [rbp+67h]
  ATOM v44; // [rsp+E8h] [rbp+6Fh]
  unsigned __int16 v45; // [rsp+F8h] [rbp+7Fh] BYREF
  char v46; // [rsp+FAh] [rbp+81h]

  if ( !*((_QWORD *)*a1 + 46) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v3 = GlobalAddAtomW(L"UserOOBEDebugging");
  v5 = v3;
  v44 = v3;
  if ( !v3 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x11C,
             (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
             v4);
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
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v19);
      GlobalDeleteAtom(v18);
      goto LABEL_15;
    }
    if ( !RegisterHotKey(0LL, v8, 4u, 0x79u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v20);
LABEL_20:
      if ( !UnregisterHotKey(0LL, v5) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v22);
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
              (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v23);
LABEL_25:
      if ( !UnregisterHotKey(0LL, v8) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v24);
      goto LABEL_20;
    }
    if ( !RegisterHotKey(0LL, v18, 6u, 0x74u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v26);
LABEL_29:
      if ( !UnregisterHotKey(0LL, v12) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v27);
      goto LABEL_25;
    }
    LOBYTE(v25) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
      v25);
    if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v15, 6u, 0x44u) )
    {
      v21 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x11C,
              (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v28);
      if ( !UnregisterHotKey(0LL, v18) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x11C,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v29);
      goto LABEL_29;
    }
    v45 = v15;
    v46 = 1;
    pHandles = (HANDLE)*((_QWORD *)*a1 + 46);
    v43 = 0;
    do
    {
LABEL_36:
      v30 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v30 )
      {
        v46 = 0;
        lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()(&v45, v31);
        if ( !UnregisterHotKey(0LL, v18) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v36);
        if ( !UnregisterHotKey(0LL, v12) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v37);
        if ( !UnregisterHotKey(0LL, v8) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v38);
        if ( !UnregisterHotKey(0LL, v5) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x11C,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v39);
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
        goto LABEL_36;
      if ( Msg.message == 786 )
        break;
LABEL_55:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    if ( Msg.wParam == v44 )
    {
      v43 = !v43;
      v32 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v43);
      goto LABEL_53;
    }
    if ( Msg.wParam == v8 )
    {
      v43 = 1;
      v32 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
      v33 = retaddr;
      if ( v32 < 0 )
      {
LABEL_54:
        wil::details::in1diag3::_Log_Hr(
          v33,
          (void *)0x11C,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v32);
        goto LABEL_55;
      }
      v32 = OOBEExperienceManager::s_LaunchCommandPrompt();
    }
    else
    {
      if ( Msg.wParam == v12 )
      {
        v34 = 3LL;
      }
      else
      {
        LOBYTE(v35) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
          v35);
        if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v15 )
        {
          v32 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
          goto LABEL_53;
        }
        if ( Msg.wParam != v18 )
          goto LABEL_55;
        v34 = 4LL;
      }
      v32 = ExitUserOOBE(v34);
    }
LABEL_53:
    v33 = retaddr;
    if ( v32 >= 0 )
      goto LABEL_55;
    goto LABEL_54;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x11C,
                (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v7);
LABEL_67:
  GlobalDeleteAtom(v44);
  return LastError;
}
