/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 * Callees:
 *     __security_check_cookie
 *     CommonRestart
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *lpThreadParameter, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebp
  __int64 v9; // rbx
  SHORT KeyState; // ax
  BOOLEAN v11; // dl
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Restart_ShutdownThread_Start,
      a3,
      1u,
      &v17);
  }
  v4 = 0;
  v5 = ((*lpThreadParameter & 0x10000LL) != 0 ? 4 : 0) | 0x100000;
  if ( (*lpThreadParameter & 0x20000LL) == 0 )
  {
    v5 = (*lpThreadParameter & 0x10000LL) != 0 ? 4 : 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (*lpThreadParameter & 0x10000LL) != 0 ? 4 : 0,
      &Explorer_ShutdownUX_SelectMenuItem_Stop,
      a3,
      1u,
      &v17);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v6, &Explorer_ShutdownUX_DefaultButtonPress_Stop, v7, 1u, &v17);
    }
  }
  v8 = *(_DWORD *)lpThreadParameter;
  switch ( (unsigned __int16)*(_DWORD *)lpThreadParameter )
  {
    case 1u:
      v12 = 0LL;
      goto LABEL_25;
    case 2u:
      v12 = v5 | 1u;
      goto LABEL_25;
    case 4u:
      v12 = v5 | ((unsigned __int16)GetAsyncKeyState(16) >> 15 << 6) | 2u;
LABEL_25:
      v4 = CommonRestart(v12, 0);
      break;
    case 8u:
    case 0x10u:
    case 0x20u:
    case 0x40u:
      memset_0(OutputBuffer, 0, 0x4CuLL);
      NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
      if ( (v8 & 0x10) != 0 && OutputBuffer[20] )
      {
        NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
      }
      else
      {
        v9 = *lpThreadParameter & 0x100020LL;
        if ( (*lpThreadParameter & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v11 = 0, KeyState < 0) )
        {
          v11 = 1;
        }
        SetSuspendState((*(_BYTE *)lpThreadParameter & 0x40) != 0, v11, v9 != 0);
      }
      break;
  }
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &ShellTask_Restart_ShutdownThread_Stop, v14, 1u, &v17);
  }
  return v4;
}
