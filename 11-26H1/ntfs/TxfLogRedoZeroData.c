/*
 * XREFs of TxfLogRedoZeroData @ 0x1400FC4D0
 * Callers:
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogRedoZeroData(__int64 a1, int a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v10; // [rsp+28h] [rbp-D8h]
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v14; // [rsp+E0h] [rbp-20h] BYREF
  int v15; // [rsp+E8h] [rbp-18h]

  v12[0] = 120;
  memset(v13, 0, 0x78uLL);
  v10 = *(_QWORD *)(a3 + 184);
  LOWORD(v13[0]) = 1;
  HIDWORD(v13[0]) = 20;
  v13[1] = *(_QWORD *)(v10 + 312);
  v13[13] = *a4;
  v13[14] = *a5;
  v14 = v13;
  v11[0] = 1;
  v15 = 120;
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v14, (unsigned int)v11, (unsigned int)v12, (__int64)&v13[10], v10);
  HIDWORD(v13[12]) = *(_DWORD *)(a3 + 256);
  TxfAddUnicodeStringToLogRec(
    (unsigned int)&v14,
    (unsigned int)v11,
    (unsigned int)v12,
    (unsigned int)&v13[12],
    a3 + 264);
  return TxfTransWriteLogArray(a2, (unsigned int)&v14, v11[0], 0, a1, 0, 0, 0, 0LL);
}
