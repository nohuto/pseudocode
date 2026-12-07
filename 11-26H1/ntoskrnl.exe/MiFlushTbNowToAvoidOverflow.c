/*
 * XREFs of MiFlushTbNowToAvoidOverflow
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 * Callees:
 *     MiTbFlushListPromoteThreshold
 */

_BOOL8 __fastcall MiFlushTbNowToAvoidOverflow(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 28) == *(_DWORD *)(a1 + 12) )
  {
    return 1LL;
  }
  v1 = MiTbFlushListPromoteThreshold(a1);
  return *(_QWORD *)(v2 + 32) + 1LL >= v1;
}
