/*
 * XREFs of RtlpHpStackTraceHeapDisable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHeapIsProtected
 *     RtlpHpPerHeapStackTraceCleanup
 */

__int64 __fastcall RtlpHpStackTraceHeapDisable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  BOOL IsProtected; // eax
  _RTL_RUN_ONCE *v5; // r9

  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( !RtlpHeapIsProtected(a1, a2, a3, a1 + 112) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFBF);
    }
  }
  else
  {
    v3 = a1 + 368;
  }
  IsProtected = RtlpHeapIsProtected(a1, a2, a3, v3);
  RtlpHpPerHeapStackTraceCleanup(v5, IsProtected, 1);
  return 0LL;
}
