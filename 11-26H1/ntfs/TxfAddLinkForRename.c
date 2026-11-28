/*
 * XREFs of TxfAddLinkForRename @ 0x14016F5E8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfAddLink @ 0x140197E50 (TxfAddLink.c)
 */

void __fastcall TxfAddLinkForRename(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int16 *a9,
        int a10,
        __int64 a11)
{
  int v11; // r13d
  __int64 v13; // r8
  __int16 *v15; // r15
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+20h] [rbp-168h]
  int v30; // [rsp+20h] [rbp-168h]
  _WORD v31[2]; // [rsp+74h] [rbp-114h] BYREF
  int v32; // [rsp+78h] [rbp-110h] BYREF
  _QWORD *v33; // [rsp+80h] [rbp-108h]
  _QWORD *v34; // [rsp+88h] [rbp-100h]
  __int64 v35; // [rsp+90h] [rbp-F8h] BYREF
  __int16 v36; // [rsp+98h] [rbp-F0h] BYREF
  __int16 v37; // [rsp+9Ah] [rbp-EEh]
  int v38; // [rsp+9Ch] [rbp-ECh]
  __int64 v39; // [rsp+A0h] [rbp-E8h]
  __int64 v40; // [rsp+A8h] [rbp-E0h]
  _WORD *v41; // [rsp+B0h] [rbp-D8h]
  __int64 v42; // [rsp+B8h] [rbp-D0h]
  __int64 v43; // [rsp+C0h] [rbp-C8h]
  __int64 v44; // [rsp+C8h] [rbp-C0h]
  _WORD *v45; // [rsp+D0h] [rbp-B8h] BYREF
  int v46; // [rsp+D8h] [rbp-B0h]

  v11 = (int)a3;
  v33 = a3;
  v34 = a2;
  v13 = a7;
  v44 = a11;
  v38 = 0;
  v40 = *(_QWORD *)(a1 + 400);
  v41 = 0LL;
  v37 = 2 * *(unsigned __int8 *)(a4 + 64);
  v36 = v37;
  v39 = a4 + 66;
  if ( a6 == 1 )
    goto LABEL_2;
  if ( a6 != 2 )
  {
    a9 = 0LL;
LABEL_2:
    v15 = &v36;
    goto LABEL_3;
  }
  v15 = (__int16 *)(a8 + 16);
  a9 = &v36;
LABEL_3:
  v16 = *(_WORD *)(a7 + 16);
  v17 = a7 + 16;
  if ( v16 )
    v17 = a7;
  v43 = v17;
  if ( v16 )
    v13 = a7 + 16;
  v42 = v13;
  TxfAddLink(a1, a11, v11, a4, (__int64)v15, (__int64)a9);
  v18 = *(_QWORD *)(a11 + 328);
  if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
    v19 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 328), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, v11, a11, (_DWORD)v15, 1);
    *(_DWORD *)(v19 + 16) |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 328) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 328) + 136LL));
  }
  v32 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x104uLL, 0x65467854u);
  v41 = PoolWithTag;
  v45 = PoolWithTag;
  v46 = 260;
  v31[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  v21 = 0;
  if ( (*(_DWORD *)(v40 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v21 = 2;
  }
  *PoolWithTag = v21 | 1;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 312);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 176) & 0x10000000) != 0;
  v22 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v22;
  v23 = *(_QWORD *)(a11 + 328);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
    PoolWithTag[128] = v22 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)&v45, (int)v31, (int)&v32, (__int64)(PoolWithTag + 40), v34);
  if ( v34 == v33 )
  {
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
    v24 = v33;
  }
  else
  {
    v24 = v33;
    TxfAddFileIdentityToLogRec(a1, (int)&v45, (int)v31, (int)&v32, (__int64)(PoolWithTag + 84), v33);
  }
  TxfAddUnicodeStringToLogRec((unsigned int)&v45, (unsigned int)v31, (unsigned int)&v32, (_DWORD)PoolWithTag + 96, v42);
  if ( v43 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v45,
      (unsigned int)v31,
      (unsigned int)&v32,
      (_DWORD)PoolWithTag + 100,
      v43);
  *((_BYTE *)PoolWithTag + 160) = a5;
  *(_OWORD *)(PoolWithTag + 52) = *(_OWORD *)(a11 + 128);
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a11 + 144);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a11 + 160);
  *((_QWORD *)PoolWithTag + 19) = *(_QWORD *)(a11 + 176);
  TxfAddUnicodeStringToLogRec(
    (unsigned int)&v45,
    (unsigned int)v31,
    (unsigned int)&v32,
    (_DWORD)PoolWithTag + 184,
    (__int64)v15);
  if ( a9 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v45,
      (unsigned int)v31,
      (unsigned int)&v32,
      (_DWORD)PoolWithTag + 188,
      (__int64)a9);
  *((_BYTE *)PoolWithTag + 248) = a6;
  *((_OWORD *)PoolWithTag + 12) = *(_OWORD *)(a11 + 128);
  *((_OWORD *)PoolWithTag + 13) = *(_OWORD *)(a11 + 144);
  *((_OWORD *)PoolWithTag + 14) = *(_OWORD *)(a11 + 160);
  *((_QWORD *)PoolWithTag + 30) = *(_QWORD *)(a11 + 176);
  v35 = TxfTransWriteLogArray(
          v40,
          (unsigned int)&v45,
          v31[0],
          0,
          a1,
          1,
          1,
          v32 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v24[23],
    v25,
    v26,
    v29,
    0,
    ~(*(_DWORD *)(v24[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v35,
    0LL,
    0LL,
    0LL);
  if ( v34 != v24 )
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v34[23],
      v27,
      v28,
      v30,
      0,
      ~(*(_DWORD *)(v34[23] + 4LL) >> 20) & 2,
      0LL,
      0LL,
      &v35,
      0LL,
      0LL,
      0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v27,
    v28,
    v30,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    &v35,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
