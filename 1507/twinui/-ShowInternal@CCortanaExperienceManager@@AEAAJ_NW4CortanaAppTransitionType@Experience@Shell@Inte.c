/*
 * XREFs of ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0
 * Callers:
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18001A440 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18001A6E8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800BA1E8 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::ShowInternal(__int64 a1, char a2, unsigned int a3)
{
  unsigned int v6; // r14d
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  __int64 v11; // r9
  int v12; // eax
  int v13; // ebx
  _TP_TIMER *v14; // rsi
  DWORD LastError; // ebx
  int v16; // eax
  int pdwType; // [rsp+28h] [rbp-49h]
  DWORD pcbData; // [rsp+48h] [rbp-29h] BYREF
  int pvData; // [rsp+4Ch] [rbp-25h] BYREF
  LPVOID Context[2]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF
  int *p_pvData; // [rsp+80h] [rbp+Fh]
  __int64 v25; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Context[1] = (LPVOID)-2LL;
  v6 = 2;
  pvData = 2;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
    L"SearchboxTaskbarMode",
    0x18u,
    0LL,
    &pvData,
    &pcbData);
  if ( (`CortanaProactiveTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pcbData, Context);
  if ( pcbData )
  {
    Context[0] = &qword_18072FA90;
    qword_18072FA90 = (__int64)&BackTelemetry::`vftable';
    qword_18072FA98 = *((_QWORD *)CortanaProactiveLogging::Instance() + 1);
    byte_18072FAA0 = 0;
    dword_18072FAA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18072FA90 + 8))(&qword_18072FA90);
    InitOnceComplete(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, &qword_18072FA90);
  }
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
  {
    p_pvData = &pvData;
    v25 = 4LL;
    TlgWrite(v7, &unk_18061C57E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  if ( (`CortanaProactiveTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pcbData, Context);
  if ( pcbData )
  {
    Context[0] = &qword_18072FA90;
    qword_18072FA90 = (__int64)&BackTelemetry::`vftable';
    qword_18072FA98 = *((_QWORD *)CortanaProactiveLogging::Instance() + 1);
    byte_18072FAA0 = 0;
    dword_18072FAA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18072FA90 + 8))(&qword_18072FA90);
    InitOnceComplete(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, &qword_18072FA90);
  }
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
  {
    p_pvData = (int *)(a1 + 691);
    v25 = 1LL;
    TlgWrite(v8, &unk_18061C5CF, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  *(_BYTE *)(a1 + 692) = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 432) - 1) <= 1 )
  {
    string = 0LL;
    v9 = -1LL;
    do
      ++v9;
    while ( aNotifyrelaunch[v9] );
    if ( v9 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18019C14CLL);
    }
    v10 = WindowsCreateStringReference((PCWSTR)L"NotifyRelaunch", v9, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      RaiseException(v10, 1u, 0, 0LL);
      JUMPOUT(0x18019C166LL);
    }
    LOBYTE(v11) = 1;
    v12 = CCortanaExperienceManager::NotifyAppWithTransitionType(a1, string, a3, v11);
    v13 = v12;
    string = 0LL;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x776,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        pdwType);
    else
      v13 = 0;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x789,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        pdwType);
  }
  if ( !a2 )
    v6 = 6;
  v14 = *(_TP_TIMER **)(a1 + 776);
  if ( v14 )
  {
    LastError = GetLastError();
    SetThreadpoolTimer(v14, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v14, 1);
    CloseThreadpoolTimer(v14);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 776) = 0LL;
  v16 = CSingleViewShellExperience::Show(a1 + 384, v6);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x794,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v16,
      pdwType);
  return 0LL;
}
