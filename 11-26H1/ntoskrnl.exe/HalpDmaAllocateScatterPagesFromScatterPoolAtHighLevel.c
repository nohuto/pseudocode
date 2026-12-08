/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned int *v5; // r9
  __int64 v6; // r10
  unsigned int v7; // r11d
  __int64 result; // rax
  unsigned int v9; // ebp
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  unsigned int v14; // edx
  unsigned int v15; // edi

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) != 2 )
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3(v3, v6, v4, v5);
  }
  v9 = *(_DWORD *)(v6 + 40);
  v10 = 0LL;
  v11 = *(_QWORD *)(v6 + 32);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  if ( !v9 )
  {
    goto LABEL_17;
  }
  do
  {
    if ( v14 >= v7 )
    {
      break;
    }
    if ( (*(_QWORD *)(v11 + 48) & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      if ( v10 )
      {
        *(_QWORD *)(v13 + 8) = v11;
      }
      else
      {
        v10 = v11;
      }
      ++v14;
      v13 = v11;
    }
    else
    {
      if ( v12 )
      {
        *(_QWORD *)(v12 + 8) = v11;
      }
      else
      {
        *(_QWORD *)(v6 + 32) = v11;
      }
      v12 = v11;
    }
    v11 = *(_QWORD *)(v11 + 8);
    ++v15;
  }
  while ( v15 < v9 );
  if ( v12 )
  {
    *(_QWORD *)(v12 + 8) = v11;
  }
  else
  {
LABEL_17:
    *(_QWORD *)(v6 + 32) = v11;
  }
  *(_DWORD *)(v6 + 40) -= v14;
  result = v10;
  *v5 = v14;
  return result;
}
