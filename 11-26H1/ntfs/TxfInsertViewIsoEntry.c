/*
 * XREFs of TxfInsertViewIsoEntry @ 0x14018BA38
 * Callers:
 *     TxfInsertReparseIsoEntry @ 0x14018B950 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

_DWORD *__fastcall TxfInsertViewIsoEntry(
        __int64 a1,
        _RTL_AVL_TABLE *a2,
        void *a3,
        __int64 a4,
        int a5,
        BOOLEAN *NewElement)
{
  _DWORD *inserted; // rax
  _DWORD *v9; // rbx
  _WORD *v10; // rdx
  int v11; // eax

  inserted = RtlInsertElementGenericTableAvl(a2, a3, 0x1Cu, NewElement);
  v9 = inserted;
  if ( *NewElement || !a5 )
  {
    v10 = NtfsAddStructToRollbackList(a1, 1832, (__int64)inserted, 1);
    v11 = *((_DWORD *)v10 + 1);
    if ( *NewElement )
    {
      *((_DWORD *)v10 + 1) = v11 | 1;
      *((_QWORD *)v10 + 5) = a2;
    }
    else if ( (v11 & 2) == 0 )
    {
      *((_DWORD *)v10 + 1) = v11 | 2;
      *((_DWORD *)v10 + 8) = *v9;
    }
  }
  return v9;
}
