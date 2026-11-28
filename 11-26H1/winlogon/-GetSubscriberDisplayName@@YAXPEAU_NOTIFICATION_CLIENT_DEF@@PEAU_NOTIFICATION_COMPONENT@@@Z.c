/*
 * XREFs of ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140024FA0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_Sl @ 0x140023FB0 (WPP_SF_Sl.c)
 *     WPP_SF_SSD @ 0x1400311C0 (WPP_SF_SSD.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 */

void __fastcall GetSubscriberDisplayName(struct _NOTIFICATION_CLIENT_DEF *a1, struct _NOTIFICATION_COMPONENT *a2)
{
  _QUERY_SERVICE_CONFIGW *v4; // rsi
  int v5; // r14d
  WCHAR *v6; // r15
  SC_HANDLE v7; // rax
  DWORD v8; // ebx
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v10; // rax
  LPWSTR lpDisplayName; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  WCHAR *v14; // r8
  __int64 v15; // r10
  WCHAR v16; // r9
  SC_HANDLE v17; // rax
  DWORD v18; // eax
  unsigned __int16 v19; // dx
  HANDLE v20; // rax
  SC_HANDLE v21; // rcx
  DWORD LastError; // [rsp+28h] [rbp-60h]
  DWORD pcbBytesNeeded; // [rsp+A0h] [rbp+18h] BYREF
  _QUERY_SERVICE_CONFIGW *v24; // [rsp+A8h] [rbp+20h]

  v4 = 0LL;
  v24 = 0LL;
  v5 = 0;
  pcbBytesNeeded = 0;
  v6 = (WCHAR *)((char *)a2 + 34);
  if ( *((_WORD *)a2 + 17) )
    goto LABEL_49;
  if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)a2 + 72), L"System-LSM") )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70,
        (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (_DWORD)a2,
        *((_QWORD *)a2 + 72));
    }
    if ( !LoadStringW(0LL, 0x771u, v6, 257) )
    {
      v5 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_SSD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          71,
          (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72),
          LastError,
          1);
      }
    }
    goto LABEL_49;
  }
  v7 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v7 )
  {
    v17 = (SC_HANDLE)*((_QWORD *)a1 + 4);
    if ( !v17 )
    {
      v17 = OpenSCManagerW(0LL, 0LL, 1u);
      *((_QWORD *)a1 + 4) = v17;
      if ( !v17 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        v18 = GetLastError();
        v19 = 72;
        goto LABEL_37;
      }
    }
    v7 = OpenServiceW(v17, *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v7;
    if ( !v7 )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      v18 = GetLastError();
      v19 = 73;
      goto LABEL_37;
    }
  }
  QueryServiceConfigW(v7, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_20;
    }
    v18 = GetLastError();
    v19 = 74;
    goto LABEL_37;
  }
  v8 = pcbBytesNeeded;
  ProcessHeap = GetProcessHeap();
  v10 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v10;
  v24 = v10;
  if ( !v10 )
  {
    v5 = 1;
    goto LABEL_49;
  }
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v10, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_20;
    }
    v18 = GetLastError();
    v19 = 75;
LABEL_37:
    WPP_SF_Sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v19,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (const char *)a2,
      v18);
LABEL_20:
    v5 = 1;
    goto LABEL_49;
  }
  lpDisplayName = v4->lpDisplayName;
  v12 = 2147483646LL;
  v13 = 257LL;
  v14 = v6;
  v15 = 0LL;
  while ( v13 )
  {
    if ( !v12 )
      goto LABEL_12;
    v16 = *lpDisplayName;
    if ( !*lpDisplayName )
      goto LABEL_12;
    ++lpDisplayName;
    *v14++ = v16;
    --v13;
    --v12;
    ++v15;
  }
  --v14;
LABEL_12:
  *v14 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      76,
      (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (_DWORD)a2,
      (__int64)v6);
  }
LABEL_49:
  if ( v4 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v4);
  }
  v21 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v21 )
  {
    CloseServiceHandle(v21);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( v5 )
  {
    StringCchCopyW((unsigned __int16 *)v6, 0x101uLL, (unsigned __int16 *)a2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (const char *)a2);
    }
  }
}
