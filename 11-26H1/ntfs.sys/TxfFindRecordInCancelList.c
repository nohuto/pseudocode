/*
 * XREFs of TxfFindRecordInCancelList
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextUndo
 * Callees:
 *     <none>
 */

char __fastcall TxfFindRecordInCancelList(CLFS_LSN *a1, const CLFS_LSN *a2)
{
  CLFS_LSN *v2; // rsi
  CLFS_LSN *i; // rbx
  BOOLEAN v7; // al
  ULONGLONG Internal; // rcx
  CLFS_LSN **v9; // rax

  v2 = a1 + 11;
  for ( i = (CLFS_LSN *)a1[11].Internal; ; i = (CLFS_LSN *)i->Internal )
  {
    if ( i == v2 )
    {
      return 0;
    }
    v7 = ClfsLsnEqual(i + 2, a2);
    Internal = i->Internal;
    if ( v7 )
    {
      break;
    }
  }
  if ( *(CLFS_LSN **)(Internal + 8) != i || (v9 = (CLFS_LSN **)i[1].Internal, *v9 != i) )
  {
    __fastfail(3u);
  }
  *v9 = (CLFS_LSN *)Internal;
  *(_QWORD *)(Internal + 8) = v9;
  ExFreeToLookasideListEx(&TxfTransCancelListLookasideList, i);
  if ( (CLFS_LSN *)v2->Internal == v2 )
  {
    a1[9].Internal = CLFS_LSN_NULL_EXT;
  }
  else
  {
    a1[9].Internal = *(ULONGLONG *)(a1[12].Internal + 24);
  }
  return 1;
}
