/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x14018A5C8
 * Callers:
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfMoveReparsePoint @ 0x14018C258 (TxfMoveReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 */

_DWORD *__fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        size_t Size,
        int a5,
        char a6,
        char *a7)
{
  int v8; // esi
  _DWORD *result; // rax
  _DWORD *v12; // rax
  int v13; // r10d
  int v14; // ecx
  int v15; // edx
  int v16; // r8d
  size_t Sizea; // [rsp+28h] [rbp-79h]

  v8 = Size;
  NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  LODWORD(Sizea) = v8;
  result = NtfsCreateAttributeWithValue(a1, a2, 192, 0LL, a3, Sizea, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 32) )
  {
    v12 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v13 = ~v12[11] & 0x400;
    v12[11] |= v13;
    v14 = *(_DWORD *)(a2 + 176);
    v12[1] |= 0x10u;
    v12[10] |= v13 & v14;
    result = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v15 = result[1];
    if ( (v15 & 0x40) == 0 )
    {
      v16 = *(_DWORD *)(a2 + 180);
      result[1] = v15 | 0x40;
      result[22] = v16;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (_DWORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
