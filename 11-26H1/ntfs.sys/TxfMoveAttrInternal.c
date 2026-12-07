/*
 * XREFs of TxfMoveAttrInternal
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfSetUpNtfsPtrs
 */

__int16 *__fastcall TxfMoveAttrInternal(
        __int64 a1,
        LARGE_INTEGER *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        PVOID *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v10; // r9
  unsigned __int8 *v11; // r8
  __int16 *v12; // rsi
  UNICODE_STRING v14; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v15[12]; // [rsp+50h] [rbp-68h] BYREF

  v14 = 0LL;
  memset(v15, 0, 0x58uLL);
  v11 = (unsigned __int8 *)*a5;
  v14.Buffer = (PWCH)((char *)*a5 + *((unsigned __int16 *)*a5 + 5));
  v14.Length = 2 * v11[9];
  v14.MaximumLength = v14.Length;
  if ( *(_DWORD *)v11 != 128 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x285B8Fu);
    }
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644879LL);
  }
  LOBYTE(v10) = 1;
  TxfMoveAttrToDifferentFile(a1, a2, a4, v10, a5);
  v12 = NtfsCreateScb(a1, (__int64)a4, 128, &v14, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v12, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)v12, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v12 + 35);
  *((_QWORD *)v12 + 35) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v15);
  return v12;
}
