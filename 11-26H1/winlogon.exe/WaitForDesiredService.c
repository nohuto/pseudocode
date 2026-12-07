/*
 * XREFs of WaitForDesiredService
 * Callers:
 *     StartAndWaitForDesiredService
 *     StartWMsgServer
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Sl
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD a2, int a3)
{
  DWORD v4; // esi
  SC_HANDLE v6; // rdi
  DWORD v7; // r12d
  DWORD v8; // r14d
  SC_HANDLE v9; // rbx
  SC_HANDLE v10; // rax
  char dwCurrentState; // cl
  DWORD LastError; // esi
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // r9d
  DWORD v16; // eax
  DWORD v17; // eax
  __int64 v19; // [rsp+20h] [rbp-D8h]
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0LL;
  memset(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  v7 = 0;
  v8 = 20;
  while ( 1 )
  {
    v9 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v9 )
    {
      if ( !a3 )
      {
        v8 = 4;
      }
      v10 = OpenServiceW(v9, lpServiceName, v8);
      v6 = v10;
      if ( !v10 )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_84;
        }
        v14 = 21;
        goto LABEL_19;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_84;
        }
        v14 = 22;
        goto LABEL_19;
      }
      if ( !a3 )
      {
LABEL_8:
        dwCurrentState = ServiceStatus.dwCurrentState;
        goto LABEL_9;
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
      if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
      {
LABEL_9:
        if ( (dwCurrentState & 4) != 0 )
        {
          goto LABEL_10;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
            (const char *)lpServiceName,
            v4);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v16 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v16;
        if ( v16 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_84;
          }
          v14 = 26;
          v15 = v16;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Bu,
              (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
          }
          v17 = SleepEx(a2, 1);
          LastError = v17;
          if ( v17 )
          {
            if ( v17 == 192 )
            {
              LastError = pNotifyBuffer.dwNotificationStatus;
              if ( !pNotifyBuffer.dwNotificationStatus )
              {
                if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
                {
                  LastError = 1460;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(v19) = pNotifyBuffer.ServiceStatus.dwCurrentState;
                    WPP_SF_Sl(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x1Fu,
                      (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
                      (const char *)lpServiceName,
                      v19);
                  }
                  goto LABEL_84;
                }
LABEL_10:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x20u,
                    (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
                }
                LastError = 0;
                goto LABEL_84;
              }
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_84;
              }
              v14 = 30;
              goto LABEL_19;
            }
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_84;
            }
            v14 = 29;
            v15 = v17;
          }
          else
          {
            LastError = 1460;
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_84;
            }
            v14 = 28;
            v15 = a2;
          }
        }
LABEL_20:
        WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids, v15);
        goto LABEL_84;
      }
      if ( !StartServiceW(v6, 0, 0LL) )
      {
        LastError = GetLastError();
        if ( LastError != 1056 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_84;
          }
          v14 = 23;
          goto LABEL_19;
        }
        v4 = a2;
      }
      if ( QueryServiceStatus(v6, &ServiceStatus) )
      {
        goto LABEL_8;
      }
      LastError = GetLastError();
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_84;
      }
      v14 = 24;
LABEL_19:
      v15 = LastError;
      goto LABEL_20;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
    {
      break;
    }
    v4 = a2;
    if ( v7 > a2 )
    {
      LastError = 1460;
      goto LABEL_84;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
        a2);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 19;
    goto LABEL_19;
  }
LABEL_84:
  if ( v6 )
  {
    CloseServiceHandle(v6);
  }
  if ( v9 )
  {
    CloseServiceHandle(v9);
  }
  return LastError;
}
