/*
 * XREFs of TxfFindRecordInCancelList @ 0x1C0048184
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01CCFD8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 */

char __fastcall TxfFindRecordInCancelList(CLFS_LSN *a1, const CLFS_LSN *a2)
{
  CLFS_LSN *v2; // rsi
  CLFS_LSN *i; // rbx
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v8; // rax

  v2 = a1 + 11;
  for ( i = (CLFS_LSN *)a1[11].ullOffset; ; i = (CLFS_LSN *)i->ullOffset )
  {
    if ( i == v2 )
      return 0;
    if ( ClfsLsnEqual(i + 2, a2) )
      break;
  }
  ullOffset = i->ullOffset;
  v8 = (CLFS_LSN **)i[1].ullOffset;
  if ( *(CLFS_LSN **)(i->ullOffset + 8) != i || *v8 != i )
    __fastfail(3u);
  *v8 = (CLFS_LSN *)ullOffset;
  *(_QWORD *)(ullOffset + 8) = v8;
  ExFreeToNPagedLookasideList(&TxfTransCancelListLookasideList, i);
  if ( (CLFS_LSN *)v2->ullOffset == v2 )
    a1[9].ullOffset = CLFS_LSN_NULL_EXT;
  else
    a1[9] = *(CLFS_LSN *)(a1[12].ullOffset + 24);
  return 1;
}
