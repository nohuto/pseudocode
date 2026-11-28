/*
 * XREFs of TxfLogModifySecurityRecord @ 0x140196308
 * Callers:
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x14016FCD8 (TxfAddLogRecAlignment.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogModifySecurityRecord(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v12; // esi
  unsigned int v13; // r14d
  int v14; // ebx
  __int64 v15; // r15
  unsigned int v16; // edx
  int v17; // ecx
  unsigned __int16 v18; // r9
  __int64 v19; // rcx
  unsigned __int16 v20; // r9
  unsigned int v21; // r8d
  unsigned int v22; // r14d
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned __int16 v25; // r10
  int v26; // r8d
  unsigned __int16 v27; // r9
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  __int16 v31; // ax
  __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  int v37; // edx
  __int64 v38; // rax
  __int64 v39; // rcx
  _WORD v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h]
  _QWORD *v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  _QWORD v46[20]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v47; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v48[30]; // [rsp+128h] [rbp+28h]

  v12 = 0;
  v45 = a2;
  v13 = 0;
  v43 = a1;
  v44 = a4;
  v41 = 148;
  memset(v46, 0, 0x94uLL);
  v47 = v46;
  LOWORD(v46[0]) = a3;
  v14 = 1;
  HIDWORD(v46[0]) = 10;
  v46[1] = v44[39];
  v46[2] = v44[1];
  v48[0] = 148;
  v40[0] = 1;
  if ( a11 )
  {
    v46[10] = *(_QWORD *)(a11 + 80);
    v31 = *(_WORD *)(a11 + 88);
    v42 = 0LL;
    WORD1(v42) = 2 * v31;
    LOWORD(v42) = 2 * v31;
    if ( 2 * v31 )
      *((_QWORD *)&v42 + 1) = a11 + *(unsigned __int16 *)(a11 + 90);
    else
      *((_QWORD *)&v42 + 1) = 0LL;
    TxfAddUnicodeStringToLogRec((__int64)&v47, v40, &v41, &v46[11], (unsigned __int16 *)&v42);
    v12 = ~(unsigned __int8)(*(_DWORD *)(v45 + 16) >> 3) & 4;
  }
  else
  {
    TxfAddFileIdentityToLogRec(v43, (int)&v47, (int)v40, (int)&v41, (__int64)&v46[10], v44);
  }
  if ( a5 )
  {
    v15 = v43;
    TxfAddFileIdentityToLogRec(v43, (int)&v47, (int)v40, (int)&v41, (__int64)&v46[12], a5);
  }
  else
  {
    if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
    {
      LOWORD(v46[14]) |= 2u;
    }
    else
    {
      v46[12] = *(_QWORD *)(a11 + 96);
      v32 = *(_WORD *)(a11 + 104);
      v42 = 0LL;
      WORD1(v42) = 2 * v32;
      LOWORD(v42) = 2 * v32;
      if ( 2 * v32 )
        *((_QWORD *)&v42 + 1) = a11 + *(unsigned __int16 *)(a11 + 106);
      else
        *((_QWORD *)&v42 + 1) = 0LL;
      TxfAddUnicodeStringToLogRec((__int64)&v47, v40, &v41, &v46[13], (unsigned __int16 *)&v42);
    }
    v15 = v43;
  }
  if ( a8 || a9 )
  {
    v16 = v41;
    if ( v41 + 7 >= v41 )
    {
      v17 = ((v41 + 7) & 0xFFFFFFF8) - v41;
      if ( v17 )
      {
        if ( ((v41 + 7) & 0xFFFFFFF8) < v41 )
        {
LABEL_39:
          if ( !NtfsStatusDebugFlags )
            goto LABEL_42;
          v35 = 3222536;
LABEL_41:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v35);
LABEL_42:
          ExRaiseStatus(-1073741437);
        }
        v16 = (v41 + 7) & 0xFFFFFFF8;
        v33 = 2LL * v40[0];
        v18 = v40[0] + 1;
        *(_QWORD *)&v48[2 * v33 - 2] = "        ";
        v48[2 * v33] = v17;
      }
      else
      {
        v18 = v40[0];
      }
      v19 = 2LL * v18;
      LODWORD(v46[16]) = *(_DWORD *)(a8 + 24) - 20;
      v20 = v18 + 1;
      HIDWORD(v46[15]) = v16;
      v21 = LODWORD(v46[16]) + v16;
      v48[2 * v19] = v46[16];
      v22 = v21 + 7;
      *(_QWORD *)&v48[2 * v19 - 2] = a8 + 28;
      if ( v21 + 7 >= v21 )
      {
        v23 = v21;
        v24 = v22 & 0xFFFFFFF8;
        v25 = v20;
        v13 = (v22 & 0xFFFFFFF8) - v21;
        if ( v24 == v21 )
        {
LABEL_11:
          HIDWORD(v46[16]) = v21;
          v26 = *(_DWORD *)(a9 + 24) - 20;
          LODWORD(v46[17]) = v26;
          v48[4 * v20] = v26;
          v27 = v20 + 1;
          *(_QWORD *)&v48[4 * v25 - 2] = a9 + 28;
          v28 = v26 + v23;
          goto LABEL_12;
        }
        if ( v24 >= v21 )
        {
          v23 = v24;
          v21 = v24;
          v34 = 2LL * v20++;
          v25 = v20;
          *(_QWORD *)&v48[2 * v34 - 2] = "        ";
          v48[2 * v34] = v13;
          goto LABEL_11;
        }
        goto LABEL_39;
      }
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v35 = 3222522;
    goto LABEL_41;
  }
  TxfAddLogRecAlignment((__int64)&v47, v40, &v41, 8u);
  v36 = v41;
  v37 = *(_DWORD *)(a11 + 128);
  v38 = *(unsigned int *)(a11 + 124);
  v39 = 2LL * v40[0];
  HIDWORD(v46[15]) = v41;
  LODWORD(v46[16]) = v37;
  v27 = v40[0] + 1;
  v48[2 * v39] = v37;
  *(_QWORD *)&v48[2 * v39 - 2] = a11 + v38;
  v28 = v37 + v36;
  v26 = v46[17];
LABEL_12:
  HIDWORD(v46[17]) = a6;
  LODWORD(v46[18]) = a7;
  *(_QWORD *)((char *)&v46[14] + 4) = a10;
  LOWORD(v46[14]) |= (v44[22] & 0x10000000) != 0;
  if ( (v46[0] & 2) != 0 )
    v29 = v28 - v26 - v13;
  else
    v29 = 0;
  if ( (v46[0] & 0x40) == 0 && (v46[0] & 2) == 0 )
    v14 = 0;
  return TxfTransWriteLogArray(v45, (unsigned int)&v47, v27, v12, v15, (v46[0] & 0x40) == 0, v14, v29, 0LL);
}
