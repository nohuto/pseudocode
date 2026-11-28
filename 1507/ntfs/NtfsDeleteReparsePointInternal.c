/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C015E478
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C01B1F14 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  _DWORD *v8; // rax
  int v9; // r8d
  int v10; // ecx
  _WORD *v11; // rax
  int v12; // edx
  int v13; // r8d

  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL));
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~(unsigned __int16)v8[11] & 0x400;
  v8[11] |= v9;
  v10 = *(_DWORD *)(a2 + 160);
  v8[1] |= 0x10u;
  v8[10] |= v9 & v10;
  v11 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v12 = *((_DWORD *)v11 + 1);
  if ( (v12 & 0x40) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 164);
    *((_DWORD *)v11 + 1) = v12 | 0x40;
    *((_DWORD *)v11 + 22) = v13;
  }
  *(_DWORD *)(a2 + 160) &= ~0x400u;
  *(_DWORD *)(a2 + 164) = 0;
  if ( a4 )
    NtfsUpdateStandardInformation(a1, a2);
}
