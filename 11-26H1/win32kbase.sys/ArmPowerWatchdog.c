/*
 * XREFs of ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOnMonitor
 *     QueuePowerRequest
 * Callees:
 *     ?GetPowerWatchdogTimeoutMsec@@YAKW4_POWER_WATCHDOG_TYPE@@@Z
 *     McTemplateK0pd_EtwWriteTransfer
 *     memset
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall ArmPowerWatchdog(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 OutputBufferLength; // [rsp+20h] [rbp-19h]
  _QWORD InputBuffer[12]; // [rsp+30h] [rbp-9h] BYREF

  if ( a1 )
  {
    v2 = a2;
    memset(InputBuffer, 0, sizeof(InputBuffer));
    LODWORD(InputBuffer[0]) = 21;
    InputBuffer[1] = a1;
    LODWORD(InputBuffer[2]) = GetPowerWatchdogTimeoutMsec((unsigned int)v2, v4, v5);
    HIDWORD(InputBuffer[2]) = W32GetCurrentWin32kSessionId();
    LODWORD(InputBuffer[3]) = 412;
    InputBuffer[4] = v2;
    if ( (_DWORD)v2 == 16 )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8);
      BYTE1(InputBuffer[8]) = 1;
      InputBuffer[5] = UserSessionState + 528;
      InputBuffer[6] = *(_QWORD *)W32GetUserSessionState(v11, v10, v12);
      v15 = W32GetUserSessionState(InputBuffer[6], v13, v14);
      BYTE3(InputBuffer[8]) = 1;
      InputBuffer[7] = v15 + 480;
    }
    else
    {
      InputBuffer[5] = KeGetCurrentThread();
      InputBuffer[6] = 0LL;
      InputBuffer[7] = 0LL;
    }
    ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      LODWORD(OutputBufferLength) = v2;
      McTemplateK0pd_EtwWriteTransfer(v16, &StartPowerWatchdog, v17, a1, OutputBufferLength);
    }
  }
}
