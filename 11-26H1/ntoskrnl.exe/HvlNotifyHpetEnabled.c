/*
 * XREFs of HvlNotifyHpetEnabled
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlNotifyHpetEnabled()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  __int16 v2; // bx
  __int64 v3; // rdx
  __m256i v5; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset(&v5, 0, 28);
  v0 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v5, 1, (__int64)v6, 72LL);
  v1 = v5.m256i_i64[3];
  *(_DWORD *)v0 = 8;
  *((_BYTE *)v0 + 8) = 1;
  v2 = HvcallInitiateHypercall(111LL, v1, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v5, v3);
  return v2 != 0 ? 0xC0000001 : 0;
}
