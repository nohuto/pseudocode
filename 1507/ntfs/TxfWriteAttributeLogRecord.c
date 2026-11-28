/*
 * XREFs of TxfWriteAttributeLogRecord @ 0x1C01B89E8
 * Callers:
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C01C7584 (TxfAddLogRecAlignment.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteAttributeLogRecord(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v9; // rbx
  __int16 v14; // ax
  __int64 v15; // rax
  int v16; // r8d
  unsigned __int16 v17; // r9
  _WORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v20[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v21[14]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v22; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v23[18]; // [rsp+D8h] [rbp-28h]

  v9 = *(_QWORD *)(a1 + 360);
  v20[0] = 108;
  memset(v21, 0, 0x6CuLL);
  v23[0] = 108;
  v19[0] = 1;
  v22 = v21;
  if ( a7 && (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 )
    v14 = LOWORD(v21[0]) | 2;
  else
    v14 = v21[0];
  LOWORD(v21[0]) = v14 | 1;
  HIDWORD(v21[0]) = a9;
  v21[1] = *(_QWORD *)(a2 + 288);
  v21[2] = *(_QWORD *)(a2 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v22, (unsigned int)v19, (unsigned int)v20, (__int64)&v21[10], a2);
  HIDWORD(v21[12]) = a3;
  TxfAddUnicodeStringToLogRec((unsigned int)&v22, (unsigned int)v19, (unsigned int)v20, (unsigned int)&v21[12], a4);
  LODWORD(v21[13]) = 0;
  if ( a5 )
  {
    TxfAddLogRecAlignment(&v22, v19, v20, 8LL);
    if ( v20[0] > 0xFFFFu )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741675, 2633424);
      ExRaiseStatus(-1073741675);
    }
    WORD1(v21[13]) = v20[0];
    v15 = 2LL * v19[0];
    LOWORD(v21[13]) = a6;
    v16 = a6 + v20[0];
    v17 = v19[0] + 1;
    *(_QWORD *)&v23[2 * v15 - 2] = a5;
    v23[2 * v15] = a6;
  }
  else
  {
    v16 = v20[0];
    v17 = v19[0];
  }
  return TxfTransWriteLogArray(v9, (unsigned int)&v22, v17, 0, a1, 1, a8, v16 & (unsigned int)-((v21[0] & 2) != 0), 0LL);
}
