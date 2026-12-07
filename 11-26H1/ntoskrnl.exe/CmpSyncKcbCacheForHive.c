/*
 * XREFs of CmpSyncKcbCacheForHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpIsKeyDeleted
 *     CmpRebuildKcbCache
 */

__int64 __fastcall CmpSyncKcbCacheForHive(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3)
{
  if ( (!a2 || *(_QWORD *)(BugCheckParameter3 + 32) == a2)
    && !CmpIsKeyDeleted(BugCheckParameter3, 0LL)
    && *(_QWORD *)(BugCheckParameter3 + 32)
    && (*(_DWORD *)(BugCheckParameter3 + 184) & 0x100000) == 0 )
  {
    CmpRebuildKcbCache(BugCheckParameter3, a3);
  }
  return 0LL;
}
