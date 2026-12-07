/*
 * XREFs of NtfsDeleteReparsePointInternal
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRemoveReparsePoint
 *     NtfsSetReparsePointInternal
 *     TxfMoveReparsePoint
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     __security_check_cookie
 *     NtfsAddStructToRollbackList
 *     NtfsDeleteAttributeRecord
 *     NtfsUpdateStandardInformation
 *     NtOfsDeleteRecords
 */

_WORD *__fastcall NtfsDeleteReparsePointInternal(_QWORD *a1, __int64 a2, int a3, char a4, int **a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // r10d
  int v13; // ecx
  _WORD *result; // rax
  int *v15; // rdx
  int v16; // r8d
  int v17; // ecx
  _DWORD v18[2]; // [rsp+20h] [rbp-48h] BYREF
  int *v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+34h] [rbp-34h]

  v18[1] = 0;
  NtfsDeleteAttributeRecord((__int64)a1, a2, 7, a5);
  v9 = *(_QWORD *)(a2 + 96);
  v21 = *(_QWORD *)(a2 + 8);
  v19 = &v20;
  v20 = a3;
  v18[0] = 12;
  NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152), v10, (__int64)v18);
  v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v12 = ~(unsigned __int16)v11[11] & 0x400;
  v11[11] |= v12;
  v13 = *(_DWORD *)(a2 + 176);
  v11[1] |= 0x10u;
  v11[10] |= v12 & v13;
  result = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v15 = (int *)(a2 + 180);
  v16 = *((_DWORD *)result + 1);
  if ( (v16 & 0x40) == 0 )
  {
    v17 = *v15;
    *((_DWORD *)result + 1) = v16 | 0x40;
    *((_DWORD *)result + 22) = v17;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *v15 = 0;
  if ( a4 )
  {
    return (_WORD *)NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  }
  return result;
}
