/*
 * XREFs of RtlpFcGetFeatureHasSubscriptionsFromBuffer
 * Callers:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 */

__int64 __fastcall RtlpFcGetFeatureHasSubscriptionsFromBuffer(int a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rdi
  unsigned __int64 v5; // r8
  _DWORD *LowerBoundInSortedArray; // rax
  _DWORD *v7; // rdx
  unsigned int v8; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  if ( a2 && (v4 = *(unsigned int **)(a2 + 8)) != 0LL )
  {
    v5 = *v4;
    if ( !(_DWORD)v5
      || (LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(
                                                (__int64)&v10,
                                                (unsigned __int64)(v4 + 1),
                                                v5,
                                                16LL,
                                                (__int64)RtlFcpCompareFeatureIdToFeature),
          v7 = LowerBoundInSortedArray,
          LowerBoundInSortedArray == (unsigned int *)((char *)v4 + ((16LL * *v4) | 4)))
      || *LowerBoundInSortedArray != v10 )
    {
      v7 = 0LL;
    }
    v8 = *(_DWORD *)(a3 + 4);
    if ( v7 )
    {
      *(_DWORD *)(a3 + 4) = v8 | 0x80;
      if ( (v8 & 0x40) != 0 )
      {
        LOBYTE(v8) = v8 | 0x80;
        return (v8 & 0x80u) == 0 ? 0xC0000225 : 0;
      }
      v8 = v8 & 0xFFFFFF3F | 0x80 | ((*((_WORD *)v7 + 3) & 1) << 6);
    }
    else
    {
      v8 &= ~0x80u;
    }
    *(_DWORD *)(a3 + 4) = v8;
  }
  else
  {
    *(_DWORD *)(a3 + 4) &= ~0x80u;
    v8 = *(_DWORD *)(a3 + 4);
  }
  return (v8 & 0x80u) == 0 ? 0xC0000225 : 0;
}
