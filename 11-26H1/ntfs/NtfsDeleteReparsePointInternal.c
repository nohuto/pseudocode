/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x14018A498
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfMoveReparsePoint @ 0x14018C258 (TxfMoveReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 */

_WORD *__fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  _DWORD *v8; // rax
  int v9; // r10d
  int v10; // ecx
  _WORD *result; // rax
  int *v12; // rdx
  int v13; // r8d
  int v14; // ecx

  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~(unsigned __int16)v8[11] & 0x400;
  v8[11] |= v9;
  v10 = *(_DWORD *)(a2 + 176);
  v8[1] |= 0x10u;
  v8[10] |= v9 & v10;
  result = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v12 = (int *)(a2 + 180);
  v13 = *((_DWORD *)result + 1);
  if ( (v13 & 0x40) == 0 )
  {
    v14 = *v12;
    *((_DWORD *)result + 1) = v13 | 0x40;
    *((_DWORD *)result + 22) = v14;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *v12 = 0;
  if ( a4 )
    return (_WORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
