/*
 * XREFs of RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcCompareFeatureIdToGovernedFeature
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

char __fastcall RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
        int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  char v6; // r12
  int v7; // ebp
  int v9; // esi
  char *v10; // r15
  unsigned __int64 v11; // r14
  unsigned __int64 i; // rdi
  char *LowerBoundInSortedArray; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  int *v18; // r8
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // ecx
  unsigned int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // [rsp+60h] [rbp+8h] BYREF

  v26 = a1;
  v6 = 0;
  v7 = a4;
  v9 = a1;
  if ( a2 )
  {
    v10 = (char *)a2 + *((_QWORD *)a2 + 1);
    v11 = (unsigned __int16)*(_DWORD *)a2;
    if ( (unsigned __int16)*(_DWORD *)a2 )
    {
      LowerBoundInSortedArray = (char *)RtlFindLowerBoundInSortedArray(
                                          (__int64)&v26,
                                          (unsigned __int64)a2 + *((_QWORD *)a2 + 1),
                                          (unsigned __int16)*(_DWORD *)a2,
                                          a4,
                                          (int (__fastcall *)(__int64, unsigned __int64))RtlpFcCompareFeatureIdToGovernedFeature);
      if ( LowerBoundInSortedArray == &v10[16 * *a2] )
      {
        return v6;
      }
      v9 = v26;
      if ( *(_DWORD *)LowerBoundInSortedArray != v26 )
      {
        return v6;
      }
    }
    else
    {
      for ( i = 0LL; i < v11; ++i )
      {
        LowerBoundInSortedArray = &v10[16 * i];
        v25 = RtlpFcCompareFeatureIdToGovernedFeature(&v26, LowerBoundInSortedArray);
        if ( v25 < 0 )
        {
          break;
        }
        if ( !v25 )
        {
          goto LABEL_6;
        }
      }
      LowerBoundInSortedArray = 0LL;
    }
LABEL_6:
    if ( LowerBoundInSortedArray )
    {
      if ( v7 == 1 )
      {
        v15 = *((_DWORD *)LowerBoundInSortedArray + 3);
      }
      else
      {
        v15 = *((_DWORD *)LowerBoundInSortedArray + 2);
      }
      v16 = (unsigned __int16)(v15 >> 7);
      v17 = 12LL;
      if ( v7 != 1 )
      {
        v17 = 8LL;
      }
      if ( (LowerBoundInSortedArray[v17] & 1) != 0 && *(_DWORD *)&v10[16 * v16] != *(_DWORD *)LowerBoundInSortedArray )
      {
        v18 = a6;
        v6 = 1;
        *(_OWORD *)a6 = 0LL;
        *v18 = v9;
        if ( v7 == 1 )
        {
          v19 = *((_DWORD *)LowerBoundInSortedArray + 3);
        }
        else
        {
          v19 = *((_DWORD *)LowerBoundInSortedArray + 2);
        }
        v20 = 16 * ((v19 >> 1) & 3);
        v18[1] = v20;
        if ( v7 == 1 )
        {
          v21 = *((_DWORD *)LowerBoundInSortedArray + 3);
        }
        else
        {
          v21 = *((_DWORD *)LowerBoundInSortedArray + 2);
        }
        v22 = v20 | (v21 >> 3) & 0xF;
        v18[1] = v22;
        if ( v7 == 1 )
        {
          v23 = *((_DWORD *)LowerBoundInSortedArray + 3);
        }
        else
        {
          v23 = *((_DWORD *)LowerBoundInSortedArray + 2);
        }
        v24 = v22 | (((v23 >> 23) & 1) << 6);
        v18[1] = v24;
        if ( (v24 & 0x30) != 0x10 )
        {
          RtlpFcGetFeatureHasSubscriptionsFromBuffer(v9, a5, (__int64)v18, a4);
        }
      }
    }
  }
  return v6;
}
