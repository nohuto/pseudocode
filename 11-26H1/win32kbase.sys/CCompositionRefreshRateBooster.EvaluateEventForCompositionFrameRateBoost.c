/*
 * XREFs of ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 * Callers:
 *     EvaluateEventForCompositionFrameRateBoost
 *     EvaluatePointerEventForCompositionFrameRateBoost
 * Callees:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
        CCompositionRefreshRateBooster *this,
        const struct InputHelper::CompositionFrameRateBoostCandidateEvent *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  if ( *((_BYTE *)this + 40) )
  {
    if ( *(_DWORD *)a2 )
    {
      v2 = (unsigned int)(*(_DWORD *)a2 - 1);
      if ( *(_DWORD *)a2 == 1 )
      {
        if ( (*((_WORD *)a2 + 4) & 0xC00) == 0 )
        {
          if ( !*((_BYTE *)a2 + 10) )
          {
            return;
          }
          v3 = 0LL;
          goto LABEL_7;
        }
      }
      else if ( *(_DWORD *)a2 != 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 628);
        return;
      }
LABEL_12:
      v3 = 1LL;
LABEL_7:
      CCompositionRefreshRateBooster::BoostRefreshRateForInput((__int64)this, v3, v2);
      return;
    }
    v2 = *((_QWORD *)a2 + 1);
    if ( (*(_DWORD *)v2 == 2 || *(_DWORD *)v2 == 3) && (*(_DWORD *)(v2 + 12) & 4) != 0 )
    {
      goto LABEL_12;
    }
  }
}
