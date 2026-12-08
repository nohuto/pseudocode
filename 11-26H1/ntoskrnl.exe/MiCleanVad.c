/*
 * XREFs of MiCleanVad
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiDeleteVad
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiUnmapVad
 *     MiVadDeleted
 *     MiWaitForVadDeletion
 */

__int64 __fastcall MiCleanVad(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  ULONG_PTR v4; // rcx

  if ( (unsigned int)MiVadDeleted(BugCheckParameter2) )
  {
    MiWaitForVadDeletion(v2);
    MiUnlockAndDereferenceVad(BugCheckParameter2);
    return 1;
  }
  else
  {
    v3 = 0;
    if ( (MiReadVadFlags(v2) & 0x80000) != 0 )
    {
      MiDeleteVad(v4, 0LL, 0x40000000);
    }
    else
    {
      MiUnmapVad(v4, 0LL, 0x40000000);
    }
  }
  return v3;
}
