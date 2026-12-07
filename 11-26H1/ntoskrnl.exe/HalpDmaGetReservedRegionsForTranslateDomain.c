/*
 * XREFs of HalpDmaGetReservedRegionsForTranslateDomain
 * Callers:
 *     HalpDmaAllocateDomain
 * Callees:
 *     HalpIommuGetReservedRanges
 *     HalpMmAllocCtxAlloc
 */

__int64 __fastcall HalpDmaGetReservedRegionsForTranslateDomain(__int64 a1, char a2, char *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  char v7; // al
  unsigned int v8; // esi
  unsigned int v9; // r8d
  __int64 i; // rdx
  __int64 v11; // rcx
  __int64 j; // rcx
  __int64 v13; // rdx
  bool v14; // zf
  __int64 k; // r9
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = 0;
  v21 = 0LL;
  v20 = 0;
  if ( !a1 )
  {
    goto LABEL_5;
  }
  if ( (int)HalpIommuGetReservedRanges(a1, &v20, &v21) < 0 )
  {
    return v3;
  }
  v4 = v20;
  if ( v20 )
  {
    v7 = 1;
  }
  else
  {
LABEL_5:
    v7 = 0;
  }
  *a3 = v7;
  v8 = v4 + HalpDmaReservedLaRegionsCount;
  if ( v4 + HalpDmaReservedLaRegionsCount )
  {
    v3 = HalpMmAllocCtxAlloc(a1, 32 * v8);
    if ( v3 )
    {
      v9 = 0;
      if ( a2 )
      {
        for ( i = HalpDmaReservedLaRegions; i; i = *(_QWORD *)i )
        {
          v11 = 32LL * v9++;
          *(_QWORD *)(v3 + v11 + 8) = *(_QWORD *)(i + 8);
          *(_QWORD *)(v3 + v11 + 16) = *(_QWORD *)(i + 16);
          *(_BYTE *)(v3 + v11 + 24) = *(_BYTE *)(i + 24);
          *(_QWORD *)(v3 + v11) = v3 + 32LL * v9;
        }
      }
      else
      {
        for ( j = HalpDmaReservedLaRegions; j; j = *(_QWORD *)j )
        {
          v13 = 32LL * v9++;
          *(_QWORD *)(v3 + v13 + 8) = *(_QWORD *)(j + 8);
          *(_QWORD *)(v3 + v13 + 16) = *(_QWORD *)(j + 16);
          *(_BYTE *)(v3 + v13 + 24) = *(_BYTE *)(j + 24);
          v14 = HalpHvIommu == 0;
          *(_QWORD *)(v3 + v13) = v3 + 32LL * v9;
          if ( !v14 )
          {
            *(_BYTE *)(v3 + v13 + 24) = 0;
          }
        }
      }
      for ( k = 0LL; (unsigned int)k < v4; k = (unsigned int)(k + 1) )
      {
        if ( *(_BYTE *)(v21 + 24 * k + 16) )
        {
          --v8;
        }
        else
        {
          v16 = *(_QWORD *)(v21 + 24 * k) & 0xFFFFFFFFFFFFF000uLL;
          v17 = *(_QWORD *)(v21 + 24 * k + 8) + 4095LL;
          v18 = 32LL * v9;
          *(_QWORD *)(v3 + v18 + 8) = v16;
          *(_BYTE *)(v3 + v18 + 24) = 1;
          ++v9;
          *(_QWORD *)(v3 + v18 + 16) = ((((v17 & 0xFFFFFFFFFFFFF000uLL) - v16) & 0xFFF) != 0)
                                     + (((v17 & 0xFFFFFFFFFFFFF000uLL) - v16) >> 12);
          *(_QWORD *)(v3 + v18) = v3 + 32LL * v9;
        }
      }
      *(_QWORD *)(32LL * (v8 - 1) + v3) = 0LL;
    }
  }
  return v3;
}
