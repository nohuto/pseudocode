/*
 * XREFs of TxfWriteBackupFileLogRecord @ 0x14018C9F4
 * Callers:
 *     TxfUndoCreateBackupFile @ 0x1401128B0 (TxfUndoCreateBackupFile.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteBackupFileLogRecord(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  int v5; // ebx
  unsigned __int16 v9; // di
  bool v11; // zf
  __int16 v12; // ax
  int v13; // ecx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  unsigned int v16; // ecx
  __int128 v17; // xmm0
  __int16 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  unsigned int v24; // [rsp+70h] [rbp-90h]
  _OWORD v25[7]; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0;
  v20 = 104;
  v22 = 104;
  v21 = v25;
  v9 = 1;
  v19 = 1;
  if ( a3 )
  {
    memset(v25, 0, 0x68uLL);
    v11 = (*(_DWORD *)(a2 + 16) & 0x2000000) == 0;
    v12 = v25[0];
    DWORD1(v25[0]) = 14;
    if ( !v11 )
      v12 = LOWORD(v25[0]) | 2;
    LOWORD(v25[0]) = v12 | 1;
    *((_QWORD *)&v25[0] + 1) = a3[39];
    *(_QWORD *)&v25[1] = a3[1];
    *(_QWORD *)&v25[5] = *a4;
    TxfAddFileIdentityToLogRec(a1, (int)&v21, (int)&v19, (int)&v20, (__int64)&v25[5] + 8, a3);
    v13 = v20;
    v9 = v19;
  }
  else
  {
    v14 = *(_OWORD *)(a5 + 16);
    v25[0] = *(_OWORD *)a5;
    v15 = *(_OWORD *)(a5 + 32);
    LOWORD(v25[0]) = 65;
    v16 = *(_DWORD *)(a5 + 64);
    v25[1] = v14;
    v25[2] = v15;
    v17 = *(_OWORD *)(a5 + 64);
    v25[3] = *(_OWORD *)(a5 + 48);
    v25[4] = v17;
    *(_QWORD *)&v25[6] = *(_QWORD *)(a5 + 96);
    v25[5] = *(_OWORD *)(a5 + 80);
    if ( v16 > 0x68 )
    {
      v9 = 2;
      v23 = a5 + 104;
      v24 = v16 - 104;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v5 = 4;
  }
  return TxfTransWriteLogArray(a2, (unsigned int)&v21, v9, v5, a1, a5 == 0, a5 == 0, v13, 0LL);
}
