/*
 * XREFs of RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

char __fastcall RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int *a6)
{
  char v6; // bp
  unsigned int v9; // r10d
  __int64 v10; // rsi
  unsigned __int64 v11; // r8
  unsigned __int64 i; // rcx
  unsigned int *LowerBoundInSortedArray; // rdx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int *v18; // r8
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // ecx
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // [rsp+60h] [rbp+8h] BYREF

  v25 = a1;
  v6 = 0;
  v9 = a1;
  if ( a2 )
  {
    v10 = a2 + *(_QWORD *)(a2 + 8);
    v11 = (unsigned __int16)*(_DWORD *)a2;
    if ( (unsigned __int16)*(_DWORD *)a2 )
    {
      LowerBoundInSortedArray = (unsigned int *)RtlFindLowerBoundInSortedArray(
                                                  (__int64)&v25,
                                                  a2 + *(_QWORD *)(a2 + 8),
                                                  v11,
                                                  16LL,
                                                  (__int64)RtlFcpCompareFeatureIdToFeature);
      if ( LowerBoundInSortedArray == (unsigned int *)(v10 + 16LL * (unsigned __int16)*(_DWORD *)a2) )
      {
        return v6;
      }
      v9 = v25;
      if ( *LowerBoundInSortedArray != v25 )
      {
        return v6;
      }
    }
    else
    {
      for ( i = 0LL; ; ++i )
      {
        if ( i >= v11 )
        {
          LowerBoundInSortedArray = 0LL;
          goto LABEL_9;
        }
        LowerBoundInSortedArray = (unsigned int *)(v10 + 16 * i);
        if ( v9 <= *LowerBoundInSortedArray )
        {
          break;
        }
      }
      if ( v9 < *LowerBoundInSortedArray )
      {
        LowerBoundInSortedArray = 0LL;
      }
    }
LABEL_9:
    if ( LowerBoundInSortedArray )
    {
      if ( a4 == 1 )
      {
        v15 = LowerBoundInSortedArray[3];
      }
      else
      {
        v15 = LowerBoundInSortedArray[2];
      }
      v16 = (unsigned __int16)(v15 >> 7);
      v17 = 3LL;
      if ( a4 != 1 )
      {
        v17 = 2LL;
      }
      if ( (LowerBoundInSortedArray[v17] & 1) != 0 && *(_DWORD *)(v10 + 16 * v16) != *LowerBoundInSortedArray )
      {
        v18 = a6;
        v6 = 1;
        *(_OWORD *)a6 = 0LL;
        *v18 = v9;
        if ( a4 == 1 )
        {
          v19 = LowerBoundInSortedArray[3];
        }
        else
        {
          v19 = LowerBoundInSortedArray[2];
        }
        v20 = 16 * ((v19 >> 1) & 3);
        v18[1] = v20;
        if ( a4 == 1 )
        {
          v21 = LowerBoundInSortedArray[3];
        }
        else
        {
          v21 = LowerBoundInSortedArray[2];
        }
        v22 = v20 | (v21 >> 3) & 0xF;
        v18[1] = v22;
        if ( a4 == 1 )
        {
          v23 = LowerBoundInSortedArray[3];
        }
        else
        {
          v23 = LowerBoundInSortedArray[2];
        }
        v24 = v22 | (((v23 >> 23) & 1) << 6);
        v18[1] = v24;
        if ( (v24 & 0x30) != 0x10 )
        {
          RtlpFcGetFeatureHasSubscriptionsFromBuffer(v9, a5, (__int64)v18);
        }
      }
    }
  }
  return v6;
}
