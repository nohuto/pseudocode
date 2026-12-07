/*
 * XREFs of HvlNotifyRootCrashdump
 * Callers:
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlNotifyRootCrashdump(int a1)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __m256i v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  result = HvlpRootFlags >> 2;
  memset(&v6, 0, 28);
  if ( (HvlpRootFlags & 4) != 0 )
  {
    v3 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v6, 1, (__int64)v7, 8LL);
    v4 = v6.m256i_i64[3];
    *v3 = 2;
    v3[1] = a1;
    HvcallInitiateHypercall(135LL, v4, 0LL);
    return HvlpReleaseHypercallPage((unsigned int *)&v6, v5);
  }
  return result;
}
