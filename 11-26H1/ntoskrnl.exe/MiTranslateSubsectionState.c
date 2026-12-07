/*
 * XREFs of MiTranslateSubsectionState
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiEntireSubsectionIsPurged
 *     MiPrepareToFlushSubsection
 * Callees:
 *     <none>
 */

__int64 __fastcall MiTranslateSubsectionState(__int64 *a1, int a2)
{
  __int64 v4; // rdx

  if ( a1[10] != 1 )
  {
    return 3221226051LL;
  }
  v4 = *a1;
  if ( (a1[4] & 1) != 0 )
  {
    return 3221225608LL;
  }
  if ( (*(_DWORD *)(v4 + 56) & 1) != 0 )
  {
    return 3221225865LL;
  }
  if ( a2 || !*((_DWORD *)a1 + 26) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 56) & 0x20) != 0 )
  {
    return 3221226029LL;
  }
  return (*(_DWORD *)(v4 + 56) & 8) != 0 ? -1073741792 : -1073741267;
}
