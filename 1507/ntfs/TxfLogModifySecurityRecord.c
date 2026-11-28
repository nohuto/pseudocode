/*
 * XREFs of TxfLogModifySecurityRecord @ 0x1C01B0A80
 * Callers:
 *     TxfModifySecurity @ 0x1C01B10BC (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C01C7584 (TxfAddLogRecAlignment.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogModifySecurityRecord(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v14; // ebx
  __int16 v15; // r8
  int v16; // r10d
  int v17; // r11d
  __int64 v18; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  int v21; // r8d
  __int16 v22; // dx
  __int64 v23; // rdx
  unsigned __int16 v24; // r8
  int v25; // r9d
  _WORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  __int16 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v31; // [rsp+62h] [rbp-9Eh]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  _QWORD v35[20]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v36; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v37[30]; // [rsp+128h] [rbp+28h]

  v29 = 0;
  v33 = 0;
  v34 = a2;
  v28 = 148;
  memset(v35, 0, 0x94uLL);
  LOWORD(v35[0]) = a3;
  v36 = v35;
  v27[0] = 1;
  v35[1] = *(_QWORD *)(a4 + 288);
  v35[2] = *(_QWORD *)(a4 + 8);
  HIDWORD(v35[0]) = 10;
  v37[0] = 148;
  if ( a11 )
  {
    v35[10] = *(_QWORD *)(a11 + 80);
    v31 = 2 * *(_WORD *)(a11 + 88);
    v30 = v31;
    if ( v31 )
      v32 = a11 + *(unsigned __int16 *)(a11 + 90);
    else
      v32 = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v36,
      (unsigned int)v27,
      (unsigned int)&v28,
      (unsigned int)&v35[11],
      (__int64)&v30);
    if ( (*(_DWORD *)(v34 + 16) & 0x20) == 0 )
    {
      v14 = 4;
      goto LABEL_9;
    }
  }
  else
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)&v36, (unsigned int)v27, (unsigned int)&v28, (__int64)&v35[10], a4);
  }
  v14 = v29;
LABEL_9:
  if ( a5 )
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)&v36, (unsigned int)v27, (unsigned int)&v28, (__int64)&v35[12], a5);
  }
  else if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
  {
    LOWORD(v35[14]) |= 2u;
  }
  else
  {
    v35[12] = *(_QWORD *)(a11 + 96);
    v31 = 2 * *(_WORD *)(a11 + 104);
    v30 = v31;
    if ( v31 )
      v32 = a11 + *(unsigned __int16 *)(a11 + 106);
    else
      v32 = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v36,
      (unsigned int)v27,
      (unsigned int)&v28,
      (unsigned int)&v35[13],
      (__int64)&v30);
  }
  if ( a8 || a9 )
  {
    TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v20 = 2LL * v27[0];
    v21 = *(_DWORD *)(a8 + 24) - 20;
    HIDWORD(v35[15]) = v28;
    LODWORD(v35[16]) = v21;
    v22 = v27[0] + 1;
    v28 += v21;
    v37[2 * v20] = v21;
    *(_QWORD *)&v37[2 * v20 - 2] = a8 + 28;
    v27[0] = v22;
    v17 = TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v15 = v27[0];
    v16 = *(_DWORD *)(a9 + 24) - 20;
    HIDWORD(v35[16]) = v28;
    v19 = v16 + v28;
    LODWORD(v35[17]) = v16;
    v23 = 2LL * v27[0];
    v37[2 * v23] = v16;
    *(_QWORD *)&v37[2 * v23 - 2] = a9 + 28;
  }
  else
  {
    TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v15 = v27[0];
    v16 = v35[17];
    v17 = v33;
    v18 = 2LL * v27[0];
    LODWORD(v35[16]) = *(_DWORD *)(a11 + 128);
    HIDWORD(v35[15]) = v28;
    v19 = LODWORD(v35[16]) + v28;
    v37[2 * v18] = v35[16];
    *(_QWORD *)&v37[2 * v18 - 2] = a11 + *(unsigned int *)(a11 + 124);
  }
  v24 = v15 + 1;
  HIDWORD(v35[17]) = a6;
  LODWORD(v35[18]) = a7;
  *(_QWORD *)((char *)&v35[14] + 4) = a10;
  LOWORD(v35[14]) |= (*(_DWORD *)(a4 + 160) & 0x10000000) != 0;
  if ( (v35[0] & 2) != 0 )
    v25 = v19 - v16 - v17;
  else
    v25 = 0;
  return TxfTransWriteLogArray(
           v34,
           (unsigned int)&v36,
           v24,
           v14,
           a1,
           ((unsigned __int8)~LOBYTE(v35[0]) >> 6) & 1,
           (v35[0] & 0x42) != 0,
           v25,
           0LL);
}
