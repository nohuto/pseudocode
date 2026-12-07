/*
 * XREFs of ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_SequentialLogonPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  int v3; // ebx
  struct CUser *v4; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 result; // rax
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x63u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL) = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode()
    && (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled()
    && !v3
    && IsDifferentUserLoggedOn(
         *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
         *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
         *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x64u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    v4 = *(struct CUser **)(v1 + 32);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole, v4) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      v7 = 0;
      ForceLogoffOtherUsers(
        *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL),
        &v7);
      if ( v7 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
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
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             v2,
             *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL * v2),
             0LL);
  }
  return result;
}
