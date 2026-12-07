/*
 * XREFs of VmpProcessInvalidateList
 * Callers:
 *     VmpFlushTb
 *     VmpFlushTbVaRange
 *     VmpInsertInvalidateListRange
 *     VmpInvalidateSlatBatched
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     _tlgKeywordOn
 *     HvlMapSparseGpaPages
 *     KeQueryUnbiasedInterruptTimePrecise
 *     VmpConvertInvalidateFlagsToMapFlags
 *     VmpInvalidateSingleGpaRange
 *     VmpLogTbFlushSlatInvalidate
 */

char __fastcall VmpProcessInvalidateList(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // r15
  ULONG64 v5; // r13
  __int16 v6; // dx
  int v7; // edi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r12
  __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rsi
  unsigned int i; // r8d
  int v16; // eax
  char result; // al
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+78h] [rbp+10h] BYREF

  v2 = a1;
  v3 = 0LL;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 2LL) )
  {
    QpcTimeStamp = 0LL;
    v5 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *((_WORD *)a2 + 3) & 2;
  v7 = v6 != 0 ? 2 : 0;
  if ( _bittest64(*(const signed __int64 **)(VmpFeaturesBitmap + 8), 1u) )
  {
    v7 = v6 != 0 ? 6 : 4;
  }
  if ( (a2[1] & 1) != 0 )
  {
    v8 = *((_QWORD *)a2 + 1);
    v9 = v8;
    v10 = *((_QWORD *)a2 + 2) >> 12;
    v11 = (v10 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    v12 = v11 - v10;
    if ( v8 >= v11 - v10 + 512 )
    {
      v9 = ((_WORD)v8 - (_WORD)v12) & 0x1FF;
      v13 = v8 - v9;
      v3 = v13 - v12;
      if ( v12 )
      {
        VmpInvalidateSingleGpaRange(*(_QWORD *)(a1 + 120), *((_QWORD *)a2 + 2) >> 12, v12, v7);
      }
    }
    else
    {
      v11 = *((_QWORD *)a2 + 2) >> 12;
      v13 = 0LL;
    }
    if ( v3 )
    {
      v20 = v11;
      v2 = a1;
      VmpInvalidateSingleGpaRange(*(_QWORD *)(a1 + 120), v20, v3 >> 9, v7 | 1);
    }
    else
    {
      v2 = a1;
    }
    if ( v9 )
    {
      VmpInvalidateSingleGpaRange(*(_QWORD *)(v2 + 120), v13 + v10, v9, v7);
    }
  }
  else
  {
    v14 = 0LL;
    for ( i = 0; i < *a2; ++i )
    {
      v21 = *(_QWORD *)&a2[2 * i + 4] >> 12;
      v22 = (*(_QWORD *)&a2[2 * i + 4] & 0xFFFLL) + v21 - 1;
      while ( v21 <= v22 )
      {
        v23 = v14++;
        *(_QWORD *)&a2[4 * v23 + 1028] = v21++;
      }
    }
    QpcTimeStamp = 0LL;
    v16 = VmpConvertInvalidateFlagsToMapFlags(v7);
    if ( (int)HvlMapSparseGpaPages(*(_QWORD *)(v2 + 120), v16, v14, (__int64)(a2 + 1028), &QpcTimeStamp) < 0 )
    {
      __int2c();
    }
    if ( QpcTimeStamp != v14 )
    {
      __int2c();
    }
  }
  if ( v5 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 2LL) )
      {
        VmpLogTbFlushSlatInvalidate(v18, *((_QWORD *)a2 + 1), *a2, a2[1], v19 - v5, *(_QWORD *)(v2 + 120));
      }
    }
  }
  result = *((_BYTE *)a2 + 5);
  a2[1] = 0;
  *((_BYTE *)a2 + 5) = result;
  *((_QWORD *)a2 + 1) = 0LL;
  *a2 = 0;
  return result;
}
