/*
 * XREFs of RtlpFcIsGovernedFeatureTableUpdateNeeded
 * Callers:
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callees:
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlFindLowerBoundInSortedArray
 */

char __fastcall RtlpFcIsGovernedFeatureTableUpdateNeeded(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r13
  unsigned __int64 v9; // rbp
  _DWORD *v10; // r12
  int v11; // eax
  unsigned __int64 v12; // rax
  unsigned __int64 LowerBoundInSortedArray; // rax
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  if ( a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = a1 + *(_QWORD *)(a1 + 8);
    while ( v6 < a4 )
    {
      v9 = (unsigned __int16)*(_DWORD *)a1;
      if ( v7 >= v9 )
      {
        break;
      }
      v10 = (_DWORD *)(a3 + 32 * v6);
      v11 = RtlFcpCompareFeatureIdToFeature(v10, (_DWORD *)(v8 + 16 * v7));
      if ( !v11 )
      {
        return 1;
      }
      if ( v11 <= 0 )
      {
        LODWORD(v15) = *(_DWORD *)(v8 + 16 * v7);
        LowerBoundInSortedArray = RtlFindLowerBoundInSortedArray(
                                    (__int64)&v15,
                                    (unsigned __int64)v10,
                                    a4 - v6,
                                    32LL,
                                    (__int64)RtlpFcCompareFeatureIdToFeatureConfigurationUpdate);
        a3 = v16;
        v6 = (__int64)(LowerBoundInSortedArray - v16) >> 5;
      }
      else
      {
        LODWORD(v15) = *v10;
        v12 = RtlFindLowerBoundInSortedArray(
                (__int64)&v15,
                v8 + 16 * v7,
                v9 - v7,
                16LL,
                (__int64)RtlFcpCompareFeatureIdToFeature);
        a3 = v16;
        v7 = (__int64)(v12 - v8) >> 4;
      }
    }
  }
  return 0;
}
