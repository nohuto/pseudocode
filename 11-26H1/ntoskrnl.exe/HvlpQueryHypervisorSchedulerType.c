/*
 * XREFs of HvlpQueryHypervisorSchedulerType
 * Callers:
 *     HvlpDetermineEnlightenments
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpQueryHypervisorSchedulerType()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  unsigned int *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned int *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __m256i v9; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[2064]; // [rsp+80h] [rbp-80h] BYREF

  memset(&v10, 0, 28);
  memset(&v9, 0, 28);
  v0 = 0;
  v1 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 1, (__int64)v11, 16LL, __PAIR128__(v9.m256i_u64[1], 0LL), 0LL);
  v2 = (unsigned int *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 2, (__int64)v12, 1032LL);
  v3 = v9.m256i_i64[3];
  v4 = v10.m256i_i64[3];
  v5 = v2;
  *(_DWORD *)v1 = 15;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v4, v3) )
  {
    v0 = *v5;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v9, v6);
  HvlpReleaseHypercallPage((unsigned int *)&v10, v7);
  return v0;
}
