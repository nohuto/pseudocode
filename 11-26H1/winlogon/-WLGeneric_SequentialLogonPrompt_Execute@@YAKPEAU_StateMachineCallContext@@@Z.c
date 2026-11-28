/*
 * XREFs of ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032D90
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140032F6C (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140096BE8 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400982F4 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140098E44 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_SequentialLogonPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  int v3; // ebx
  struct CUser *v4; // rbx
  int IsBoundToConsole; // eax
  __int64 result; // rax
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL) = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode()
    && (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled()
    && !v3
    && (unsigned __int8)IsDifferentUserLoggedOn(
                          *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    v4 = *(struct CUser **)(v1 + 32);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole != 0, v4) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      v7 = 0;
      ForceLogoffOtherUsers(
        *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL),
        &v7);
      if ( v7 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
        }
      }
    }
    else
    {
      v2 = 1;
    }
  }
  result = 13LL;
  if ( qword_1400E1430 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             v2,
             *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL * v2),
             0LL);
  return result;
}
