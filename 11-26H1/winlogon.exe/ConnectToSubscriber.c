/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z
 *     __security_check_cookie
 *     NotifyReportEvent
 *     StartAndWaitForDesiredService
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_SlS
 *     WPP_SF_SS
 */

__int64 __fastcall ConnectToSubscriber(
        SC_HANDLE *a1,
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
  __int64 v15; // rax
  unsigned int v16; // eax
  CMachine *v17; // rcx
  SC_HANDLE v18; // rcx
  int v20; // eax
  int v21; // r14d
  DWORD v22; // edx
  WORD v23; // ax
  __int64 v24; // r8
  CMachine *v25; // r10
  int *v26; // r14
  int v27; // r9d
  SC_HANDLE v28; // rax
  struct _NOTIFICATION_CLIENT_DEF *v29; // rcx
  int v30; // eax
  DWORD v31; // eax
  unsigned __int16 v32; // dx
  const wchar_t *v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-60h]
  __int64 v35; // [rsp+20h] [rbp-60h]
  unsigned int v36; // [rsp+30h] [rbp-50h] BYREF
  int v37; // [rsp+34h] [rbp-4Ch] BYREF
  int v38; // [rsp+38h] [rbp-48h]
  int v39; // [rsp+3Ch] [rbp-44h] BYREF
  int v40; // [rsp+40h] [rbp-40h]
  int v41; // [rsp+44h] [rbp-3Ch]
  unsigned int v42[2]; // [rsp+48h] [rbp-38h]
  int *v43; // [rsp+50h] [rbp-30h]
  struct _NOTIFICATION_COMPONENT **v44; // [rsp+58h] [rbp-28h]
  int *v45; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-18h] BYREF

  v6 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9974;
  v45 = a5;
  v7 = 1;
  v43 = (int *)a4;
  v41 = a3;
  if ( a2 )
  {
    v6 = a2;
  }
  v44 = a6;
  v36 = 0;
  v10 = 50;
  v38 = -1;
  v11 = -1LL;
  v37 = 1;
  v39 = 1;
  *(_QWORD *)v42 = 60000LL;
  v40 = 1;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    UserData.Ptr = (ULONGLONG)v6;
    v12 = -1LL;
    do
    {
      v13 = *((_WORD *)v6 + ++v12) == 0;
    }
    while ( !v13 );
    UserData.Size = 2 * v12 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, &UserData);
  }
  TickCount64 = GetTickCount64();
  if ( (unsigned int)_o__wcsicmp(*((_QWORD *)a2 + 72), (__int64)L"TrustedInstaller") )
  {
    LODWORD(v15) = 60000;
  }
  else
  {
    v38 = IsServiceExpectedToStart(a1, a2, &v37, &v39);
    v15 = 60000LL;
    v7 = v37;
    if ( v38 == 1 )
    {
      v15 = 600000LL;
    }
    *(_QWORD *)v42 = v15;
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
      LODWORD(v15) = v42[0];
    }
    StartAndWaitForDesiredService(*((LPCWSTR *)a2 + 72), v15);
  }
  while ( 1 )
  {
    v16 = BuildRpcBinding(a2);
    v36 = v16;
    if ( !v16 )
    {
      break;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v34) = v16;
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (const char *)a2,
        v34);
      v17 = WPP_GLOBAL_Control;
    }
    if ( !v41 )
    {
      goto LABEL_13;
    }
    v7 = 0;
    v37 = 0;
    if ( v36 != 1753 )
    {
      goto LABEL_13;
    }
    if ( GetTickCount64() - TickCount64 >= *(_QWORD *)v42 )
    {
      break;
    }
    if ( a1[4] || (v28 = OpenSCManagerW(0LL, 0LL, 1u), (a1[4] = v28) != 0LL) )
    {
      if ( v38 == -1 || v38 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
      {
        v20 = IsServiceExpectedToStart(a1, a2, &v37, &v39);
        v7 = v37;
        v38 = v20;
      }
    }
    if ( !a1[4] )
    {
      goto LABEL_61;
    }
    if ( !v38 )
    {
      v7 = 1;
      break;
    }
    if ( v40 )
    {
      v40 = 0;
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)a2,
          *((const char **)a2 + 72));
      }
      v30 = WaitForServiceToStart(v29, (SC_HANDLE *)a2, v42[0]);
      if ( v30 && v30 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Au,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v30);
        }
        Sleep(v10);
        v31 = v10 + 50;
        if ( v10 >= 0xFA )
        {
          v31 = v10;
        }
        v10 = v31;
      }
    }
    else
    {
LABEL_61:
      Sleep(v10);
      if ( v10 < 0xFA )
      {
        v10 += 50;
      }
    }
  }
  v17 = WPP_GLOBAL_Control;
LABEL_13:
  if ( v36 )
  {
    if ( !v39 )
    {
      if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)v17 + 2),
          0x3Bu,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)a2,
          *((const char **)a2 + 72));
      }
      goto LABEL_14;
    }
    v21 = v41;
    v22 = -2147477645;
    if ( !v41 )
    {
      v22 = -2147477648;
    }
    v23 = 2;
    if ( !*((_DWORD *)a2 + 149) )
    {
      v23 = 4;
    }
    NotifyReportEvent(v23, v22, 4u, &v36, 1u, (char)a2);
    if ( !v21 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v35) = v36;
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)a2,
          v35);
      }
LABEL_41:
      *v45 = v7;
      goto LABEL_14;
    }
    if ( v7 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_45;
        }
        v32 = 60;
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_45;
        }
        v32 = 61;
      }
      WPP_SF_S(*((_QWORD *)v25 + 2), v32, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, (const char *)a2);
    }
    else
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v33 = L"Non-admin";
      if ( v36 != 1753 )
      {
        v33 = L"All";
      }
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"All", v24, (const char *)a2, v36, (const char *)v33);
    }
    v25 = WPP_GLOBAL_Control;
LABEL_45:
    if ( *((_DWORD *)a2 + 149) || !v7 )
    {
      v26 = v43;
      v27 = *v43;
      if ( !*v43 || v27 == 1753 )
      {
        if ( v25 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 1) != 0 && *((_BYTE *)v25 + 25) >= 4u )
        {
          LODWORD(v35) = v36;
          WPP_SF_DD(*((_QWORD *)v25 + 2), 0x3Fu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v27, v35);
        }
        *v26 = v36;
        *v44 = a2;
      }
    }
    goto LABEL_41;
  }
LABEL_14:
  v18 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v18 )
  {
    CloseServiceHandle(v18);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    UserData.Ptr = (ULONGLONG)v6;
    do
    {
      v13 = *((_WORD *)v6 + ++v11) == 0;
    }
    while ( !v13 );
    UserData.Size = 2 * v11 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, &UserData);
  }
  return v36;
}
