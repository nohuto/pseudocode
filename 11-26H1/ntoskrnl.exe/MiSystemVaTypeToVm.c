/*
 * XREFs of MiSystemVaTypeToVm
 * Callers:
 *     MiAddRangeToCrashDump
 *     MiDecommitSystemPageTables
 *     MiFlushSingleTbEntry
 *     MiFreedUnusedPfnPagesDpc
 *     MiGetFileOnlyRanges
 *     MiGetNextNonGapPfnPage
 *     MiGetPteFromCopyList
 *     MiInitNucleus
 *     MiLockStealSystemVm
 *     MiMakeZeroedPageTablesEx
 *     MiReservePtes
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimViewLockSystemPte
 *     MiVaToFlushVm
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY **__fastcall MiSystemVaTypeToVm(int a1)
{
  __int64 v1; // rdx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  v1 = 0LL;
  if ( a1 > 11 )
  {
    v8 = a1 - 12;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        return (struct _LIST_ENTRY **)&unk_140E376C0;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        return (struct _LIST_ENTRY **)&unk_140E37800;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( !v12 )
        {
          return (struct _LIST_ENTRY **)&unk_140E2E0C0;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          return (struct _LIST_ENTRY **)&unk_140E37300;
        }
        v16 = v13 - 1;
        if ( v16 )
        {
          if ( (unsigned int)(v16 - 1) > 1 )
          {
            return (struct _LIST_ENTRY **)v1;
          }
          return (struct _LIST_ENTRY **)&unk_140E37800;
        }
      }
      return (struct _LIST_ENTRY **)&unk_140E37A80;
    }
    return (struct _LIST_ENTRY **)&unk_140E37580;
  }
  if ( a1 == 11 )
  {
    return (struct _LIST_ENTRY **)&unk_140E371C0;
  }
  if ( a1 > 6 )
  {
    v6 = a1 - 7;
    if ( !v6 )
    {
      return (struct _LIST_ENTRY **)&unk_140E3D8C0;
    }
    v14 = v6 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        return (struct _LIST_ENTRY **)&unk_140E37800;
      }
      if ( v15 != 1 )
      {
        return (struct _LIST_ENTRY **)v1;
      }
    }
    return (struct _LIST_ENTRY **)&unk_140E37580;
  }
  if ( a1 == 6 )
  {
    return (struct _LIST_ENTRY **)&unk_140E37580;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return (struct _LIST_ENTRY **)&unk_140E371C0;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return (struct _LIST_ENTRY **)&unk_140E37300;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return (struct _LIST_ENTRY **)&unk_140E37800;
  }
  if ( v5 == 1 )
  {
    return (struct _LIST_ENTRY **)&unk_140E37440;
  }
  return (struct _LIST_ENTRY **)v1;
}
