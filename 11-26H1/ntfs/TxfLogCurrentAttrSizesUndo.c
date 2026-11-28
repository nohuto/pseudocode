/*
 * XREFs of TxfLogCurrentAttrSizesUndo @ 0x140033F80
 * Callers:
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x14016FD50 (TxfAddStreamIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int16 v12; // dx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-E0h]
  _WORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v16[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v17[22]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v18; // [rsp+110h] [rbp+10h] BYREF
  int v19; // [rsp+118h] [rbp+18h]

  v16[0] = 176;
  v8 = *(_QWORD *)(a3 + 528);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 56);
    if ( v9 )
    {
      while ( *(_WORD *)(v9 + 304) )
      {
        if ( (*(_DWORD *)(v9 + 8) & 0x2000) != 0 )
        {
          v9 = *(_QWORD *)(v9 + 32);
          if ( v9 )
            continue;
        }
        if ( !v9 )
          goto LABEL_9;
        break;
      }
      if ( (*(_DWORD *)(v9 + 8) & 0x2001) != 0 )
        v9 = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
LABEL_9:
  v19 = 176;
  v18 = v17;
  v15[0] = 1;
  memset(v17, 0, sizeof(v17));
  v10 = *(_QWORD *)(a3 + 184);
  HIDWORD(v17[0]) = 9;
  LOWORD(v17[0]) = 2;
  v17[1] = *(_QWORD *)(v10 + 312);
  v17[2] = *(_QWORD *)(v10 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v18, (unsigned int)v15, (unsigned int)v16, (__int64)&v17[10], v10);
  TxfAddStreamIdentityToLogRec(
    (unsigned int)&v18,
    (unsigned int)v15,
    (unsigned int)v16,
    (unsigned int)&v17[12],
    v14,
    *(_DWORD *)(a3 + 256),
    a3 + 264);
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL, v11);
  v12 = WORD1(v17[21]);
  if ( (*(_DWORD *)(v9 + 8) & 4) != 0 )
  {
    v12 = WORD1(v17[21]) | 2;
    WORD1(v17[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 528) + 24LL) & 8) != 0 )
  {
    v12 |= 1u;
    WORD1(v17[21]) = v12;
  }
  LOWORD(v17[21]) = *(_WORD *)(v9 + 304);
  WORD1(v17[21]) = v12 | 4;
  v17[19] = *(_QWORD *)(v9 + 88);
  v17[18] = *(_QWORD *)(v9 + 96);
  v17[14] = *(_QWORD *)(a3 + 40);
  v17[16] = v17[14];
  v17[15] = *(_QWORD *)(a3 + 32);
  v17[17] = v17[15];
  TxfTransWriteLogArray(a2, (unsigned int)&v18, v15[0], 0, a1, 0, a4, v16[0], 0LL);
  result = *(_QWORD *)(a3 + 528);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
