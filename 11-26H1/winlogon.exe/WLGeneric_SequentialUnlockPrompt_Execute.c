/*
 * XREFs of ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_SequentialUnlockPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  int v3; // ebx
  const BYTE *v4; // rcx
  struct CUser *v5; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 result; // rax
  int pvData; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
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
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[13]>(v4);
    if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
    {
      if ( !v3
        && IsDifferentUserLoggedOn(
             *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
             *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
             *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL)) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        v5 = *(struct CUser **)(v1 + 32);
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
        if ( ShouldLogoffOtherUsers(IsBoundToConsole, v5) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x89u,
              (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          v9 = 0;
          ForceLogoffOtherUsers(
            *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
            *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
            *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL),
            &v9);
          if ( v9 )
          {
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x8Au,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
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
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             v2,
             *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL * v2),
             0LL);
  }
  return result;
}
