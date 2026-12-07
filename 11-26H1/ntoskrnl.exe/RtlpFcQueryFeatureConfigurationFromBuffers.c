/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBuffers
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBuffers(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // rsi
  unsigned int *v5; // rbx
  int v8; // r10d
  unsigned __int64 v9; // r8
  unsigned int *LowerBoundInSortedArray; // rax
  int v12; // eax
  int v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v4 = *(unsigned int **)(a2 + 8);
  v5 = 0LL;
  v8 = a1;
  if ( !v4 )
  {
    goto LABEL_5;
  }
  v9 = *v4;
  if ( (_DWORD)v9 )
  {
    LowerBoundInSortedArray = (unsigned int *)RtlFindLowerBoundInSortedArray(
                                                (__int64)&v13,
                                                (unsigned __int64)(v4 + 1),
                                                v9,
                                                16LL,
                                                (__int64)RtlFcpCompareFeatureIdToFeature);
    v5 = LowerBoundInSortedArray;
    v8 = v13;
    if ( LowerBoundInSortedArray == &v4[4 * *v4 + 1] || *LowerBoundInSortedArray != v13 )
    {
      v5 = 0LL;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *(_OWORD *)a4 = *(_OWORD *)v5;
    goto LABEL_6;
  }
LABEL_5:
  *(_OWORD *)a4 = 0LL;
  *(_DWORD *)a4 = v8;
LABEL_6:
  RtlpFcGetFeatureHasSubscriptionsFromBuffer(v8, a3, a4);
  if ( v5 )
  {
    return 0LL;
  }
  v12 = *(_DWORD *)(a4 + 4);
  if ( (v12 & 0x40) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (v12 & 0x80u) != 0 ? 279 : -1073741275;
  }
}
