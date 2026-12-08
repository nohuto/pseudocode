/*
 * XREFs of RtlpHpStackTraceHeapDisable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHeapIsProtected
 *     RtlpHpPerHeapStackTraceCleanup
 */

__int64 __fastcall RtlpHpStackTraceHeapDisable(__int64 a1)
{
  BOOL IsProtected; // eax
  _RTL_RUN_ONCE *v2; // r9

  if ( *(_DWORD *)(a1 + 16) == -571548178 && !RtlpHeapIsProtected(a1) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFBF);
  }
  IsProtected = RtlpHeapIsProtected(a1);
  RtlpHpPerHeapStackTraceCleanup(v2, IsProtected, 1);
  return 0LL;
}
