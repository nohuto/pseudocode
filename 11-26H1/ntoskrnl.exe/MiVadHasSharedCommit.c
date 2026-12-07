/*
 * XREFs of MiVadHasSharedCommit
 * Callers:
 *     MiCloneAncillaryVadInfo
 *     MiDeletePartialCloneVads
 * Callees:
 *     MiIncludeSharedCommit
 *     MiReadVadFlags
 */

_BOOL8 __fastcall MiVadHasSharedCommit(__int64 a1)
{
  int VadFlags; // eax
  __int64 v2; // rcx
  __int64 *v3; // rcx

  VadFlags = MiReadVadFlags(a1);
  if ( (VadFlags & 0x1C) == 8 )
  {
    return 1LL;
  }
  if ( (VadFlags & 0x80000) != 0 )
  {
    return 0LL;
  }
  if ( *(__int64 *)(v2 + 128) < 0 )
  {
    return 0LL;
  }
  v3 = *(__int64 **)(v2 + 80);
  if ( !v3 )
  {
    return 0LL;
  }
  return (unsigned int)MiIncludeSharedCommit(*v3) != 0;
}
