/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?AllowSAS@@YAHXZ
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?LogLocalRpcCaller@@YAJXZ
 *     ?SetLsmSyncEvent@CSession@@QEAAHXZ
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ
 *     ?UpdateTSActivityId@@YAHXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WppStart@@YAKEK@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_llq
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  CSession *v10; // rcx
  DWORD LastError; // eax
  __int64 v12; // rcx
  unsigned int v13; // ecx
  struct _StateMachineSignalData *v14; // rdx
  CSession *v15; // rcx
  DWORD v16; // eax
  CSession *v17; // rcx
  DWORD v18; // eax
  CMachine *v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // r9d
  unsigned int v22; // ecx
  __int128 v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      UpdateTSActivityId();
      WlStateMachineSetSignal(0x16u, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 41;
      goto LABEL_147;
    }
    if ( a1 <= 0x204 )
    {
      if ( a1 == 516 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 44;
        goto LABEL_147;
      }
      if ( a1 != 1 )
      {
        switch ( a1 )
        {
          case 0x200u:
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v9 = 32;
            break;
          case 0x201u:
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v9 = 33;
            break;
          case 0x202u:
            WlStateMachineSetSignal(0x13u, 0LL);
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v9 = 34;
            break;
          case 0x203u:
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v9 = 40;
            break;
          default:
            goto LABEL_152;
        }
LABEL_147:
        WPP_SF_(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          a2);
      }
      LogLocalRpcCaller();
      v10 = qword_1400E08B0;
      if ( *((_DWORD *)qword_1400E08B0 + 62) )
      {
        if ( (unsigned int)CallCheckForHiberbootRpc(0) )
        {
          return 1LL;
        }
        *((_DWORD *)qword_1400E08B0 + 62) = 0;
      }
      else if ( *((_DWORD *)qword_1400E08B0 + 64) )
      {
        *((_DWORD *)qword_1400E08B0 + 64) = 0;
      }
      else
      {
        if ( !*((_DWORD *)qword_1400E08B0 + 63) )
        {
LABEL_47:
          CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v10);
          WLEventWrite(&WLEvt_ReceivedLogoffRequest_Info, a2);
          if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
          {
            WLEventWriteStartStopScenario(v12, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400C3E10, a2);
          }
          *a4 = AsyncLogoff((PVOID)a2);
          return 1LL;
        }
        *((_DWORD *)qword_1400E08B0 + 63) = 0;
      }
      if ( !CSession::SetLsmSyncEvent(qword_1400E08B0)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          LastError);
      }
      v10 = qword_1400E08B0;
      goto LABEL_47;
    }
    if ( a1 == 517 )
    {
      UpdateTSActivityId();
      WlStateMachineSetSignal(0x14u, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 45;
      goto LABEL_147;
    }
    if ( a1 == 518 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 46;
      goto LABEL_147;
    }
    if ( a1 != 520 )
    {
      if ( a1 == 521 )
      {
        WlStateMachineSetSignal(0x15u, 0LL);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        }
        WaitForSingleObject(*((HANDLE *)qword_1400E08B0 + 39), 0xFFFFFFFF);
        return 1LL;
      }
      goto LABEL_152;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    }
    if ( (unsigned int)(*((_DWORD *)qword_1400E08B0 + 37) - 1) <= 2
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && *((_DWORD *)qword_1400E08B0 + 37) == 4
      || !(unsigned int)AllowSAS() )
    {
      return 1LL;
    }
    v13 = 3;
    goto LABEL_171;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(0xEu, 0LL);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 28;
        goto LABEL_147;
      case 0x20Bu:
        RtlAcquireResourceExclusive(&g_TSActivityIdLock, 1u);
        g_TSActivityId = prevTSActivityId;
        prevTSActivityId = xmmword_1400C3DC0;
        RtlReleaseResource(&g_TSActivityIdLock);
        v25 = 0LL;
        v24 = 0LL;
        DWORD2(v24) = 1;
        WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v24);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 42;
        goto LABEL_147;
      case 0x20Cu:
        if ( !*((_DWORD *)qword_1400E08B0 + 62)
          && !*((_DWORD *)qword_1400E08B0 + 64)
          && !*((_DWORD *)qword_1400E08B0 + 63) )
        {
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
        }
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 35;
        goto LABEL_147;
      case 0x20Du:
        UpdateTSActivityId();
        v17 = qword_1400E08B0;
        if ( !*((_DWORD *)qword_1400E08B0 + 62)
          && !*((_DWORD *)qword_1400E08B0 + 64)
          && !*((_DWORD *)qword_1400E08B0 + 63) )
        {
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
          v17 = qword_1400E08B0;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          v17 = qword_1400E08B0;
        }
        if ( CSession::SetLsmSyncEvent(v17)
          || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v18 = GetLastError();
        v19 = WPP_GLOBAL_Control;
        v20 = 37;
        v21 = v18;
LABEL_156:
        WPP_SF_d(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v21);
        return 1LL;
    }
    if ( a1 != 526 )
    {
      if ( a1 == 1027 )
      {
        v24 = 0LL;
        DWORD2(v24) = 1;
        v25 = 0LL;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        }
        v14 = (struct _StateMachineSignalData *)&v24;
        v13 = 12;
        goto LABEL_172;
      }
LABEL_152:
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v20 = 52;
      v21 = a1;
      goto LABEL_156;
    }
    v15 = qword_1400E08B0;
    if ( !*((_DWORD *)qword_1400E08B0 + 62) && !*((_DWORD *)qword_1400E08B0 + 64) && !*((_DWORD *)qword_1400E08B0 + 63) )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
      v15 = qword_1400E08B0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      v15 = qword_1400E08B0;
    }
    if ( *((_DWORD *)v15 + 62) )
    {
      *((_DWORD *)v15 + 62) = 0;
    }
    else if ( *((_DWORD *)v15 + 64) )
    {
      *((_DWORD *)v15 + 64) = 0;
    }
    else
    {
      if ( !*((_DWORD *)v15 + 63) )
      {
        goto LABEL_112;
      }
      *((_DWORD *)v15 + 63) = 0;
    }
    v15 = qword_1400E08B0;
LABEL_112:
    if ( !CSession::SetLsmSyncEvent(v15)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        v16);
    }
    CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400E08B0);
    v13 = 2;
LABEL_171:
    v14 = 0LL;
LABEL_172:
    WlStateMachineSetSignal(v13, v14);
    return 1LL;
  }
  switch ( a1 )
  {
    case 0x500u:
      v24 = 0LL;
      v25 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      v22 = 16;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      v13 = 18;
      goto LABEL_171;
    case 0x502u:
      v24 = 0LL;
      v25 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      v22 = 17;
      break;
    case 0x550u:
      WppStart(0, 4u);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 51;
      goto LABEL_147;
    default:
      goto LABEL_152;
  }
  DWORD2(v24) = a2;
  *(_QWORD *)&v24 = a3;
  WlStateMachineSetSignal(v22, (struct _StateMachineSignalData *)&v24);
  return 0LL;
}
