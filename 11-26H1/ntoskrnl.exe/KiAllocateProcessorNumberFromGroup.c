/*
 * XREFs of KiAllocateProcessorNumberFromGroup
 * Callers:
 *     KiAllocateProcessorNumber
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAllocateProcessorNumberFromGroup(unsigned __int16 a1, unsigned int *a2)
{
  __int64 v3; // rax
  ULONG_PTR v4; // r8
  ULONG_PTR v5; // r9
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int v9; // [rsp+40h] [rbp+8h]

  v3 = 4LL * a1;
  v4 = a1;
  v5 = KiGroupBlock[v3];
  v6 = v5 + 1;
  if ( v5 == -1LL )
  {
    KeBugCheckEx(0x200u, 3uLL, a1, 0xFFFFFFFFFFFFFFFFuLL, (unsigned int)KiMaximumGroupSize);
  }
  _BitScanReverse64((unsigned __int64 *)&v7, v6);
  if ( (unsigned int)v7 >= (unsigned int)KiMaximumGroupSize )
  {
    KeBugCheckEx(0x200u, 3uLL, v4, v5, (unsigned int)KiMaximumGroupSize);
  }
  KiGroupBlock[v3] = v6 | v5;
  LOWORD(v9) = a1;
  HIWORD(v9) = (unsigned __int8)v7;
  result = v9;
  *a2 = v9;
  return result;
}
