/*
 * XREFs of ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140067BE4
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ACF0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140032D64 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400587DC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140058948 (IsWinStationIsBoundToCacheTerminalPresent.c)
 */

__int64 __fastcall LaunchNewCandidateUseSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v3; // ebp
  int refreshed; // eax
  int v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx

  if ( *(_DWORD *)(*((_QWORD *)a1 + 4) + 528LL) == 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    return 0LL;
  }
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v3 = 0;
    refreshed = CamRefreshCandidateUser();
    if ( refreshed < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Bu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          refreshed);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 528LL) = 2;
    }
    if ( IsWinStationIsBoundToCacheTerminalPresent() )
    {
      if ( CandidateAccountManagerPolicy::IsSequentialLogonEnforced() )
      {
        v5 = WinStationConsumeCacheSession();
        v3 = v5;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Cu,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v5);
        }
        return v3;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v3;
      }
      v7 = 61;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v3;
      }
      v7 = 62;
    }
    WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    return v3;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  return 50LL;
}
