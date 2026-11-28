/*
 * XREFs of TxfFindRecordInCancelList @ 0x140037088
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfFindRecordInCancelList(CLFS_LSN *a1, const CLFS_LSN *a2)
{
  CLFS_LSN *v2; // rsi
  CLFS_LSN *i; // rbx
  BOOLEAN v7; // al
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v9; // rax

  v2 = a1 + 11;
  for ( i = (CLFS_LSN *)a1[11].ullOffset; ; i = (CLFS_LSN *)i->ullOffset )
  {
    if ( i == v2 )
      return 0;
    v7 = ClfsLsnEqual(i + 2, a2);
    ullOffset = i->ullOffset;
    if ( v7 )
      break;
  }
  if ( *(CLFS_LSN **)(ullOffset + 8) != i || (v9 = (CLFS_LSN **)i[1].ullOffset, *v9 != i) )
    __fastfail(3u);
  *v9 = (CLFS_LSN *)ullOffset;
  *(_QWORD *)(ullOffset + 8) = v9;
  ExFreeToLookasideListEx(&TxfTransCancelListLookasideList, i);
  if ( (CLFS_LSN *)v2->ullOffset == v2 )
    a1[9].ullOffset = CLFS_LSN_NULL_EXT;
  else
    a1[9] = *(CLFS_LSN *)(a1[12].ullOffset + 24);
  return 1;
}
