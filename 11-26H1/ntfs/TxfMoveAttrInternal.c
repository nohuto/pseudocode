/*
 * XREFs of TxfMoveAttrInternal @ 0x14026FDCC
 * Callers:
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x140160530 (TxfSetUpNtfsPtrs.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 */

__int16 *__fastcall TxfMoveAttrInternal(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 *a5, int a6, _QWORD *a7)
{
  __int64 v10; // r8
  __int16 *v11; // rsi
  UNICODE_STRING v13; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v14[12]; // [rsp+50h] [rbp-68h] BYREF

  v13 = 0LL;
  memset(v14, 0, 0x58uLL);
  v10 = *a5;
  v13.Buffer = (PWCH)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  v13.Length = 2 * *(unsigned __int8 *)(v10 + 9);
  v13.MaximumLength = v13.Length;
  if ( *(_DWORD *)v10 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x285B8Fu);
    NtfsRaiseStatusInternal(a1, 3221225474LL, 0LL, 0LL, 2644879LL);
  }
  TxfMoveAttrToDifferentFile(a1, a2, a4, a5);
  v11 = NtfsCreateScb(a1, a4, 128, &v13, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v11, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)v11, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v11 + 35);
  *((_QWORD *)v11 + 35) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v14);
  return v11;
}
