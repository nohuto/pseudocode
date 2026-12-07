/*
 * XREFs of MiPopLargePfnList
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitVadFillPageTables
 * Callees:
 *     MiDemotePfnListChain
 *     MiSimpleUnlinkPageEx
 */

__int64 __fastcall MiPopLargePfnList(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx

  v2 = (__int64 *)(a1 + 24LL * a2);
  v3 = *v2;
  if ( *v2 == 0x3FFFFFFFFFLL )
  {
    MiDemotePfnListChain(a1, a2);
    v3 = *v2;
  }
  MiSimpleUnlinkPageEx((__int64)v2, v3);
  return v3;
}
