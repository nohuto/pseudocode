/*
 * XREFs of TxfSetShortNameInfo @ 0x1C01B56B4
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C0040B88 (TxfGetSnappedDupInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01AF730 (TxfFillLogRecFileNameAttribute.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _WORD *a4,
        _WORD *a5,
        char a6,
        char a7,
        __int64 a8)
{
  bool v11; // r13
  _WORD *PoolWithTag; // rbx
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // dx
  __int16 v16; // r8
  _WORD *v17; // r13
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int16 *v21; // r12
  __int16 *v22; // rcx
  __int16 v23; // ax
  int v24; // edx
  __int16 v25; // ax
  __int16 v26; // dx
  unsigned __int16 *v27; // rcx
  __int16 v28; // ax
  int v29; // edx
  unsigned __int16 v30; // ax
  int v31; // [rsp+20h] [rbp-138h]
  int v32; // [rsp+20h] [rbp-138h]
  char v33; // [rsp+38h] [rbp-120h]
  __int64 v34; // [rsp+40h] [rbp-118h]
  _WORD v35[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v36; // [rsp+74h] [rbp-E4h] BYREF
  int v37; // [rsp+78h] [rbp-E0h] BYREF
  _WORD *v38; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int16 *v39; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-C8h] BYREF
  __int16 *v41; // [rsp+98h] [rbp-C0h] BYREF
  __int64 SnappedDupInfo; // [rsp+A0h] [rbp-B8h]
  _WORD *v43; // [rsp+A8h] [rbp-B0h]
  __int64 v44[2]; // [rsp+B0h] [rbp-A8h] BYREF
  _WORD *v45; // [rsp+C0h] [rbp-98h] BYREF
  int v46; // [rsp+C8h] [rbp-90h]

  v38 = a4;
  v39 = a3;
  v40 = *(_QWORD *)(a1 + 360);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v41 = 0LL;
  v11 = a4 == 0LL;
  v36 = 180;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x66667854u);
  v43 = PoolWithTag;
  v45 = PoolWithTag;
  v46 = 180;
  v35[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  if ( (*(_DWORD *)(v40 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 288);
  v13 = ((*(_DWORD *)(a8 + 160) & 0x10000000) != 0) | PoolWithTag[86];
  PoolWithTag[86] = v13;
  v14 = (a7 != 0 ? 4 : 0) | v13;
  PoolWithTag[86] = v14;
  v15 = (a5 != 0LL ? 0x10 : 0) | v14;
  PoolWithTag[86] = v15;
  v16 = *(_BYTE *)(a8 + 4) & 0x20 | v15;
  PoolWithTag[86] = v16;
  PoolWithTag[86] = (v11 ? 0x80 : 0) | v16;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v45,
    (unsigned int)v35,
    (unsigned int)&v36,
    (__int64)(PoolWithTag + 40),
    a2);
  v33 = !v11;
  v17 = v38;
  TxfFillLogRecFileNameAttribute(
    (int)&v45,
    (int)v35,
    (int)&v36,
    (__int64)(PoolWithTag + 48),
    a8,
    (__int64)v39,
    (__int64)v38,
    v33);
  if ( a5 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v45,
      (unsigned int)v35,
      (unsigned int)&v36,
      (_DWORD)PoolWithTag + 168,
      (__int64)a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v44[0] = TxfTransWriteLogArray(
             v40,
             (unsigned int)&v45,
             v35[0],
             0,
             a1,
             1,
             1,
             v36 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
             0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    0LL,
    v18,
    v31,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    v44,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v19,
    v20,
    v32,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    v44,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v21 = v39;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v39,
      a5,
      v34,
      &v41,
      &v38,
      &v37,
      &v40,
      0LL);
    v22 = v41;
    v23 = *v41 & 3;
    if ( v23 != 2 )
    {
      if ( v23 == 1 )
        v22 = (__int16 *)*((_QWORD *)v41 + 1);
      else
        v22 = 0LL;
    }
    v24 = v37;
    if ( v37 || (*(_BYTE *)v22 & 0x20) != 0 )
    {
      v25 = *v22 | 0x20;
      *v22 = v25;
      if ( v24 )
        *v22 = v25 | 0x10;
      v26 = *v22;
      if ( (*v22 & 0x80u) == 0 )
      {
        *(_QWORD *)(v22 + 18) = *(_QWORD *)(a8 + 8);
        *((_QWORD *)v22 + 2) = *(_QWORD *)(a8 + 8);
        *v22 = v26 | 0x80;
      }
    }
    if ( (_DWORD)v40 || (*(_BYTE *)v38 & 0x20) != 0 )
      *v38 |= 0xE0u;
    *v38 &= ~0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  }
  else
  {
    v21 = v39;
  }
  if ( v17 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v21,
      v17,
      v34,
      &v39,
      &v38,
      &v37,
      &v40,
      0LL);
    v27 = v39;
    v28 = *v39 & 3;
    if ( v28 != 2 )
    {
      if ( v28 == 1 )
        v27 = (unsigned __int16 *)*((_QWORD *)v39 + 1);
      else
        v27 = 0LL;
    }
    v29 = v37;
    if ( v37 || (*(_BYTE *)v27 & 0x20) != 0 )
    {
      v30 = *v27 | 0x20;
      *v27 = v30;
      if ( v29 )
        *v27 = v30 | 0x10;
    }
    *v38 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  }
}
