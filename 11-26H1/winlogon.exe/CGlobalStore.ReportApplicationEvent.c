/*
 * XREFs of ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UmsReportApplicationEvent
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 CGlobalStore::ReportApplicationEvent(
        CGlobalStore *this,
        WORD a2,
        DWORD a3,
        DWORD a4,
        void *a5,
        unsigned int a6,
        ...)
{
  va_list v10; // r9
  unsigned int v11; // edx
  __int64 i; // r8
  HANDLE v13; // rcx
  unsigned int LastError; // ebx
  __int64 v16; // [rsp+20h] [rbp-A8h]
  LPCWSTR v17[8]; // [rsp+50h] [rbp-78h] BYREF
  va_list va; // [rsp+100h] [rbp+38h] BYREF

  va_start(va, a6);
  memset_0(v17, 0, sizeof(v17));
  va_copy(v10, va);
  v11 = a6;
  if ( a6 > 8 )
  {
    v11 = 8;
    LOWORD(a6) = 8;
  }
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    v10 += 8;
    v17[i] = (LPCWSTR)*((_QWORD *)v10 - 1);
  }
  v13 = (HANDLE)*((_QWORD *)this + 39);
  if ( v13 || (v13 = RegisterEventSourceW(0LL, L"Winlogon"), (*((_QWORD *)this + 39) = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a2, i, a3, a6, a4, v17, a5);
    if ( LastError
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v16) = LastError;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        a3,
        v16);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        LastError);
    }
  }
  return LastError;
}
