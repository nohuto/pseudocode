/*
 * XREFs of HvlGetRootVpSharedPages
 * Callers:
 *     HvlInitializeProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetRootVpSharedPages(unsigned int a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int16 v11; // bx
  __int64 v12; // rdx
  __m256i v14; // [rsp+20h] [rbp-40h] BYREF
  __m256i v15; // [rsp+40h] [rbp-20h] BYREF

  v3 = a1;
  memset(&v15, 0, 28);
  memset(&v14, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v15, 1, 0LL, 24LL, __PAIR128__(v14.m256i_u64[1], 0LL), 0LL);
  v7 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 2, 0LL, 4072LL);
  v8 = v14.m256i_i64[3];
  v9 = v15.m256i_i64[3];
  *v6 = HvlPartitionId;
  v6[1] = 589829LL;
  v6[2] = v3;
  v11 = HvcallInitiateHypercall(257LL, v9, v8);
  if ( !v11 )
  {
    *a2 = v7[1];
    *a3 = v7[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v14, v10);
  HvlpReleaseHypercallPage((unsigned int *)&v15, v12);
  return HvlpHvToNtStatus(v11);
}
