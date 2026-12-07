/*
 * XREFs of MiTrimDelayNeeded
 * Callers:
 *     MiPartitionTrimmedEnough
 * Callees:
 *     MiCanFlushMakeProgress
 */

_BOOL8 __fastcall MiTrimDelayNeeded(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( *(_BYTE *)(a2 + 27) )
  {
    return 0LL;
  }
  v2 = *(_BYTE *)(a2 + 24);
  if ( v2 < 4u )
  {
    if ( v2 >= 3u && *(_QWORD *)(a1 + 23456) >= 0x10uLL && *(_QWORD *)(a1 + 1088) )
    {
      return (unsigned int)MiCanFlushMakeProgress(a1, 1, 0x100uLL) != 0;
    }
    return 0LL;
  }
  return 1LL;
}
