/*
 * XREFs of TraceFilterEngineEvaluateFilterExpressionInternal @ 0x14015B5D0
 * Callers:
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     TcpipEvaluateNlFilter @ 0x1400CE0F0 (TcpipEvaluateNlFilter.c)
 * Callees:
 *     TraceFilterEngineAllowedByRuleEx2Internal @ 0x14015B56C (TraceFilterEngineAllowedByRuleEx2Internal.c)
 */

__int64 __fastcall TraceFilterEngineEvaluateFilterExpressionInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        char *a5)
{
  char *v5; // r14
  unsigned int v7; // eax
  unsigned int v9; // ebx
  unsigned int i; // ebp
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // ecx
  char v15; // r13
  char v16; // al
  int v19; // [rsp+98h] [rbp+20h] BYREF

  v19 = a4;
  v5 = a5;
  LOBYTE(v19) = 0;
  v7 = a2;
  if ( a5 && a1 && a3 && a2 <= 0x22 )
  {
    v9 = 0;
    *a5 = 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= v7 )
        return v9;
      v11 = 32LL * i;
      v12 = *(unsigned __int8 *)(a1 + v11);
      if ( (unsigned __int8)v12 >= 0x22u )
        return (unsigned int)-1073741811;
      _mm_lfence();
      v13 = *(_QWORD *)(a3 + 8 * v12);
      if ( v13 )
      {
        if ( *(_BYTE *)(v13 + 1) )
          break;
      }
LABEL_20:
      v7 = a2;
    }
    if ( (unsigned __int8)v12 > 0x16u || (v14 = 4231680, !_bittest(&v14, v12)) )
    {
      *v5 = TraceFilterEngineAllowedByRuleEx2Internal(
              *(_BYTE *)(a1 + 32LL * i),
              *(_QWORD *)(a1 + 32LL * i + 8),
              *(unsigned int *)(a1 + 32LL * i + 4),
              0LL,
              a3);
      goto LABEL_19;
    }
    v15 = TraceFilterEngineAllowedByRuleEx2Internal(
            *(_BYTE *)(a1 + 32LL * i),
            *(_QWORD *)(a1 + 32LL * i + 8),
            *(unsigned int *)(a1 + 32LL * i + 4),
            &v19,
            a3);
    v16 = TraceFilterEngineAllowedByRuleEx2Internal(
            v12,
            *(_QWORD *)(a1 + v11 + 24),
            *(unsigned int *)(a1 + v11 + 16),
            0LL,
            a3);
    if ( (_BYTE)v19 )
    {
      if ( !v15 )
        goto LABEL_17;
    }
    else if ( v15 )
    {
      goto LABEL_19;
    }
    if ( v16 )
    {
LABEL_19:
      if ( !*v5 )
        return v9;
      goto LABEL_20;
    }
LABEL_17:
    *v5 = 0;
    goto LABEL_19;
  }
  return 3221225485LL;
}
