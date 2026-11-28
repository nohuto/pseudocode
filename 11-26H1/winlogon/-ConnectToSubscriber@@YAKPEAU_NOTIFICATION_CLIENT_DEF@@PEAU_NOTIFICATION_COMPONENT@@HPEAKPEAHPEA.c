/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140023480
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140023BA0 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_Sl @ 0x140023FB0 (WPP_SF_Sl.c)
 *     NotifyReportEvent @ 0x140024034 (NotifyReportEvent.c)
 *     StartAndWaitForDesiredService @ 0x1400241D0 (StartAndWaitForDesiredService.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14004C0DC (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x14009F594 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x14009F8BC (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  struct _NOTIFICATION_COMPONENT *v6; // rdi
  int v7; // r15d
  DWORD v10; // r12d
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // zf
  ULONGLONG TickCount64; // r14
  unsigned int v15; // eax
  CMachine *v16; // rcx
  SC_HANDLE v17; // rcx
  unsigned int v19; // eax
  int v20; // r14d
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  int v23; // r8d
  CMachine *v24; // r10
  unsigned int *v25; // r14
  __int64 v26; // r9
  SC_HANDLE v27; // rax
  __int64 v28; // rax
  struct _NOTIFICATION_CLIENT_DEF *v29; // rcx
  unsigned int v30; // eax
  DWORD v31; // eax
  unsigned __int16 v32; // dx
  const wchar_t *v33; // rcx
  unsigned int v34; // [rsp+30h] [rbp-50h] BYREF
  int v35; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v36; // [rsp+38h] [rbp-48h]
  int v37; // [rsp+3Ch] [rbp-44h] BYREF
  int v38; // [rsp+40h] [rbp-40h]
  int v39; // [rsp+44h] [rbp-3Ch]
  unsigned int v40[2]; // [rsp+48h] [rbp-38h]
  unsigned int *v41; // [rsp+50h] [rbp-30h]
  struct _NOTIFICATION_COMPONENT **v42; // [rsp+58h] [rbp-28h]
  int *v43; // [rsp+60h] [rbp-20h]
  struct _NOTIFICATION_COMPONENT *v44; // [rsp+68h] [rbp-18h] BYREF
  int v45; // [rsp+70h] [rbp-10h]
  int v46; // [rsp+74h] [rbp-Ch]

  v6 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9974;
  v43 = a5;
  v7 = 1;
  v41 = a4;
  v39 = a3;
  if ( a2 )
    v6 = a2;
  v42 = a6;
  v34 = 0;
  v10 = 50;
  v36 = -1;
  v11 = -1LL;
  v35 = 1;
  v37 = 1;
  *(_QWORD *)v40 = 60000LL;
  v38 = 1;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v44 = v6;
    v12 = -1LL;
    do
      v13 = *((_WORD *)v6 + ++v12) == 0;
    while ( !v13 );
    v45 = 2 * v12 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v44);
  }
  TickCount64 = GetTickCount64();
  if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)a2 + 72), L"TrustedInstaller") )
  {
    v36 = IsServiceExpectedToStart(a1, a2, &v35, &v37);
    v28 = 60000LL;
    v7 = v35;
    if ( v36 == 1 )
      v28 = 600000LL;
    *(_QWORD *)v40 = v28;
  }
  if ( *((_DWORD *)a2 + 150) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        *((const char **)a2 + 72));
    }
    StartAndWaitForDesiredService(*((LPCWSTR *)a2 + 72));
  }
  while ( 1 )
  {
    v15 = BuildRpcBinding((LPCWCH)a2);
    v34 = v15;
    if ( !v15 )
      break;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (_DWORD)a2,
        v15);
      v16 = WPP_GLOBAL_Control;
    }
    if ( !v39 )
      goto LABEL_12;
    v7 = 0;
    v35 = 0;
    if ( v34 != 1753 )
      goto LABEL_12;
    if ( GetTickCount64() - TickCount64 >= *(_QWORD *)v40 )
      break;
    if ( *((_QWORD *)a1 + 4) || (v27 = OpenSCManagerW(0LL, 0LL, 1u), (*((_QWORD *)a1 + 4) = v27) != 0LL) )
    {
      if ( v36 == -1 || v36 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
      {
        v19 = IsServiceExpectedToStart(a1, a2, &v35, &v37);
        v7 = v35;
        v36 = v19;
      }
    }
    if ( !*((_QWORD *)a1 + 4) )
      goto LABEL_60;
    if ( !v36 )
    {
      v7 = 1;
      break;
    }
    if ( v38 )
    {
      v38 = 0;
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      v30 = WaitForServiceToStart(v29, a2, v40[0]);
      if ( v30 && v30 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v30);
        }
        Sleep(v10);
        v31 = v10 + 50;
        if ( v10 >= 0xFA )
          v31 = v10;
        v10 = v31;
      }
    }
    else
    {
LABEL_60:
      Sleep(v10);
      if ( v10 < 0xFA )
        v10 += 50;
    }
  }
  v16 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v34 )
  {
    if ( !v37 )
    {
      if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) >= 4u )
        WPP_SF_SS(
          *((_QWORD *)v16 + 2),
          59,
          (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      goto LABEL_13;
    }
    v20 = v39;
    v21 = 2147489651LL;
    if ( !v39 )
      v21 = 2147489648LL;
    v22 = 2;
    if ( !*((_DWORD *)a2 + 149) )
      v22 = 4;
    NotifyReportEvent(v22, v21, 4LL, &v34, 1, a2);
    if ( !v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          64,
          (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (_DWORD)a2,
          v34);
      }
LABEL_40:
      *v43 = v7;
      goto LABEL_13;
    }
    if ( v7 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_44;
        }
        v32 = 60;
      }
      else
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_44;
        }
        v32 = 61;
      }
      WPP_SF_S(*((_QWORD *)v24 + 2), v32, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, (const char *)a2);
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v33 = L"Non-admin";
      if ( v34 != 1753 )
        v33 = L"All";
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v23, (_DWORD)a2, v34, (__int64)v33);
    }
    v24 = WPP_GLOBAL_Control;
LABEL_44:
    if ( *((_DWORD *)a2 + 149) || !v7 )
    {
      v25 = v41;
      v26 = *v41;
      if ( !(_DWORD)v26 || (_DWORD)v26 == 1753 )
      {
        if ( v24 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v24 + 28) & 1) != 0 && *((_BYTE *)v24 + 25) >= 4u )
          WPP_SF_DD(*((_QWORD *)v24 + 2), 63LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v26, v34);
        *v25 = v34;
        *v42 = a2;
      }
    }
    goto LABEL_40;
  }
LABEL_13:
  v17 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v17 )
  {
    CloseServiceHandle(v17);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v44 = v6;
    do
      v13 = *((_WORD *)v6 + ++v11) == 0;
    while ( !v13 );
    v45 = 2 * v11 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v44);
  }
  return v34;
}
