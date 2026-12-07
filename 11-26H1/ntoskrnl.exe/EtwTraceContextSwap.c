/*
 * XREFs of EtwTraceContextSwap
 * Callers:
 *     SwapContext
 * Callees:
 *     EtwpCoverageSamplerContextSwap
 *     EtwpLogContextSwapEvent
 *     PsIsServerSilo
 */

char __fastcall EtwTraceContextSwap(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r15
  char result; // al
  __int64 v11; // rdx
  __int64 v12; // rcx

  v2 = *(_QWORD *)(a1 + 1688);
  if ( v2 == -3 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 1520LL);
  }
  else if ( v2 && !PsIsServerSilo(*(_QWORD *)(a1 + 1688)) )
  {
    do
    {
      v2 = *(_QWORD *)(v2 + 1304);
    }
    while ( !PsIsServerSilo(v2) );
  }
  v5 = *(_QWORD *)(a2 + 1688);
  if ( v5 == -3 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 544) + 1520LL);
  }
  else if ( v5 && !PsIsServerSilo(*(_QWORD *)(a2 + 1688)) )
  {
    do
    {
      v5 = *(_QWORD *)(v5 + 1304);
    }
    while ( !PsIsServerSilo(v5) );
  }
  v6 = &PspHostSiloGlobals;
  if ( v2 )
  {
    v7 = *(_QWORD **)(v2 + 1504);
  }
  else
  {
    v7 = &PspHostSiloGlobals;
  }
  v8 = v7[104];
  if ( v5 )
  {
    v6 = *(_QWORD **)(v5 + 1504);
  }
  v9 = v6[104];
  if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) != 0 )
  {
    EtwpCoverageSamplerContextSwap((_KTHREAD *)a2);
  }
  result = EtwpLogContextSwapEvent(EtwpHostSiloState, a1, a2);
  if ( v2 == v5 )
  {
    if ( v2 && v8 )
    {
      v11 = a1;
      v12 = v8;
      return EtwpLogContextSwapEvent(v12, v11, a2);
    }
  }
  else if ( v2 && v8 )
  {
    result = EtwpLogContextSwapEvent(v8, a1, 0LL);
  }
  if ( v5 && v9 )
  {
    v11 = 0LL;
    v12 = v9;
    return EtwpLogContextSwapEvent(v12, v11, a2);
  }
  return result;
}
