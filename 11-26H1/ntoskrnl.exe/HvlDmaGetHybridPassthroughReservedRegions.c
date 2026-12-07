/*
 * XREFs of HvlDmaGetHybridPassthroughReservedRegions
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlDmaGetHybridPassthroughReservedRegions(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  __m256i v10; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v11; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[48]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[8144]; // [rsp+90h] [rbp-70h] BYREF

  memset(&v11, 0, 28);
  memset(&v10, 0, 28);
  v2 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v11,
         1,
         (__int64)v12,
         24LL,
         __PAIR128__(v10.m256i_u64[1], 0LL),
         0LL);
  v3 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 2, (__int64)v13, 4072LL);
  *(_QWORD *)((char *)v2 + 12) = 0LL;
  *((_DWORD *)v2 + 5) = 0;
  v4 = v10.m256i_i64[3];
  v5 = v11.m256i_i64[3];
  *v2 = HvlPartitionId;
  *((_DWORD *)v2 + 2) = 589824;
  v7 = HvcallInitiateHypercall(257LL, v5, v4);
  if ( !v7 )
  {
    *(_QWORD *)a1 = *v3;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)(v3 + 1);
    *(_OWORD *)(a1 + 40) = *(_OWORD *)(v3 + 3);
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 5);
    *(_OWORD *)(a1 + 72) = *(_OWORD *)(v3 + 7);
    *(_DWORD *)(a1 + 8) = 512;
    *(_QWORD *)(a1 + 16) = a1 + 24;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v10, v6);
  HvlpReleaseHypercallPage((unsigned int *)&v11, v8);
  return HvlpHvToNtStatus(v7);
}
