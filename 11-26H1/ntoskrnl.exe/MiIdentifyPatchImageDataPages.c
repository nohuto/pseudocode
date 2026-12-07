/*
 * XREFs of MiIdentifyPatchImageDataPages
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 *     RtlClearAllBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiIdentifyPatchImageDataPages(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int v5; // r15d
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // rbx
  _RTL_BITMAP_EX *v13; // rbx
  int v14; // eax
  unsigned __int64 *v15; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = **(_QWORD **)(a1 + 16);
  v4 = *(unsigned int *)(v3 + 8);
  v5 = 8 * (((v4 & 0x3F) != 0) + (*(_DWORD *)(v3 + 8) >> 6));
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, v5, 1296188496LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  v9 = v2 + 48;
  *(_QWORD *)(v2 + 56) = PoolMm;
  *(_QWORD *)(v2 + 48) = v4;
  v10 = (unsigned int)v4;
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 16) + 128LL;
  if ( *(_QWORD *)(a1 + 16) != -128LL )
  {
    do
    {
      if ( (*(_DWORD *)(v12 + 32) & 0xC) == 8 )
      {
        RtlSetBitsEx(v9, v11, *(unsigned int *)(v12 + 44));
      }
      v11 += *(_DWORD *)(v12 + 44);
      v12 = *(_QWORD *)(v12 + 16);
    }
    while ( v12 );
  }
  v13 = *(_RTL_BITMAP_EX **)(a1 + 8);
  v14 = MmGetCurrentProcessorColor(v8);
  v15 = (unsigned __int64 *)ExAllocatePoolMm(256LL, v5, 1296188496LL, v14 | 0x80000000);
  if ( !v15 )
  {
    return 3221225626LL;
  }
  v13[4].Buffer = v15;
  v13[4].SizeOfBitMap = v10;
  RtlClearAllBitsEx(v13 + 4);
  return 0LL;
}
