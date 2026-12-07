/*
 * XREFs of HvlpSetupBootProcessorEarlyHypercallPages
 * Callers:
 *     HvlPhase0Initialize
 * Callees:
 *     HvlpAllocateEarlyPages
 */

__int64 __fastcall HvlpSetupBootProcessorEarlyHypercallPages(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 EarlyPages; // rax
  __int64 v3; // rcx
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  EarlyPages = HvlpAllocateEarlyPages(a1, 6LL, (__int64)&v7, 4LL);
  v3 = EarlyPages;
  if ( !EarlyPages )
  {
    return 3221225626LL;
  }
  CurrentPrcb->HypercallCachedPages = (void *)EarlyPages;
  v5 = 2;
  v6 = v7;
  do
  {
    *(_QWORD *)(v3 + 16) = v6;
    v3 += 4096LL;
    v6 = v7 + 4096;
    v7 += 4096LL;
    --v5;
  }
  while ( v5 );
  return 0LL;
}
