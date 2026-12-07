/*
 * XREFs of MxCreatePfn
 * Callers:
 *     MxCreatePfnsForPtes
 * Callees:
 *     MiMakeDemandZeroPte
 */

__int64 __fastcall MxCreatePfn(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 DemandZeroPte; // rax
  _DWORD *v7; // rdx
  __int64 v8; // r9
  char v9; // r10
  int v10; // r8d
  __int64 v11; // rcx
  __int64 result; // rax
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h] BYREF
  __m128i v15; // [rsp+40h] [rbp-10h] BYREF

  v3 = *a1;
  v4 = a1[3] & 0xFFFFFFFFFFLL;
  v15.m128i_i64[0] = 0LL;
  v15.m128i_i64[1] = v4;
  v5 = a1[1];
  v15.m128i_i8[2] = 6;
  DemandZeroPte = MiMakeDemandZeroPte(4, a1, a3, v3, 0LL, v5, 0LL, 1LL);
  if ( (v9 & 0x18) == 8 )
  {
    v10 = 2;
    DemandZeroPte |= 0x300uLL;
  }
  else
  {
    v10 = 1;
    if ( (v9 & 0x10) != 0 )
    {
      v10 = 0;
      DemandZeroPte |= 0x100uLL;
    }
  }
  v15.m128i_i32[0] = v15.m128i_i32[0] & 0xFF3FFFFF | (v10 << 22);
  v11 = 6 * v8;
  v15.m128i_i8[2] |= 0x10u;
  *(__m128i *)(8 * v11 - 0x220000000000LL) = _mm_loadu_si128(&v13);
  *(__m128i *)(8 * v11 - 0x220000000000LL + 16) = _mm_loadu_si128(&v14);
  *(__m128i *)(8 * v11 - 0x220000000000LL + 32) = _mm_loadu_si128(&v15);
  *(_QWORD *)(8 * v11 - 0x220000000000LL + 16) = DemandZeroPte;
  *(_QWORD *)(8 * v11 - 0x220000000000LL + 40) = *(_QWORD *)(48 * v8 - 0x220000000000LL + 40) | 0x40000000000000LL;
  if ( v7[9] )
  {
    if ( v8 == (v8 & 0xFFFFFFFFFFFFFE00uLL) )
    {
      *(_DWORD *)(48 * v8 - 0x220000000000LL + 36) = *(_DWORD *)(48 * v8 - 0x220000000000LL + 36) & 0xE7FFFFFF | 0x10000000;
    }
    *(_QWORD *)(48 * v8 - 0x220000000000LL + 40) |= 0x10000000000uLL;
  }
  else if ( !v7[10] || v7[8] )
  {
    result = *(_DWORD *)(48 * v8 - 0x220000000000LL + 32) & 0xFFFF0000 | 1;
    goto LABEL_13;
  }
  result = *(_DWORD *)(48 * v8 - 0x220000000000LL + 32) & 0xFFFF0000 | 2;
LABEL_13:
  *(_DWORD *)(48 * v8 - 0x220000000000LL + 32) = result;
  return result;
}
