/*
 * XREFs of HalpAllocateMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     IoFreeMapRegistersThunk
 */

__int64 __fastcall HalpAllocateMapRegisters(__int64 a1, ULONG a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // r9
  ULONG v10; // eax
  unsigned int v11; // ebx
  PHYSICAL_ADDRESS *v12; // r12
  __int64 MapRegisters; // rax
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned int i; // ecx
  __int64 v17; // rax

  v7 = HalpDmaExtractFromVerifierShadowAdapter(a1);
  if ( *(_DWORD *)(v7 + 384) != -1 )
  {
    return 3221225488LL;
  }
  if ( a3 * a2 && *(_BYTE *)(v7 + 440) )
  {
    if ( a3 * a2 > 0x800 )
    {
      return 3221225626LL;
    }
    v10 = *(_DWORD *)(v7 + 232);
    if ( !v10 )
    {
      return 3221225626LL;
    }
    if ( a2 > v10 )
    {
      return 3221225485LL;
    }
    v11 = 0;
    if ( a3 )
    {
      v12 = *(PHYSICAL_ADDRESS **)(v7 + 160);
      do
      {
        MapRegisters = HalpDmaAllocateMapRegisters(v7, a2);
        *(_QWORD *)(a4 + 16LL * v11) = MapRegisters;
        if ( !MapRegisters )
        {
          v14 = (a2 << 12) + 0x10000;
          if ( *(_BYTE *)(v7 + 442) )
          {
            HalpDmaGrowScatterMapBuffers(v12, v14);
          }
          else
          {
            HalpDmaGrowContiguousMapBuffers((__int64)v12, v14);
          }
          v15 = HalpDmaAllocateMapRegisters(v7, a2);
          *(_QWORD *)(a4 + 16LL * v11) = v15;
          if ( !v15 )
          {
            goto LABEL_20;
          }
        }
      }
      while ( ++v11 < a3 );
    }
    if ( v11 != a3 )
    {
LABEL_20:
      while ( v11 )
      {
        IoFreeMapRegistersThunk(v7, *(_QWORD *)(a4 + 16LL * --v11), a2);
      }
      return 3221225626LL;
    }
  }
  else
  {
    for ( i = 0; i < a3; *(_QWORD *)(v8 + 16 * v17) = 0LL )
    {
      v17 = i++;
    }
  }
  return 0LL;
}
