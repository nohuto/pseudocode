/*
 * XREFs of CitBackgroundMouseInput
 * Callers:
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

void __fastcall CitBackgroundMouseInput(struct tagPROCESSINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  struct _CIT_PROCESS *v8; // rax
  struct _CIT_PROCESS ***v9; // rdi
  ULONG64 v10; // rdx
  struct _CIT_INTERACTION_SUMMARY *v11; // rax

  if ( CitIsEnabled((__int64)a1, a2, a3) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20080) + 32LL);
    if ( *(struct tagPROCESSINFO **)(v7 + 120) != a1 )
    {
      v8 = CitpProcessEnsureContext(a1);
      v9 = (struct _CIT_PROCESS ***)v8;
      if ( v8 )
      {
        v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v10 - *((_DWORD *)v8 + 22)) > 0x3E8 )
        {
          *((_DWORD *)v8 + 22) = v10;
          PsUpdateComponentPower(*(_QWORD *)a1, 9LL, 0LL);
          v11 = CitpInteractionSummaryEnsure((struct _CIT_IMPACT_CONTEXT *)v7, v9, 8LL);
          if ( v11 )
          {
            CitpStatIncrement((unsigned __int16 *)v11 + 53, 1);
          }
        }
      }
    }
  }
}
