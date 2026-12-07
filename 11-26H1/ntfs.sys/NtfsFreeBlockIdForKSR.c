/*
 * XREFs of NtfsFreeBlockIdForKSR
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFreeBlockIdForKSR(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a3 )
  {
    LOBYTE(a3) = *(_BYTE *)a3;
  }
  else
  {
    a3 = 1LL;
  }
  KsrFreePersistedMemoryBlock(a1, a2, a3);
  return 0LL;
}
