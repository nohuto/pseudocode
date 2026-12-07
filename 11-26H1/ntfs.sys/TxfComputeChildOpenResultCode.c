/*
 * XREFs of TxfComputeChildOpenResultCode
 * Callers:
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateNewFile
 *     TxfUndoAddTxfFileId
 * Callees:
 *     <none>
 */

int __fastcall TxfComputeChildOpenResultCode(int a1, __int64 a2, __int64 a3, _QWORD *a4, CLFS_LSN *plsn2)
{
  const CLFS_LSN *v5; // rbx
  int v10; // ebx
  int result; // eax
  int v12; // ecx
  int v13; // ebx
  int v14; // eax
  int v15; // ebx

  v5 = (const CLFS_LSN *)(a3 + 248);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a3 + 248), plsn2) )
  {
    v10 = 512;
  }
  else
  {
    v10 = ClfsLsnLess(v5, plsn2) != 0 ? 1024 : 2048;
  }
  if ( a1 == -1072103368 )
  {
    return v10 | 0x11;
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    {
      v12 = 2;
      if ( *(_QWORD *)(a2 + 312) != *a4 )
      {
        v12 = 4;
      }
      v13 = v12 | v10;
      if ( ClfsLsnGreater((const CLFS_LSN *)(a2 + 240), plsn2) )
      {
        v14 = 32;
      }
      else
      {
        v14 = ClfsLsnLess((const CLFS_LSN *)(a2 + 240), plsn2) != 0 ? 64 : 128;
      }
      v15 = v14 | v13;
    }
    else
    {
      v15 = v10 | 0x11;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) == 0 )
    {
      v15 |= 0x20000u;
    }
  }
  else if ( a1 == -1073741772 || a1 == -1073741766 )
  {
    v15 = v10 | 0x1000;
  }
  else
  {
    v15 = 0x2000;
  }
  result = v15 | 0x10000;
  if ( (*(_DWORD *)(a3 + 4) & 0x200000) != 0 )
  {
    return v15;
  }
  return result;
}
