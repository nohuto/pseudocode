/*
 * XREFs of HvlpQueryExtendedCapabilities
 * Callers:
 *     HvlpDetermineEnlightenments
 *     MiInitializeSystemDefaults
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

char __fastcall HvlpQueryExtendedCapabilities(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int16 v3; // bx
  __int64 v4; // rdx
  __m256i v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF

  memset(&v6, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v6, 2, (__int64)&v7, 8LL);
  v3 = HvcallInitiateHypercall(32769LL, 0LL, v6.m256i_i64[3]);
  HvlpReleaseHypercallPage((unsigned int *)&v6, v4);
  if ( v3 )
  {
    return 0;
  }
  *a1 = *v2;
  return 1;
}
