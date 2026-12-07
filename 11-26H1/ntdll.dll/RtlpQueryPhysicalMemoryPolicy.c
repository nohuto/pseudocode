/*
 * XREFs of RtlpQueryPhysicalMemoryPolicy
 * Callers:
 *     RtlpCreateLowFragHeap
 *     RtlpHpHeapCreate
 *     RtlpHpInitializePerfPolicies
 *     RtlQueryResourcePolicy
 * Callees:
 *     RtlGetNtProductType
 */

__int64 __fastcall RtlpQueryPhysicalMemoryPolicy(int *a1)
{
  int v2; // eax
  unsigned __int64 FullNumberOfPhysicalPages; // rax
  bool v5; // cc
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF

  NtProductType = 0;
  if ( !RtlGetNtProductType(&NtProductType) || NtProductType != NtProductWinNt )
  {
    goto LABEL_2;
  }
  FullNumberOfPhysicalPages = SharedUserData.FullNumberOfPhysicalPages;
  if ( !SharedUserData.FullNumberOfPhysicalPages )
  {
    FullNumberOfPhysicalPages = SharedUserData.NumberOfPhysicalPages;
  }
  v5 = FullNumberOfPhysicalPages <= 0x83400;
  v2 = 10;
  if ( !v5 )
  {
LABEL_2:
    v2 = 20;
  }
  *a1 = v2;
  return 0LL;
}
