/*
 * XREFs of PpmHeteroHgsEvaluateContainmentDecision
 * Callers:
 *     PpmHeteroHgsCheckContainmentDecision
 * Callees:
 *     PpmEventHgsContainmentPolicyChange
 *     PpmHeteroHgsEvaluateContainmentMinPolicyDecision
 */

char __fastcall PpmHeteroHgsEvaluateContainmentDecision(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  char result; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 1240);
  v2 = 0;
  if ( v1 )
  {
    v2 = *(_BYTE *)(v1 + 827);
  }
  result = PpmHeteroHgsEvaluateContainmentMinPolicyDecision(a1);
  v5 = (unsigned int)PpmHeteroHgsContainmentState;
  v6 = PpmHeteroHgsContainmentState & 0xFFFFFFF7;
  PpmHeteroHgsContainmentState &= ~8u;
  if ( PpmHeteroPolicy != 4
    || PpmHeteroContainmentPolicy != 1
    || !PpmHeteroHgsParkingEnabled
    || PpmPerfMaxOverrideEnabled
    || PpmCheckLatencyBoostActive
    || result
    || v2 )
  {
    *(_DWORD *)(v1 + 4) = 2;
  }
  else
  {
    v6 = (unsigned int)v6 | 8;
    PpmHeteroHgsContainmentState = v6;
  }
  if ( (_DWORD)v5 != (_DWORD)v6 )
  {
    return PpmEventHgsContainmentPolicyChange(v6, v5, v4, result, v2, 0);
  }
  return result;
}
