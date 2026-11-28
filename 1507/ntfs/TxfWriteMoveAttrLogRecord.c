/*
 * XREFs of TxfWriteMoveAttrLogRecord @ 0x1C01B8D78
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteMoveAttrLogRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  int v6; // edi
  unsigned __int16 v10; // cx
  __int16 v12; // ax
  int v13; // edx
  int v14; // eax
  unsigned int v15; // r8d
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  _WORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  _WORD v25[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _OWORD v27[7]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v28; // [rsp+E0h] [rbp-20h] BYREF
  int v29; // [rsp+E8h] [rbp-18h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  unsigned int v31; // [rsp+F8h] [rbp-8h]

  v6 = 0;
  v28 = v27;
  v24 = 112;
  v10 = 1;
  v23[0] = 1;
  v29 = 112;
  if ( a6 )
  {
    v15 = *(_DWORD *)(a6 + 64);
    if ( v15 < 0x70 )
      TxfRaiseBoundsCheckFailure();
    v16 = *(_OWORD *)(a6 + 16);
    v27[0] = *(_OWORD *)a6;
    LOWORD(v27[0]) = 65;
    v17 = *(_OWORD *)(a6 + 32);
    v27[1] = v16;
    v18 = *(_OWORD *)(a6 + 48);
    v27[2] = v17;
    v19 = *(_OWORD *)(a6 + 64);
    v27[3] = v18;
    v20 = *(_OWORD *)(a6 + 80);
    v27[4] = v19;
    v21 = *(_OWORD *)(a6 + 96);
    v27[5] = v20;
    v27[6] = v21;
    if ( v15 > 0x70 )
    {
      v10 = 2;
      v30 = a6 + 112;
      v31 = v15 - 112;
    }
    v13 = 0;
    if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      v6 = 4;
    v14 = 0;
  }
  else
  {
    memset(v27, 0, sizeof(v27));
    v12 = v27[0];
    if ( (*(_DWORD *)(a2 + 16) & 0x2000000) != 0 )
      v12 = LOWORD(v27[0]) | 2;
    LOWORD(v27[0]) = v12 | 1;
    *((_QWORD *)&v27[0] + 1) = *(_QWORD *)(a3 + 288);
    *(_QWORD *)&v27[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)&v27[5] = *a4;
    DWORD1(v27[0]) = 15;
    TxfAddFileIdentityToLogRec(0, (unsigned int)&v28, (unsigned int)v23, (unsigned int)&v24, (__int64)&v27[5] + 8, a3);
    v25[0] = 2 * *(unsigned __int8 *)(a5 + 9);
    v25[1] = v25[0];
    v26 = a5 + *(unsigned __int16 *)(a5 + 10);
    HIDWORD(v27[6]) = *(_DWORD *)a5;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v28,
      (unsigned int)v23,
      (unsigned int)&v24,
      (unsigned int)&v27[6] + 8,
      (__int64)v25);
    v13 = v24;
    v14 = 1;
    v10 = v23[0];
  }
  return TxfTransWriteLogArray(a2, (unsigned int)&v28, v10, v6, a1, v14, 1, v13, 0LL);
}
