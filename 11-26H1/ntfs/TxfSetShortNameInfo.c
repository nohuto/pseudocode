/*
 * XREFs of TxfSetShortNameInfo @ 0x1400FD084
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1400359DC (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x14025F47C (TxfFillLogRecFileNameAttribute.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8)
{
  __int64 v10; // r13
  _WORD *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rdx
  __int16 v19; // ax
  int v20; // r8d
  __int16 v21; // cx
  __int16 v22; // cx
  __int16 *v23; // rax
  _WORD *v24; // rcx
  __int16 v25; // ax
  int v26; // edx
  __int16 v27; // ax
  int v28; // [rsp+20h] [rbp-138h]
  int v29; // [rsp+20h] [rbp-138h]
  int v30; // [rsp+40h] [rbp-118h]
  _WORD v31[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v32; // [rsp+74h] [rbp-E4h] BYREF
  int v33; // [rsp+78h] [rbp-E0h] BYREF
  int v34; // [rsp+7Ch] [rbp-DCh] BYREF
  __int16 *v35; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+88h] [rbp-D0h]
  __int64 v37; // [rsp+90h] [rbp-C8h]
  __int64 v38; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 SnappedDupInfo; // [rsp+A8h] [rbp-B0h]
  _QWORD v41[2]; // [rsp+B0h] [rbp-A8h] BYREF
  _WORD *v42; // [rsp+C0h] [rbp-98h] BYREF
  int v43; // [rsp+C8h] [rbp-90h]

  v37 = a4;
  v36 = a3;
  v10 = *(_QWORD *)(a1 + 400);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v39 = 0LL;
  v41[0] = 0LL;
  v35 = 0LL;
  v33 = 0;
  v34 = 0;
  v32 = 180;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x66667854u);
  v41[1] = PoolWithTag;
  v42 = PoolWithTag;
  v43 = 180;
  v31[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = 0;
  if ( (*(_DWORD *)(v10 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v12 = 2;
  }
  *PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[86] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v13 = PoolWithTag[86] | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v13;
  v14 = v13 | (a5 != 0 ? 0x10 : 0);
  PoolWithTag[86] = v14;
  v15 = v14 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v15;
  PoolWithTag[86] = v15 | (v37 == 0 ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v42,
    (unsigned int)v31,
    (unsigned int)&v32,
    (__int64)(PoolWithTag + 40),
    a2);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v42,
    (unsigned int)v31,
    (unsigned int)&v32,
    (_DWORD)PoolWithTag + 96,
    a8,
    v36,
    v37,
    v37 != 0);
  if ( a5 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v42,
      (unsigned int)v31,
      (unsigned int)&v32,
      (_DWORD)PoolWithTag + 168,
      a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v38 = TxfTransWriteLogArray(
          v10,
          (unsigned int)&v42,
          v31[0],
          0,
          a1,
          1,
          1,
          v32 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 184),
    v28,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64)&v38,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v29,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    (__int64)&v38,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v16 = v36;
    v17 = SnappedDupInfo;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 400),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v36,
      a5,
      v30,
      (__int64)&v39,
      (__int64)&v35,
      (__int64)&v33,
      (__int64)&v34,
      0LL);
    v18 = v39;
    v19 = *(_WORD *)v39 & 3;
    if ( v19 != 2 )
    {
      if ( v19 == 1 )
        v18 = *(_QWORD *)(v39 + 8);
      else
        v18 = 0LL;
    }
    v20 = v33;
    if ( v33 || (*(_BYTE *)v18 & 0x20) != 0 )
    {
      v21 = *(_WORD *)v18 | 0x20;
      *(_WORD *)v18 = v21;
      if ( v20 )
      {
        v21 |= 0x10u;
        *(_WORD *)v18 = v21;
      }
      if ( (v21 & 0x80u) == 0 )
      {
        *(_QWORD *)(v18 + 36) = *(_QWORD *)(a8 + 8);
        *(_QWORD *)(v18 + 16) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v18 = v21 | 0x80;
      }
    }
    if ( v34 || (v22 = *v35, (*v35 & 0x20) != 0) )
    {
      v23 = v35;
      *v35 |= 0xE0u;
      v22 = *v23;
    }
    *v35 = v22 & 0xFFEF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  }
  else
  {
    v16 = v36;
    v17 = SnappedDupInfo;
  }
  if ( v37 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 400),
      a8,
      a2,
      v17,
      a6,
      v16,
      v37,
      v30,
      (__int64)v41,
      (__int64)&v35,
      (__int64)&v33,
      (__int64)&v34,
      0LL);
    v24 = (_WORD *)v41[0];
    v25 = *(_WORD *)v41[0] & 3;
    if ( v25 != 2 )
    {
      if ( v25 == 1 )
        v24 = *(_WORD **)(v41[0] + 8LL);
      else
        v24 = 0LL;
    }
    v26 = v33;
    if ( v33 || (*(_BYTE *)v24 & 0x20) != 0 )
    {
      v27 = *v24 | 0x20;
      *v24 = v27;
      if ( v26 )
        *v24 = v27 | 0x10;
    }
    *v35 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  }
}
