/*
 * XREFs of HvlNotifyAcpiReenabled
 * Callers:
 *     PopHiberCheckResume
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlNotifyAcpiReenabled()
{
  unsigned int v0; // ebx
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx
  __m256i v5; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(&v5, 0, 28);
  if ( (HvlEnlightenments & 0x10000) != 0 )
  {
    v1 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v5, 1, 0LL, 8LL);
    v2 = v5.m256i_i64[3];
    *(_DWORD *)v1 = 3;
    v0 = (unsigned __int16)HvcallInitiateHypercall(135LL, v2, 0LL) != 0 ? 0xC0000001 : 0;
    HvlpReleaseHypercallPage((unsigned int *)&v5, v3);
  }
  return v0;
}
