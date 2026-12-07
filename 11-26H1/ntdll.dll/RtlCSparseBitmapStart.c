/*
 * XREFs of RtlCSparseBitmapStart
 * Callers:
 *     RtlHpHeapManagerStart
 *     RtlpHpVaMgrCtxStart
 * Callees:
 *     RtlpHpEnvAllocVA
 */

__int64 __fastcall RtlCSparseBitmapStart(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 result; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  bool v11; // cc
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-40h]
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  int v16; // [rsp+80h] [rbp+18h]

  v16 = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = a4 != 0;
  *(_BYTE *)(a1 + 49) = 0;
  *(_BYTE *)(a1 + 50) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 2147483653LL;
  }
  v5 = (((a2 + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v6 = ((((v5 >> 12) + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v7 = *(unsigned int *)(a1 + 52);
  v15 = v6;
  if ( ((v6 >> 12) + 7) >> 3 > v7 )
  {
    return 2147483653LL;
  }
  v14 = v6 + v5;
  result = RtlpHpEnvAllocVA(a1 + 8, (__int64)&v14, 0LL, 1056768, 4, v12, (unsigned __int8)a4, 0LL);
  if ( (int)result >= 0 )
  {
    _BitScanForward64(&v9, v14);
    v10 = v5 + *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 51) = v9;
    v11 = v15 <= 0x1000;
    *(_QWORD *)a1 = v10;
    if ( !v11 )
    {
      return 0LL;
    }
    result = RtlpHpEnvAllocVA(a1, (__int64)&v15, 0LL, 1073745920, 4, v13, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a1 + 56) = 1LL;
      return 0LL;
    }
  }
  return result;
}
