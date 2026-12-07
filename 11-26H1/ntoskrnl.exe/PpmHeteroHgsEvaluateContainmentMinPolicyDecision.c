/*
 * XREFs of PpmHeteroHgsEvaluateContainmentMinPolicyDecision
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsEvaluateContainmentDecision
 * Callees:
 *     <none>
 */

char __fastcall PpmHeteroHgsEvaluateContainmentMinPolicyDecision(__int64 a1)
{
  char v1; // r8
  __int64 v2; // r10
  unsigned int v3; // edx
  __int64 v4; // r9
  __int64 v5; // rax
  unsigned __int16 v6; // ax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 10) )
  {
    v2 = *(_QWORD *)(a1 + 1256);
    v3 = 0;
    v4 = *(_QWORD *)(a1 + 1240);
    do
    {
      v5 = 624LL * v3;
      if ( *(_WORD *)(v2 + v5) )
      {
        v6 = *(_WORD *)(v2 + v5 + 2);
        if ( v6 > *(_WORD *)(v4 + 8) || v6 > *(_WORD *)(v4 + 10) )
        {
          v1 = 1;
        }
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 10) );
  }
  return v1;
}
