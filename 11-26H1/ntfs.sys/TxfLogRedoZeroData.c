/*
 * XREFs of TxfLogRedoZeroData
 * Callers:
 *     NtfsZeroRangeInStream
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfTransWriteLogArray
 */

ULONGLONG __fastcall TxfLogRedoZeroData(__int64 a1, LONGLONG a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v10; // [rsp+28h] [rbp-D8h]
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v14[3]; // [rsp+E0h] [rbp-20h] BYREF

  v12[0] = 120;
  memset(v13, 0, 0x78uLL);
  v10 = *(_QWORD **)(a3 + 184);
  LOWORD(v13[0]) = 1;
  HIDWORD(v13[0]) = 20;
  v13[1] = v10[39];
  v13[13] = *a4;
  v13[14] = *a5;
  v14[0].Buffer = v13;
  v11[0] = 1;
  v14[0].ByteLength = 120;
  TxfAddFileIdentityToLogRec(a1, (__int64)v14, v11, v12, (__int64)&v13[10], v10);
  HIDWORD(v13[12]) = *(_DWORD *)(a3 + 256);
  TxfAddUnicodeStringToLogRec((__int64)v14, v11, v12, &v13[12], (unsigned __int16 *)(a3 + 264));
  return TxfTransWriteLogArray(a2, v14, v11[0], 0, a1, 0, 0, 0, 0LL);
}
