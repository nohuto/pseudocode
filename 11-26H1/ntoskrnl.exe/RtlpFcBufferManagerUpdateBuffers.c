/*
 * XREFs of RtlpFcBufferManagerUpdateBuffers
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartBootPhase
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     RtlpFcInitializeBuffers
 *     RtlUpdateSwapReference
 */

void *__fastcall RtlpFcBufferManagerUpdateBuffers(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *v9; // r8
  __int64 i; // rcx

  v5 = *a1 & 1LL;
  v7 = ((_BYTE)v5 - 1) & 1;
  v8 = &a1[12 * v5];
  v9 = &a1[12 * v7];
  for ( i = 0LL; i != 4; ++i )
  {
    if ( *(_QWORD *)(a3 + 24 * i) )
    {
      *(_OWORD *)&v9[3 * i + 3] = *(_OWORD *)(a3 + 24 * i);
      v9[3 * i + 5] = *(_QWORD *)(a3 + 24 * i + 16);
      *(_OWORD *)(a3 + 24 * i) = *(_OWORD *)&v8[3 * i + 3];
      *(_QWORD *)(a3 + 24 * i + 16) = v8[3 * i + 5];
    }
    else
    {
      *(_OWORD *)&v9[3 * i + 3] = *(_OWORD *)&v8[3 * i + 3];
      v9[3 * i + 5] = v8[3 * i + 5];
    }
  }
  a1[v7 + 27] = a2;
  RtlUpdateSwapReference((__int64)a1, v7);
  a1[v5 + 27] = 0LL;
  return RtlpFcInitializeBuffers(v8 + 3);
}
