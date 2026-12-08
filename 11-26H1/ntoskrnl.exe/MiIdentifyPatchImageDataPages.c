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
  __int64 v8; // r14
  unsigned __int64 v9; // rsi
  unsigned int v10; // edi
  __int64 v11; // rbx
  _RTL_BITMAP_EX *v12; // rbx
  int v13; // eax
  unsigned __int64 *v14; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = **(_QWORD **)(a1 + 16);
  v4 = *(unsigned int *)(v3 + 8);
  v5 = 8 * (((v4 & 0x3F) != 0) + (*(_DWORD *)(v3 + 8) >> 6));
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, v5, 1296188496LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  v8 = v2 + 48;
  *(_QWORD *)(v2 + 56) = PoolMm;
  *(_QWORD *)(v2 + 48) = v4;
  v9 = (unsigned int)v4;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 16) + 128LL;
  if ( *(_QWORD *)(a1 + 16) != -128LL )
  {
    do
    {
      if ( (*(_DWORD *)(v11 + 32) & 0xC) == 8 )
      {
        RtlSetBitsEx(v8, v10, *(unsigned int *)(v11 + 44));
      }
      v10 += *(_DWORD *)(v11 + 44);
      v11 = *(_QWORD *)(v11 + 16);
    }
    while ( v11 );
  }
  v12 = *(_RTL_BITMAP_EX **)(a1 + 8);
  v13 = MmGetCurrentProcessorColor();
  v14 = (unsigned __int64 *)ExAllocatePoolMm(256LL, v5, 1296188496LL, v13 | 0x80000000);
  if ( !v14 )
  {
    return 3221225626LL;
  }
  v12[4].Buffer = v14;
  v12[4].SizeOfBitMap = v9;
  RtlClearAllBitsEx(v12 + 4);
  return 0LL;
}
