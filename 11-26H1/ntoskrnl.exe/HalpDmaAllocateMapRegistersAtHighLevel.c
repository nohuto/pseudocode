/*
 * XREFs of HalpDmaAllocateMapRegistersAtHighLevel
 * Callers:
 *     HalAllocateCrashDumpRegisters
 *     HalDmaAllocateCrashDumpRegistersEx
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 *     HalpDmaForceAllocation
 *     HalpDmaGetAdapterVersion
 *     HalpDmaPrependTranslations
 */

__int64 __fastcall HalpDmaAllocateMapRegistersAtHighLevel(__int64 a1, ULONG *a2)
{
  char v2; // al
  char v3; // r13
  ULONG v4; // r14d
  __int64 v6; // r15
  int v8; // esi
  bool v9; // zf
  __int64 v10; // rdi
  __int64 result; // rax
  __int64 ScatterPagesFromScatterPoolAtHighLevel; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 ScatterPagesFromContiguousPoolAtHighLevelV2; // rax
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 **v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // r8
  __int64 v25; // rax
  int v26; // [rsp+70h] [rbp+40h] BYREF
  int v27; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_BYTE *)(a1 + 442);
  v3 = 0;
  v4 = *a2;
  v6 = *(_QWORD *)(a1 + 160);
  v26 = 0;
  v8 = 0;
  v27 = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      goto LABEL_31;
    }
    v9 = *(_DWORD *)(a1 + 120) == 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      goto LABEL_31;
    }
    v9 = *(_DWORD *)(a1 + 104) == 0;
  }
  if ( v9 )
  {
    v10 = 0LL;
    if ( !*(_BYTE *)(a1 + 345) )
    {
      if ( v2 )
      {
        result = HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(a1, a1, v4, (__int64)&v27);
        v8 = v27;
        v10 = result;
        if ( v27 == v4 )
        {
          return result;
        }
      }
      else
      {
        result = HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(a1, a1, v4);
        v10 = result;
        if ( result )
        {
          return result;
        }
      }
    }
    if ( *(_BYTE *)(a1 + 442) )
    {
      ScatterPagesFromScatterPoolAtHighLevel = HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(
                                                 a1,
                                                 v6,
                                                 v4 - v8,
                                                 (__int64)&v26);
      if ( ScatterPagesFromScatterPoolAtHighLevel )
      {
        v13 = HalpDmaPrependTranslations(ScatterPagesFromScatterPoolAtHighLevel, v26, v10);
        v8 += v26;
        v10 = v13;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v10;
      }
      if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
      {
        ScatterPagesFromContiguousPoolAtHighLevelV2 = HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2(
                                                        v14,
                                                        v6,
                                                        v15,
                                                        (unsigned int *)&v26);
      }
      else
      {
        ScatterPagesFromContiguousPoolAtHighLevelV2 = HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3(
                                                        v14,
                                                        v6,
                                                        v15,
                                                        (unsigned int *)&v26);
      }
      if ( ScatterPagesFromContiguousPoolAtHighLevelV2 )
      {
        v17 = HalpDmaPrependTranslations(ScatterPagesFromContiguousPoolAtHighLevelV2, v26, v10);
        v8 += v26;
        v10 = v17;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v10;
      }
    }
    else
    {
      result = HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(a1, v6, v4);
      v10 = result;
      if ( result )
      {
        return result;
      }
    }
    if ( HalpHiberInProgress )
    {
      if ( *(_BYTE *)(a1 + 442) )
      {
        *a2 = v8;
      }
      else if ( !v10 )
      {
        *a2 = 0;
      }
      return v10;
    }
  }
LABEL_31:
  if ( *(_BYTE *)(a1 + 442) )
  {
    v18 = (__int64 **)(a1 + 112);
    v19 = (__int64 **)(v6 + 112);
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 345) )
      {
        v10 = 0LL;
      }
      else
      {
        result = HalpDmaForceAllocation((__int64)&v27, *(__int64 **)(a1 + 56), v18, v4, 0, &v27);
        v8 = v27;
        v10 = result;
        if ( v27 == v4 )
        {
          return result;
        }
        v19 = (__int64 **)(v6 + 112);
      }
      v20 = HalpDmaForceAllocation((__int64)v19, *(__int64 **)(v6 + 56), v19, v4 - v8, 0, &v26);
      if ( v20 )
      {
        v22 = HalpDmaPrependTranslations(v20, v26, v10);
        v8 += v26;
        v10 = v22;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v10;
      }
      v23 = HalpDmaForceAllocation(v21, *(__int64 **)(v6 + 48), (__int64 **)(v6 + 96), v4 - v8, 0, &v26);
      if ( v23 )
      {
        v25 = HalpDmaPrependTranslations(v23, v26, v10);
        v8 += v26;
        v24 = (_QWORD *)(v6 + 96);
        v27 = v8;
        v10 = v25;
      }
      if ( v8 == v4 )
      {
        return v10;
      }
      if ( v3 )
      {
        goto LABEL_49;
      }
      *(_DWORD *)(a1 + 120) = 0;
      v18 = (__int64 **)(a1 + 112);
      *(_QWORD *)(a1 + 112) = 0LL;
      v19 = (__int64 **)(v6 + 112);
      *(_QWORD *)(v6 + 112) = 0LL;
      v3 = 1;
      *(_DWORD *)(v6 + 120) = 0;
      *v24 = 0LL;
      *(_DWORD *)(v6 + 104) = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 345)
    || (result = HalpDmaForceAllocation(a1, *(__int64 **)(a1 + 48), (__int64 **)(a1 + 96), v4, 1, 0LL)) == 0 )
  {
    result = HalpDmaForceAllocation(a1, *(__int64 **)(v6 + 48), (__int64 **)(v6 + 96), v4, 1, 0LL);
    if ( !result )
    {
LABEL_49:
      *a2 = 0;
      return 0LL;
    }
  }
  return result;
}
