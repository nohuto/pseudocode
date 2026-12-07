/*
 * XREFs of HvlpSetupSchedulerAssist
 * Callers:
 *     HvlEnlightenProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpSetupSchedulerAssist(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 result; // rax
  PHYSICAL_ADDRESS *v3; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __m256i v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD **)(a1 + 36728);
  result = 0LL;
  memset(&v7, 0, 28);
  if ( v1 )
  {
    *v1 = 2056;
    v1[1] = 0;
    v3 = (PHYSICAL_ADDRESS *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, 0LL, 16LL);
    v3->LowPart = 5;
    v3->HighPart = 1;
    PhysicalAddress = MmGetPhysicalAddress(v1);
    v5 = v7.m256i_i64[3];
    v3[1] = PhysicalAddress;
    HvcallInitiateHypercall(32773LL, v5, 0LL);
    return HvlpReleaseHypercallPage((unsigned int *)&v7, v6);
  }
  return result;
}
