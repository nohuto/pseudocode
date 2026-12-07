/*
 * XREFs of FopInitializeFonts
 * Callers:
 *     BgpFoInitialize
 * Callees:
 *     BgpFwAllocateMemory
 *     BgpRasInitializeRasterizer
 *     FioFwReadUlongAtOffset
 *     FopFreeFontData
 *     FopGetTableOffsetAndSize
 *     FopReadMappingTable
 *     FopValidateFontNameTable
 *     memset_0
 */

__int64 __fastcall FopInitializeFonts(__int64 a1)
{
  int v1; // esi
  int v3; // ebp
  __int64 v4; // r14
  void *Memory; // rax
  __int64 v6; // rbx
  unsigned int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  __int64 *v10; // rax
  unsigned __int32 v12; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = 0;
    v4 = a1 + 40;
    while ( 1 )
    {
      Memory = (void *)BgpFwAllocateMemory(0x80uLL);
      v6 = (__int64)Memory;
      if ( Memory )
      {
        break;
      }
LABEL_14:
      if ( (unsigned int)++v3 >= *(_DWORD *)(a1 + 24) )
      {
        return v1 == 0 ? 0xC000007B : 0;
      }
    }
    memset_0(Memory, 0, 0x80uLL);
    v7 = 0;
    *(_QWORD *)(v6 + 112) = v6 + 104;
    *(_QWORD *)(v6 + 104) = v6 + 104;
    *(_QWORD *)(v6 + 16) = a1;
    *(_DWORD *)(v6 + 40) = v3;
    v8 = *(_DWORD *)(a1 + 32);
    v12 = 0;
    if ( (v8 & 1) != 0 )
    {
      if ( (int)FioFwReadUlongAtOffset(*(_QWORD *)(a1 + 16), 4 * v3 + 12, &v12) < 0 )
      {
LABEL_13:
        FopFreeFontData((_QWORD *)v6);
        goto LABEL_14;
      }
      v7 = v12;
    }
    *(_DWORD *)(v6 + 44) = v7;
    v9 = *(_QWORD *)(a1 + 16);
    v12 = 0;
    if ( (int)FopGetTableOffsetAndSize(v9, v7, 1668112752, (unsigned __int32 *)(v6 + 48), &v12) >= 0
      && (int)FopValidateFontNameTable(*(_QWORD *)(a1 + 16), *(_DWORD *)(v6 + 44), (__int64 *)(v6 + 32)) >= 0
      && (int)FopReadMappingTable(*(_QWORD *)(a1 + 16), *(_DWORD *)(v6 + 48), (__int64 *)(v6 + 24)) >= 0
      && (int)BgpRasInitializeRasterizer(v6) >= 0 )
    {
      v10 = *(__int64 **)(a1 + 48);
      if ( *v10 != v4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v6 = v4;
      ++v1;
      *(_QWORD *)(v6 + 8) = v10;
      *v10 = v6;
      *(_QWORD *)(a1 + 48) = v6;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  return v1 == 0 ? 0xC000007B : 0;
}
