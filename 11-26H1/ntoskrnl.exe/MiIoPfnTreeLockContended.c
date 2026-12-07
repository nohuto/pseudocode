/*
 * XREFs of MiIoPfnTreeLockContended
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiMarkHugeRangeIoPfnDeleted
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIoPfnTreeLockContended(char a1)
{
  __int64 v2; // r8
  unsigned int i; // eax

  if ( !a1 )
  {
    return (*(_DWORD *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL) & 0x40000000) != 0;
  }
  v2 = qword_140E2DA78;
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int16)KeNumberNodes )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 376) + 640LL) & 0x40000000) != 0 )
    {
      break;
    }
    v2 += 384LL;
  }
  return 1LL;
}
