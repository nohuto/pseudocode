/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned int *v3; // r9
  __int64 v4; // r10
  unsigned int v5; // r11d
  __int64 result; // rax
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned int v13; // edi

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) != 2 )
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3(v1, v4, v2, v3);
  }
  v7 = *(_DWORD *)(v4 + 40);
  v8 = 0LL;
  v9 = *(_QWORD *)(v4 + 32);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( !v7 )
  {
    goto LABEL_17;
  }
  do
  {
    if ( v12 >= v5 )
    {
      break;
    }
    if ( (*(_QWORD *)(v9 + 48) & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      if ( v8 )
      {
        *(_QWORD *)(v11 + 8) = v9;
      }
      else
      {
        v8 = v9;
      }
      ++v12;
      v11 = v9;
    }
    else
    {
      if ( v10 )
      {
        *(_QWORD *)(v10 + 8) = v9;
      }
      else
      {
        *(_QWORD *)(v4 + 32) = v9;
      }
      v10 = v9;
    }
    v9 = *(_QWORD *)(v9 + 8);
    ++v13;
  }
  while ( v13 < v7 );
  if ( v10 )
  {
    *(_QWORD *)(v10 + 8) = v9;
  }
  else
  {
LABEL_17:
    *(_QWORD *)(v4 + 32) = v9;
  }
  *(_DWORD *)(v4 + 40) -= v12;
  result = v8;
  *v3 = v12;
  return result;
}
