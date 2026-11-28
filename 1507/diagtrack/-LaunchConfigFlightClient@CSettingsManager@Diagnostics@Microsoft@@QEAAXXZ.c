/*
 * XREFs of ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800256A0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180008570 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(char *pv)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  PTP_WORK ThreadpoolWork; // r14
  _TP_WORK *v4; // rsi
  _TP_WORK *v5; // rcx
  wil *v6; // rcx
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = (_RTL_CRITICAL_SECTION *)(pv + 488);
    EnterCriticalSection((LPCRITICAL_SECTION)(pv + 488));
    if ( !pv[528] )
    {
      ThreadpoolWork = CreateThreadpoolWork(
                         Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback,
                         pv,
                         0LL);
      v4 = (_TP_WORK *)*((_QWORD *)pv + 68);
      if ( ThreadpoolWork != v4 )
      {
        if ( v4 )
        {
          WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)pv + 68), 1);
          CloseThreadpoolWork(v4);
          *((_QWORD *)pv + 68) = 0LL;
        }
        *((_QWORD *)pv + 68) = ThreadpoolWork;
      }
      v5 = (_TP_WORK *)*((_QWORD *)pv + 68);
      if ( v5 )
      {
        pv[528] = 1;
        SubmitThreadpoolWork(v5);
      }
    }
    LeaveCriticalSection(v2);
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1726LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v7);
  }
}
