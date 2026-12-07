/*
 * XREFs of RtlpHpEnvAllocVA
 * Callers:
 *     RtlCSparseBitmapStart
 *     RtlpCSparseBitmapPageCommit
 *     RtlpHpAllocVA
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrRangeCommit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpAllocateVirtualMemoryEx
 */

__int64 __fastcall RtlpHpEnvAllocVA(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7, __int64 a8)
{
  int v10; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  __int64 *v15; // r10
  __int64 v17; // rax
  __int64 v18; // rax
  __int128 v19; // [rsp+50h] [rbp-58h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  __int64 v21; // [rsp+68h] [rbp-40h] BYREF
  _QWORD v22[5]; // [rsp+70h] [rbp-38h]

  v20 = 0LL;
  v10 = a7;
  v19 = 0LL;
  if ( (a4 & 0x20001000) == 0x20001000 && (unsigned int)(a7 - 2) > 2 )
  {
    v10 = 3;
  }
  v13 = a4 & 0xBFFFFFFF;
  if ( RtlpHpEnvEnableSimulatedLargePageCommit && (a4 & 0x2000) == 0 )
  {
    v13 = a4 & 0x9FFFFFFF;
  }
  v14 = 0;
  if ( (v13 & 0x2000) != 0 )
  {
    v20 = a3;
    v14 = 1;
    v21 = 1LL;
    v22[0] = &v19;
    if ( (v13 & 0x40000) != 0 )
    {
      v13 &= ~0x40000u;
      *(_QWORD *)&v19 = 0x100000000LL;
    }
  }
  if ( a8 && v10 != 5 )
  {
    v18 = 2LL * v14++;
    *(_OWORD *)&v22[v18 - 1] = 0LL;
    LOBYTE(v22[v18 - 1]) = 3;
    v22[v18] = a8;
  }
  if ( (v13 & 0x20400000) == 0x20400000 )
  {
    v17 = 2LL * v14;
    *(_OWORD *)&v22[v17 - 1] = 0LL;
    v22[v17] = 2LL;
  }
  else
  {
    if ( (v13 & 0x20000000) == 0 )
    {
      goto LABEL_9;
    }
    v17 = 2LL * v14;
    *(_OWORD *)&v22[v17 - 1] = 0LL;
    v22[v17] = 8LL;
  }
  ++v14;
  LOBYTE(v22[v17 - 1]) = 5;
LABEL_9:
  v15 = &v21;
  if ( !v14 )
  {
    v15 = 0LL;
  }
  if ( v10 == 5 )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int, int, __int64 *, unsigned int))(a8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a8 + 8)))(
             a8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a8,
             -1LL,
             a1,
             a2,
             v13,
             a5,
             v15,
             v14);
  }
  else
  {
    return NpAllocateVirtualMemoryEx(-1LL, a1, a2);
  }
}
