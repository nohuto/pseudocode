/*
 * XREFs of MiIdentifyImageDiscardablePages
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     ExAllocatePoolMm
 *     MiGetPteAddress
 *     MiSnapDriverRange
 *     MmGetCurrentProcessorColor
 *     RtlSetBitsEx
 */

__int64 __fastcall MiIdentifyImageDiscardablePages(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v3; // edx
  unsigned int v4; // ebp
  BOOL v5; // ebx
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  unsigned __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 PteAddress; // r14
  unsigned int v12; // ebp
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v1 = *a1;
  v15 = 0LL;
  v16 = 0LL;
  v3 = *(_DWORD *)(v1 + 64);
  LODWORD(v1) = (v3 & 0xFFF) != 0;
  v3 >>= 12;
  v4 = v3 + v1;
  v5 = (((_BYTE)v3 + (_BYTE)v1) & 0x3F) != 0;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 8 * (v5 + (v4 >> 6)), 1296188496LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  a1[11] = (__int64)PoolMm;
  v9 = v4;
  a1[10] = v4;
  v10 = 0;
  PteAddress = MiGetPteAddress(*(_QWORD *)(*a1 + 48));
  v12 = v4 - 1;
  do
  {
    v10 = MiSnapDriverRange(*a1, v10, 2, 0LL, &v15, &v16);
    if ( v15 )
    {
      v13 = (__int64)(v15 - PteAddress) >> 3;
      if ( v13 < v9 )
      {
        v14 = (__int64)(v16 - PteAddress) >> 3;
        if ( v14 >= v9 )
        {
          v14 = v12;
        }
        RtlSetBitsEx((__int64)(a1 + 10), v13, v14 - v13 + 1);
      }
    }
  }
  while ( v10 );
  return 0LL;
}
