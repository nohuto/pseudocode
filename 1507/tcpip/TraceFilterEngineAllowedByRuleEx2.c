/*
 * XREFs of TraceFilterEngineAllowedByRuleEx2 @ 0x1C018C8D8
 * Callers:
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C018C938 (TraceFilterEngineEvaluateFilterExpression.c)
 * Callees:
 *     EvaluateBinaryRuleEx @ 0x1C018C6B8 (EvaluateBinaryRuleEx.c)
 */

bool __fastcall TraceFilterEngineAllowedByRuleEx2(
        unsigned __int8 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _BYTE *a4,
        __int64 a5)
{
  bool v6; // r9
  __int64 v7; // rbx

  v6 = 1;
  if ( a4 )
    *a4 = 0;
  if ( a1 <= 0x1Au )
  {
    _mm_lfence();
    v7 = *(_QWORD *)(a5 + 8LL * a1);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 1) )
      {
        v6 = EvaluateBinaryRuleEx(*(_QWORD *)(a5 + 8LL * a1), a2, a3);
        if ( a4 )
          *a4 = *(_BYTE *)(v7 + 1) >> 7;
      }
    }
  }
  return v6;
}
