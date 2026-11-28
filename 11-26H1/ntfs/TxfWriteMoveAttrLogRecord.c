/*
 * XREFs of TxfWriteMoveAttrLogRecord @ 0x14018BAFC
 * Callers:
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1400356EC (TxfMakeRmRelativeNormalizedName.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteMoveAttrLogRecord(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  int v7; // r15d
  unsigned int v9; // ebx
  unsigned __int16 v10; // di
  int v11; // r11d
  _QWORD *v12; // rcx
  __int16 *v13; // r8
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  unsigned int v16; // r8d
  __int16 v17; // r9
  __int64 v18; // r8
  unsigned __int16 v19; // dx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int16 v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int128 v35; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v36[7]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD *v37; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v38[2]; // [rsp+F8h] [rbp-8h]
  __int64 v39; // [rsp+100h] [rbp+0h]
  unsigned int v40; // [rsp+108h] [rbp+8h]

  v7 = 0;
  v33 = a2;
  v34 = a1;
  v9 = 112;
  memset(v36, 0, sizeof(v36));
  v32 = 112;
  v31[0] = 1;
  v37 = v36;
  v10 = 1;
  v38[0] = 112;
  if ( !a6 )
  {
    v11 = v33;
    DWORD1(v36[0]) = 15;
    v35 = 0LL;
    v12 = a3;
    LOWORD(v36[0]) = *(_BYTE *)(v33 + 19) & 2 | 1;
    *((_QWORD *)&v36[0] + 1) = a3[39];
    *(_QWORD *)&v36[1] = a3[1];
    *(_QWORD *)&v36[5] = *a4;
    if ( *(_WORD *)a3 != 1794 )
      v12 = (_QWORD *)a3[23];
    v13 = 0LL;
    if ( *(_WORD *)a3 != 1794 )
      v13 = (__int16 *)a3;
    *((_QWORD *)&v36[5] + 1) = v12[39];
    if ( v12[39] )
    {
      v14 = v12[41];
      if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 )
      {
        LOWORD(v36[6]) = 0;
      }
      else if ( v13 )
      {
        TxfMakeRmRelativeNormalizedName(v12[40], v13 + 328, (__int64)&v35);
        if ( (_WORD)v35 )
        {
          WORD1(v36[6]) = 112;
          LOWORD(v36[6]) = (unsigned __int16)v35 >> 1;
          if ( (unsigned int)(unsigned __int16)v35 + 112 < 0x70 )
            goto LABEL_13;
          v9 = (unsigned __int16)v35 + 112;
          v40 = (unsigned __int16)v35;
          v10 = v15;
          v39 = *((_QWORD *)&v35 + 1);
        }
        else
        {
          LODWORD(v36[6]) = 0;
        }
      }
      else
      {
        if ( *(_QWORD *)(v14 + 152) )
        {
          TxfAddUnicodeStringToLogRec((__int64)&v37, v31, &v32, &v36[6], *(unsigned __int16 **)(v14 + 152));
          v10 = v31[0];
          v9 = v32;
        }
        else
        {
          TxfHardErrorFcn(0LL, *(_QWORD *)(v14 + 40), -1073741595, 0x312D47u);
        }
        v11 = v33;
      }
    }
    v17 = *(unsigned __int8 *)(a5 + 9);
    v18 = a5 + *(unsigned __int16 *)(a5 + 10);
    HIDWORD(v36[6]) = *(_DWORD *)a5;
    v19 = 2 * v17;
    if ( !(2 * v17) )
    {
      DWORD2(v36[6]) = 0;
      return TxfTransWriteLogArray(v11, (unsigned int)&v37, v10, v7, v34, a6 == 0, 1, v9, 0LL);
    }
    if ( v9 + 1 < v9 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v16 = 3222522;
LABEL_35:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v16);
LABEL_36:
      ExRaiseStatus(-1073741437);
    }
    v20 = ((v9 + 1) & 0xFFFFFFFE) - v9;
    if ( v20 )
    {
      if ( ((v9 + 1) & 0xFFFFFFFE) < v9 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_36;
        v16 = 3222536;
        goto LABEL_35;
      }
      v9 = (v9 + 1) & 0xFFFFFFFE;
      v21 = 2LL * v10;
      *(_QWORD *)&v38[2 * v21 - 2] = "        ";
      ++v10;
      v38[2 * v21] = v20;
    }
    if ( v9 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312C52u);
      ExRaiseStatus(-1073741675);
    }
    WORD4(v36[6]) = v17;
    WORD5(v36[6]) = v9;
    if ( v19 + v9 >= v9 )
    {
      v9 += v19;
      v22 = 2LL * v10++;
      *(_QWORD *)&v38[2 * v22 - 2] = v18;
      v38[2 * v22] = v19;
      return TxfTransWriteLogArray(v11, (unsigned int)&v37, v10, v7, v34, a6 == 0, 1, v9, 0LL);
    }
LABEL_13:
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v16 = 3222618;
    goto LABEL_35;
  }
  v23 = *(_DWORD *)(a6 + 64);
  if ( v23 < 0x70 )
    TxfRaiseBoundsCheckFailure();
  v24 = *(_OWORD *)(a6 + 16);
  v36[0] = *(_OWORD *)a6;
  v25 = *(_OWORD *)(a6 + 32);
  LOWORD(v36[0]) = 65;
  v36[1] = v24;
  v26 = *(_OWORD *)(a6 + 48);
  v36[2] = v25;
  v27 = *(_OWORD *)(a6 + 64);
  v36[3] = v26;
  v28 = *(_OWORD *)(a6 + 80);
  v36[4] = v27;
  v29 = *(_OWORD *)(a6 + 96);
  v36[5] = v28;
  v36[6] = v29;
  if ( v23 > 0x70 )
  {
    v10 = 2;
    v39 = a6 + 112;
    v40 = v23 - 112;
  }
  v11 = v33;
  v9 = 0;
  if ( (*(_BYTE *)(v33 + 16) & 0x20) == 0 )
    v7 = 4;
  return TxfTransWriteLogArray(v11, (unsigned int)&v37, v10, v7, v34, a6 == 0, 1, v9, 0LL);
}
