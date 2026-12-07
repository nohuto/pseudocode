/*
 * XREFs of HvlSetPartitionProperty
 * Callers:
 *     HvlResumePartition
 *     HvlSuspendPartition
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlSetPartitionProperty(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int16 v8; // bx
  __int64 v9; // rdx
  __m256i v10; // [rsp+20h] [rbp-28h] BYREF

  memset(&v10, 0, 28);
  if ( (HvlpFlags & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 1, 0LL, 24LL);
  v7 = v10.m256i_i64[3];
  *v6 = a1;
  *((_DWORD *)v6 + 2) = 0x20000;
  v6[2] = a3;
  v8 = HvcallInitiateHypercall(69LL, v7, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v10, v9);
  return v8 != 0 ? 0xC0000001 : 0;
}
