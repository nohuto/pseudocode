/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14002E000 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     WPP_SF_SSD @ 0x1400311C0 (WPP_SF_SSD.c)
 *     ?GetEnvBlockLength@@YAKPEAG@Z @ 0x140036500 (-GetEnvBlockLength@@YAKPEAG@Z.c)
 *     OnLogoff @ 0x140041AB0 (OnLogoff.c)
 *     OnLogon @ 0x140042D54 (OnLogon.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 *     WPP_SF_SSS @ 0x14008FB9C (WPP_SF_SSS.c)
 */

__int64 __fastcall CallNotificationSubscriber(__int64 a1, int a2, int *a3, __int64 a4, unsigned __int16 *a5)
{
  __int64 v6; // rsi
  unsigned int v8; // ebx
  ULONG SessionId; // r15d
  CMachine *v10; // rcx
  unsigned int Pointer; // eax
  int EnvBlockLength; // eax
  __int64 v13; // r9
  __int64 v14; // r13
  __int64 v16; // [rsp+20h] [rbp-B8h]
  __int64 v17; // [rsp+28h] [rbp-B0h]

  v6 = a2;
  v8 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  WLEventWrite(&WLEvt_CallSubscriber_Start, a2, (const unsigned __int16 *)a1);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x41u,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (const char *)a1,
      (__int64)off_1400B00B0[v6]);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (int)v6 > 7 )
  {
    switch ( (_DWORD)v6 )
    {
      case 8:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  9u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 9:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  0xAu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 0xA:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  2u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 0xB:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  3u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 0xC:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  0xDu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 0xD:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  0xEu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      case 0xE:
        LODWORD(v16) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                  0xFu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v16).Pointer;
        break;
      default:
        goto LABEL_38;
    }
LABEL_36:
    v8 = Pointer;
    goto LABEL_37;
  }
  switch ( (_DWORD)v6 )
  {
    case 7:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                8u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      goto LABEL_36;
    case 0:
      v14 = a4;
      LODWORD(v16) = SessionId;
      v8 = (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                           1u,
                           0LL,
                           *(_QWORD *)(a1 + 560),
                           v16,
                           dword_1400E15A8,
                           a4).Pointer;
      v10 = WPP_GLOBAL_Control;
      goto LABEL_39;
    case 1:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                0xCu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      goto LABEL_36;
    case 2:
      EnvBlockLength = GetEnvBlockLength(a5);
      Pointer = (unsigned int)OnLogon(*(_QWORD *)(a1 + 560), SessionId, dword_1400E15A8, *a3, a4, EnvBlockLength, v13).Pointer;
      goto LABEL_36;
    case 3:
      Pointer = (unsigned int)OnLogoff(*(_QWORD *)(a1 + 560), SessionId, (unsigned int)(v6 - 3), *a3, a4).Pointer;
      goto LABEL_36;
    case 4:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                5u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      goto LABEL_36;
    case 5:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                                6u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      goto LABEL_36;
    case 6:
      LODWORD(v16) = SessionId;
      v8 = (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250,
                           7u,
                           0LL,
                           *(_QWORD *)(a1 + 560),
                           v16).Pointer;
LABEL_37:
      v10 = WPP_GLOBAL_Control;
      break;
  }
LABEL_38:
  v14 = a4;
LABEL_39:
  if ( v8 )
  {
    if ( v8 == 997 )
    {
      if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v10 + 2),
          0x44u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)a1,
          (__int64)off_1400B00B0[(int)v6],
          v14);
    }
    else if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    {
      LODWORD(v17) = v8;
      WPP_SF_SSD(
        *((_QWORD *)v10 + 2),
        0x45u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (const char *)a1,
        (const char *)off_1400B00B0[(int)v6],
        v17);
    }
  }
  else if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v10 + 2),
      0x43u,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (const char *)a1,
      (__int64)off_1400B00B0[(int)v6]);
  }
  WLEventWrite(&WLEvt_CallSubscriber_Stop, v6, (const unsigned __int16 *)a1);
  return v8;
}
