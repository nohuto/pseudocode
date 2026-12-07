/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBuffers
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callees:
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBuffers(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r14
  _OWORD *v5; // rbx
  int v8; // ebp
  _DWORD *LowerBoundInSortedArray; // rax
  int v11; // eax
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = a1;
  v4 = *(_DWORD **)(a2 + 8);
  v5 = 0LL;
  v8 = a1;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  if ( *v4 )
  {
    LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(
                                          (__int64)&v12,
                                          (unsigned __int64)(v4 + 1),
                                          (unsigned int)*v4,
                                          a4,
                                          (int (__fastcall *)(__int64, unsigned __int64))RtlFcpCompareFeatureIdToFeature);
    v5 = LowerBoundInSortedArray;
    v8 = v12;
    if ( LowerBoundInSortedArray == &v4[4 * *v4 + 1] || *LowerBoundInSortedArray != v12 )
    {
      v5 = 0LL;
      goto LABEL_9;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
LABEL_9:
    *(_OWORD *)a4 = 0LL;
    *(_DWORD *)a4 = v8;
    goto LABEL_6;
  }
  *(_OWORD *)a4 = *v5;
LABEL_6:
  RtlpFcGetFeatureHasSubscriptionsFromBuffer(v8, a3, a4, a4);
  if ( v5 )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(a4 + 4);
  if ( (v11 & 0x40) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (v11 & 0x80u) != 0 ? 279 : -1073741275;
  }
}
