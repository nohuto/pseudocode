/*
 * XREFs of TxfMoveReparsePoint @ 0x14018C258
 * Callers:
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  size_t Size; // [rsp+48h] [rbp-80h] BYREF
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v11 = 0LL;
  LODWORD(Size) = 0;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v11, &Size, &Bcb, a4);
  NtfsCreateReparsePointInternal(a1, a3, (void *)v11, (unsigned int)Size, *(_DWORD *)(a2 + 180), 1, (char *)v12);
  if ( *(_QWORD *)(a4.QuadPart + 16) )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    *(_QWORD *)(a4.QuadPart + 16) = Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, (int **)a4.QuadPart);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
