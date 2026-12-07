/*
 * XREFs of MiLocateExclusiveSecure
 * Callers:
 *     MiAddSecureEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVad
 *     MiHandleInsertedImageVad
 *     MiInitializeDataVad
 * Callees:
 *     <none>
 */

__int64 __fastcall MiLocateExclusiveSecure(__int64 a1)
{
  unsigned __int64 i; // rdx

  for ( i = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
  {
    if ( *(_WORD *)(i + 8) == 2 )
    {
      return i & -(__int64)((*(_QWORD *)(i + 24) & 0x20) != 0);
    }
  }
  return 0LL;
}
