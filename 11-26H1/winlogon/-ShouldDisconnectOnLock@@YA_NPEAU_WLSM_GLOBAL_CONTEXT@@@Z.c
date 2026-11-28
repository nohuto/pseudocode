/*
 * XREFs of ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CFDC
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140032D64 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140052B7C (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 */

char __fastcall ShouldDisconnectOnLock(CSession **a1)
{
  CMachine *v2; // rcx
  __int64 v3; // rdx

  if ( (unsigned int)CSession::IsRemoteLuidLogon(a1[2]) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1;
    }
    v3 = 142LL;
LABEL_13:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    return 1;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && *((_DWORD *)a1[4] + 132) != 1
    && *((_DWORD *)a1[2] + 96) != 2 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1;
    }
    v3 = 143LL;
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  return 0;
}
