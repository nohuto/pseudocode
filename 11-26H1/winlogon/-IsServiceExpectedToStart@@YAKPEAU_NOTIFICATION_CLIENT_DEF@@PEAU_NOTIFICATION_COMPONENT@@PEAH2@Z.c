/*
 * XREFs of ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14004C0DC
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140023480 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     NotifyAllocate @ 0x14000C7F0 (NotifyAllocate.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_Sl @ 0x140023FB0 (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ @ 0x14009F768 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscr_ea_14009F768.c)
 *     WPP_SF_Sll @ 0x14009F980 (WPP_SF_Sll.c)
 */

__int64 __fastcall IsServiceExpectedToStart(SC_HANDLE *a1, struct _NOTIFICATION_COMPONENT *a2, int *a3, int *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  DWORD LastError; // r8d
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  DWORD v12; // eax
  _QUERY_SERVICE_CONFIGW *v13; // rax
  _QUERY_SERVICE_CONFIGW *v14; // rsi
  DWORD v16; // [rsp+20h] [rbp-78h]
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  pcbBytesNeeded = 0;
  *a4 = 1;
  v8 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v8 )
  {
    v8 = OpenServiceW(a1[4], *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v8;
    if ( !v8 )
    {
      LastError = GetLastError();
      if ( LastError == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Du,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            *((const char **)a2 + 72));
        }
        return v7;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return v7;
      }
      v11 = 46;
      goto LABEL_56;
    }
  }
  QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      return v7;
    }
    v12 = GetLastError();
    v11 = 47;
LABEL_17:
    v16 = v12;
    v10 = WPP_GLOBAL_Control;
LABEL_57:
    WPP_SF_Sl(
      *((_QWORD *)v10 + 2),
      v11,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      *((const char **)a2 + 72),
      v16);
    return v7;
  }
  v13 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v14 = v13;
  if ( !v13 )
    return v7;
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v13, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v7;
    }
    v12 = GetLastError();
    v11 = 48;
    goto LABEL_17;
  }
  if ( v14->dwStartType != 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        *((const char **)a2 + 72));
    }
    return 0;
  }
  *((_DWORD *)a2 + 148) = GetTickCount();
  if ( !QueryServiceStatus(*((SC_HANDLE *)a2 + 73), &ServiceStatus) )
  {
    LastError = GetLastError();
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      return v7;
    }
    v11 = 53;
LABEL_56:
    v16 = LastError;
    goto LABEL_57;
  }
  if ( ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode == 1084 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_Sll(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, 1084, *((_QWORD *)a2 + 72), 1, 60);
    }
    v7 = 0;
    *a4 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
      *a3 = 1;
  }
  else
  {
    if ( ServiceStatus.dwCurrentState == 3 || ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode != 1077 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          51,
          (_DWORD)WPP_GLOBAL_Control,
          *((_QWORD *)a2 + 72),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      *a3 = 0;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_Sll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52,
        (_DWORD)WPP_GLOBAL_Control,
        *((_QWORD *)a2 + 72),
        ServiceStatus.dwCurrentState,
        ServiceStatus.dwWin32ExitCode);
    }
    return 1;
  }
  return v7;
}
