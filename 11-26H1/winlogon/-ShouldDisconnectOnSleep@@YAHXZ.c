/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ @ 0x14000F924
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ @ 0x14009A3B4 (-DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ.c)
 */

__int64 __fastcall ShouldDisconnectOnSleep(__int64 a1, unsigned __int8 a2)
{
  CMachine *v2; // rcx
  __int64 v3; // rdx

  if ( !qword_1400E08C0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 18LL;
LABEL_16:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    return 0LL;
  }
  if ( *((_DWORD *)qword_1400E08C0 + 132) != 2 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 19LL;
    goto LABEL_16;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 20LL;
    goto LABEL_16;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
  }
  return 1LL;
}
