/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800A7E40
 * Callers:
 *     GetSortVersionHandle @ 0x18000A43C (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800A7E7C (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
