/*
 * XREFs of ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032FF0
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z @ 0x14004F5FC (--$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140096BE8 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400982F4 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140098E44 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_SequentialUnlockPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  int v3; // ebx
  struct CUser *v4; // rbx
  int IsBoundToConsole; // eax
  __int64 result; // rax
  int pvData; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL) = 0;
  pvData = 0;
  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"SharedPCMode",
    0x20010010u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData == 1 )
  {
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[13]>();
    if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
    {
      if ( !v3
        && (unsigned __int8)IsDifferentUserLoggedOn(
                              *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
                              *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                              *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL)) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        v4 = *(struct CUser **)(v1 + 32);
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
        if ( ShouldLogoffOtherUsers(IsBoundToConsole != 0, v4) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          v8 = 0;
          ForceLogoffOtherUsers(
            *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
            *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
            *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL),
            &v8);
          if ( v8 )
          {
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
            }
          }
        }
        else
        {
          v2 = 1;
        }
      }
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
