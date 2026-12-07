/*
 * XREFs of HvlQueryHypervisorTscAdjustment
 * Callers:
 *     PopSstDiagInitializeResumeTimer
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     VslQueryTscAdjustment
 */

__int64 HvlQueryHypervisorTscAdjustment()
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __m256i v9; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[2064]; // [rsp+80h] [rbp-80h] BYREF

  if ( VslVsmEnabled && (HvlpFlags & 2) == 0 )
  {
    return VslQueryTscAdjustment();
  }
  memset(&v10, 0, 28);
  memset(&v9, 0, 28);
  if ( (HvlpRootFlags & 1) == 0 )
  {
    return 0LL;
  }
  v1 = 0LL;
  v2 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v10,
         1,
         (__int64)v11,
         16LL,
         *(_OWORD *)v9.m256i_i8,
         v9.m256i_i64[2]);
  v3 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 2, (__int64)v12, 1032LL);
  v4 = v9.m256i_i64[3];
  v5 = v10.m256i_i64[3];
  v6 = v3;
  *(_DWORD *)v2 = 9;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v5, v4) )
  {
    v1 = *v6;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v9, v7);
  HvlpReleaseHypercallPage((unsigned int *)&v10, v8);
  return v1;
}
