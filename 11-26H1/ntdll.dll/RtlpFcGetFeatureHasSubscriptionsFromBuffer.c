/*
 * XREFs of RtlpFcGetFeatureHasSubscriptionsFromBuffer
 * Callers:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFcpCompareFeatureIdToFeatureUsageSubscription
 *     RtlFindLowerBoundInSortedArray
 */

__int64 __fastcall RtlpFcGetFeatureHasSubscriptionsFromBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // rsi
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  _DWORD *LowerBoundInSortedArray; // rax
  int v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = a1;
  if ( a2 && (v5 = *(_DWORD **)(a2 + 8)) != 0LL )
  {
    if ( !*v5
      || (LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(
                                                (__int64)&v10,
                                                (unsigned __int64)(v5 + 1),
                                                (unsigned int)*v5,
                                                a4,
                                                (int (__fastcall *)(__int64, unsigned __int64))RtlFcpCompareFeatureIdToFeatureUsageSubscription),
          v6 = LowerBoundInSortedArray,
          LowerBoundInSortedArray == (_DWORD *)((char *)v5 + ((16LL * (unsigned int)*v5) | 4)))
      || *LowerBoundInSortedArray != v10 )
    {
      v6 = 0LL;
    }
    v7 = *(_DWORD *)(a3 + 4);
    if ( v6 )
    {
      *(_DWORD *)(a3 + 4) = v7 | 0x80;
      if ( (v7 & 0x40) != 0 )
      {
        LOBYTE(v7) = v7 | 0x80;
        return (v7 & 0x80u) == 0 ? 0xC0000225 : 0;
      }
      v7 = v7 & 0xFFFFFF3F | 0x80 | ((*((_WORD *)v6 + 3) & 1) << 6);
    }
    else
    {
      v7 &= ~0x80u;
    }
    *(_DWORD *)(a3 + 4) = v7;
  }
  else
  {
    *(_DWORD *)(a3 + 4) &= ~0x80u;
    v7 = *(_DWORD *)(a3 + 4);
  }
  return (v7 & 0x80u) == 0 ? 0xC0000225 : 0;
}
