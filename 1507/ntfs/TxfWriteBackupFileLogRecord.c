/*
 * XREFs of TxfWriteBackupFileLogRecord @ 0x1C01B8BE4
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfUndoCreateBackupFile @ 0x1C01DC684 (TxfUndoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteBackupFileLogRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  int v5; // ebx
  unsigned __int16 v9; // di
  bool v11; // cf
  __int16 v12; // ax
  int v13; // ecx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  unsigned int v16; // ecx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int16 v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  unsigned int v26; // [rsp+70h] [rbp-90h]
  _OWORD v27[7]; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0;
  v22 = 104;
  v24 = 104;
  v23 = v27;
  v9 = 1;
  v21 = 1;
  if ( a3 )
  {
    memset(v27, 0, 0x68uLL);
    v11 = (*(_DWORD *)(a2 + 16) & 0x2000000) != 0;
    v12 = v27[0];
    DWORD1(v27[0]) = 14;
    if ( v11 )
      v12 = LOWORD(v27[0]) | 2;
    LOWORD(v27[0]) = v12 | 1;
    *((_QWORD *)&v27[0] + 1) = *(_QWORD *)(a3 + 288);
    *(_QWORD *)&v27[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)&v27[5] = *a4;
    TxfAddFileIdentityToLogRec(a1, (unsigned int)&v23, (unsigned int)&v21, (unsigned int)&v22, (__int64)&v27[5] + 8, a3);
    v13 = v22;
    v9 = v21;
  }
  else
  {
    v14 = *(_OWORD *)(a5 + 16);
    v27[0] = *(_OWORD *)a5;
    LOWORD(v27[0]) = 65;
    v15 = *(_OWORD *)(a5 + 32);
    v16 = *(_DWORD *)(a5 + 64);
    v27[1] = v14;
    v17 = *(_OWORD *)(a5 + 48);
    v27[2] = v15;
    v18 = *(_OWORD *)(a5 + 64);
    v27[3] = v17;
    v19 = *(_OWORD *)(a5 + 80);
    v27[4] = v18;
    *(_QWORD *)&v27[6] = *(_QWORD *)(a5 + 96);
    v27[5] = v19;
    if ( v16 > 0x68 )
    {
      v9 = 2;
      v25 = a5 + 104;
      v26 = v16 - 104;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v5 = 4;
  }
  return TxfTransWriteLogArray(a2, (unsigned int)&v23, v9, v5, a1, a5 == 0, a5 == 0, v13, 0LL);
}
