/*
 * XREFs of HvlpApplyIoCachePolicy
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpApplyIoCachePolicy()
{
  __int64 result; // rax
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int16 v3; // bx
  __int64 v4; // rdx
  __m256i v5; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[144]; // [rsp+40h] [rbp-A8h] BYREF

  result = 0LL;
  memset(&v5, 0, 28);
  if ( HvlDefaultIoCacheBitmap )
  {
    v1 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v5, 1, (__int64)v6, 72LL);
    v2 = v5.m256i_i64[3];
    *(_DWORD *)v1 = 49;
    v1[1] = HvlDefaultIoCacheBitmap;
    v3 = HvcallInitiateHypercall(111LL, v2, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v5, v4);
    return v3 != 0 ? 0xC0000001 : 0;
  }
  return result;
}
