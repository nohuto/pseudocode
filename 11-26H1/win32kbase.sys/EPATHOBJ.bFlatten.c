/*
 * XREFs of ?bFlatten@EPATHOBJ@@QEAA_NXZ
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     pprFlattenRec
 */

char __fastcall EPATHOBJ::bFlatten(EPATHOBJ *this)
{
  __int64 v1; // r8
  struct PATHALLOC *i; // r8

  v1 = *((_QWORD *)this + 1);
  if ( !v1 )
  {
    return 0;
  }
  for ( i = *(struct PATHALLOC **)(v1 + 32); i; i = *(struct PATHALLOC **)i )
  {
    if ( (*((_DWORD *)i + 4) & 0x10) != 0 )
    {
      i = pprFlattenRec(
            (unsigned __int64)this + 4,
            (struct PATHALLOC **)((*((_QWORD *)this + 1) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                  + 1) >> 64)),
            (__int64 *)i);
      if ( !i )
      {
        return 0;
      }
    }
  }
  *(_DWORD *)this &= ~1u;
  return 1;
}
