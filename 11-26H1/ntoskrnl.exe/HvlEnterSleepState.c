/*
 * XREFs of HvlEnterSleepState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     VslTerminateSecureServices
 */

__int64 __fastcall HvlEnterSleepState(unsigned int a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int16 v4; // bx
  __int64 v5; // rdx
  __m256i v7; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  memset(&v7, 0, 28);
  if ( a1 >= 4 )
  {
    VslTerminateSecureServices();
  }
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, (__int64)v8, 8LL);
  v3 = v7.m256i_i64[3];
  *(_DWORD *)v2 = a1;
  v4 = HvcallInitiateHypercall(132LL, v3, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v7, v5);
  return v4 != 0 ? 0xC0000001 : 0;
}
