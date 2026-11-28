/*
 * XREFs of TxfAddHardLink @ 0x140197A90
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfAddLink @ 0x140197E50 (TxfAddLink.c)
 */

void __fastcall TxfAddHardLink(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 *v11; // r15
  _WORD *PoolWithTag; // rbx
  __int16 v13; // ax
  __int16 v14; // cx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-128h]
  int v21; // [rsp+20h] [rbp-128h]
  _WORD v22[2]; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v23; // [rsp+74h] [rbp-D4h] BYREF
  __int16 v24; // [rsp+78h] [rbp-D0h] BYREF
  __int16 v25; // [rsp+7Ah] [rbp-CEh]
  int v26; // [rsp+7Ch] [rbp-CCh]
  __int64 v27; // [rsp+80h] [rbp-C8h]
  LONGLONG v28; // [rsp+88h] [rbp-C0h]
  _QWORD *v29; // [rsp+90h] [rbp-B8h]
  __int64 ullOffset; // [rsp+98h] [rbp-B0h] BYREF
  _WORD *v31; // [rsp+A0h] [rbp-A8h]
  CLFS_WRITE_ENTRY v32[5]; // [rsp+B0h] [rbp-98h] BYREF

  v29 = a2;
  v28 = *(_QWORD *)(a1 + 400);
  v26 = 0;
  v31 = 0LL;
  v25 = 2 * *(unsigned __int8 *)(a3 + 64);
  v24 = v25;
  v27 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_2;
  if ( a4 != 2 )
  {
    a6 = 0LL;
LABEL_2:
    v11 = (unsigned __int16 *)&v24;
    goto LABEL_3;
  }
  v11 = (unsigned __int16 *)(a5 + 16);
  a6 = (unsigned __int16 *)&v24;
LABEL_3:
  TxfAddLink(a1, a8, (_DWORD)a2, a3, (__int64)v11, (__int64)a6);
  v23 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x65467854u);
  v31 = PoolWithTag;
  v32[0].Buffer = PoolWithTag;
  v32[0].ByteLength = 200;
  v22[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v13 = 0;
  if ( (*(_DWORD *)(v28 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v13 = 2;
  }
  *PoolWithTag = v13 | 1;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v14 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v14;
  v15 = *(_QWORD *)(a8 + 328);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v14 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v32, (int)v22, (int)&v23, (__int64)(PoolWithTag + 40), (_QWORD *)a8);
  TxfAddFileIdentityToLogRec(a1, (int)v32, (int)v22, (int)&v23, (__int64)(PoolWithTag + 48), v29);
  TxfAddUnicodeStringToLogRec((__int64)v32, v22, &v23, PoolWithTag + 56, v11);
  if ( a6 )
    TxfAddUnicodeStringToLogRec((__int64)v32, v22, &v23, PoolWithTag + 58, a6);
  *((_BYTE *)PoolWithTag + 176) = a4;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a8 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a8 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(a8 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(a8 + 176);
  ullOffset = TxfTransWriteLogArray(v28, v32, v22[0], 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v23 : 0, 0LL).ullOffset;
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v29[23],
    v16,
    v17,
    v20,
    0,
    ~(*(_DWORD *)(v29[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &ullOffset,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v18,
    v19,
    v21,
    0,
    ((*(_DWORD *)(a8 + 4) >> 20) & 1) == 0,
    &ullOffset,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
