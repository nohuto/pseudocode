/*
 * XREFs of TxfMoveAttrToDifferentFile
 * Callers:
 *     TxfMoveAttrInternal
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAttributeAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMoveMcb
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, LARGE_INTEGER *a2, LARGE_INTEGER *a3, __int64 a4, PVOID *a5)
{
  unsigned int *v8; // r14
  char v9; // al
  char v10; // bl
  __int64 v11; // rcx
  __int16 *Scb; // rax
  __int16 *v13; // rdi
  __int16 *v14; // rax
  __int64 v15; // rcx
  __int16 *v16; // rbx
  _DWORD *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // rcx
  signed __int64 v23; // r8
  signed __int64 v24; // rcx
  signed __int64 v25; // r9
  unsigned __int64 v26; // rax
  signed __int64 v27; // r8
  _DWORD *v28; // rax
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned int v32; // r8d
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rdx
  SIZE_T Length; // [rsp+40h] [rbp-108h]
  SIZE_T Lengtha; // [rsp+40h] [rbp-108h]
  size_t Size; // [rsp+48h] [rbp-100h]
  char v43[8]; // [rsp+58h] [rbp-F0h]
  int v44[4]; // [rsp+88h] [rbp-C0h] BYREF
  __int16 *v45; // [rsp+98h] [rbp-B0h]
  __int64 v46; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v49[12]; // [rsp+C0h] [rbp-88h] BYREF

  *(_OWORD *)v44 = 0LL;
  v8 = (unsigned int *)*a5;
  v45 = 0LL;
  memset(v49, 0, 0x58uLL);
  *(_QWORD *)&v44[2] = (char *)v8 + *((unsigned __int16 *)v8 + 5);
  LOWORD(v44[0]) = 2 * *((unsigned __int8 *)v8 + 9);
  HIWORD(v44[0]) = v44[0];
  v9 = NtfsLookupInFileRecord(a1, (__int64)a3, &a3[1], *v8, (PCUNICODE_STRING)v44, 0LL, 0, 0LL, 0, (__int64)v49);
  v10 = v9;
  if ( !*((_BYTE *)v8 + 8) )
  {
    if ( v9 )
    {
      LODWORD(Length) = v8[4];
      NtfsChangeAttributeValue(
        (_DWORD *)a1,
        a3,
        0,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        Length,
        1,
        1,
        0,
        1,
        (PVOID *)v49);
    }
    else
    {
      NtfsCleanupAttributeContext(0LL, v49);
      memset(v49, 0, 0x58uLL);
      LODWORD(Size) = v8[4];
      NtfsCreateAttributeWithValue(
        (_DWORD *)a1,
        (__int64)a3,
        *v8,
        (const UNICODE_STRING *)v44,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        Size,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        (PVOID *)v49);
      NtfsCleanupAttributeContext(v11, v49);
      memset(v49, 0, 0x58uLL);
      NtfsLookupInFileRecord(a1, (__int64)a3, &a3[1], *v8, (PCUNICODE_STRING)v44, 0LL, 0, 0LL, 0, (__int64)v49);
    }
    LODWORD(Lengtha) = 0;
    NtfsChangeAttributeValue((_DWORD *)a1, a2, 0, 0LL, Lengtha, 1, 1, 0, 1, a5);
    Scb = NtfsCreateScb(a1, (__int64)a3, *v8, (const UNICODE_STRING *)v44, 0, 0LL, 0LL);
    v13 = Scb;
    v45 = Scb;
    if ( Scb )
    {
      ClearFlagInterlocked((unsigned int *)Scb + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
    }
    v14 = NtfsCreateScb(a1, (__int64)a2, *v8, (const UNICODE_STRING *)v44, 1, 0LL, 0LL);
    v16 = v14;
    if ( v14 )
    {
      ClearFlagInterlocked((unsigned int *)v14 + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)v16, (__int64)v8);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v16, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)v16);
    }
    goto LABEL_81;
  }
  v48 = -1LL;
  if ( !v9 )
  {
    LODWORD(Size) = 0;
    NtfsCreateNonresidentWithValue(
      a1,
      (__int64)a3,
      *v8,
      (const UNICODE_STRING *)v44,
      0LL,
      Size,
      *((_WORD *)v8 + 6),
      0LL,
      1,
      0,
      (PVOID *)v49);
  }
  v13 = NtfsCreateScb(a1, (__int64)a3, *v8, (const UNICODE_STRING *)v44, 0, 0LL, 0LL);
  v45 = v13;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
  v17 = v13 + 100;
  ClearFlagInterlocked((unsigned int *)v13 + 50, 544);
  NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
  NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
  if ( !v10 )
  {
    NtfsCleanupAttributeContext(v18, v49);
    memset(v49, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v13 + 23),
            (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
            *((unsigned int *)v13 + 64),
            (PCUNICODE_STRING)(v13 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v49)
      && (*((_DWORD *)v13 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900287F5ELL,
        v19,
        (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
        *((_QWORD *)v13 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900287F5ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x287F5Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v13 + 23) + 8, *((_QWORD *)v13 + 23), 2654046LL);
    }
  }
  v16 = NtfsCreateScb(a1, (__int64)a2, *((_DWORD *)v13 + 64), (const UNICODE_STRING *)(v13 + 132), 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v16, 0);
  if ( (*((_DWORD *)v16 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v16, (__int64)v8);
  }
  NtfsSnapshotScb((_QWORD *)a1, (__int64)v16);
  NtfsPreloadAllocationInternal(a1, (__int64)v16, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsMoveMcb((__int64)v16, (__int64)v13);
  *((_DWORD *)v13 + 113) = *((_DWORD *)v16 + 113);
  v13[230] = v16[230];
  *((_BYTE *)v13 + 462) = *((_BYTE *)v16 + 462);
  v20 = *((_QWORD *)v16 + 58);
  *((_QWORD *)v13 + 58) = v20;
  *((_QWORD *)v13 + 59) = *((_QWORD *)v16 + 59);
  v21 = *((_QWORD *)v16 + 3);
  if ( (*v17 & 0x20000) != 0 && *((_QWORD *)v13 + 3) > v21 && v20 > v21 )
  {
    *((_QWORD *)v13 + 58) = v21;
  }
  *((_QWORD *)v13 + 3) = v21;
  if ( (*v17 & 0x20000) != 0 )
  {
    v22 = *((_QWORD *)v16 + 5);
    v23 = *((_QWORD *)v13 + 58);
    if ( v23 < v22 )
    {
      *((_QWORD *)v13 + 58) = *((_QWORD *)v16 + 5);
      goto LABEL_26;
    }
    if ( *((_QWORD *)v13 + 5) > v22 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) || v22 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = *((_QWORD *)v16 + 5);
      }
      else
      {
        if ( (__int64)((v22 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v23 )
        {
          goto LABEL_26;
        }
        v26 = (*((_QWORD *)v16 + 5) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
      }
      *((_QWORD *)v13 + 58) = v26;
    }
  }
LABEL_26:
  *((_QWORD *)v13 + 5) = *((_QWORD *)v16 + 5);
  if ( (*v17 & 0x20000) == 0 )
  {
    goto LABEL_48;
  }
  v24 = *((_QWORD *)v16 + 4);
  if ( *((_QWORD *)v13 + 4) >= v24 )
  {
    goto LABEL_48;
  }
  if ( v24 >= *((_QWORD *)v13 + 58) )
  {
    v24 = *((_QWORD *)v13 + 58);
  }
  if ( v24 <= *((_QWORD *)v13 + 5) )
  {
    goto LABEL_48;
  }
  if ( (*v17 & 0x20000) != 0 )
  {
    v25 = *((_QWORD *)v13 + 58);
    if ( v25 < v24 )
    {
LABEL_46:
      *((_QWORD *)v13 + 58) = v24;
      goto LABEL_47;
    }
    if ( *((_QWORD *)v13 + 5) > v24 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v27 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v27 < v25 )
        {
          *((_QWORD *)v13 + 58) = v27;
        }
        goto LABEL_47;
      }
      goto LABEL_46;
    }
  }
LABEL_47:
  *((_QWORD *)v13 + 5) = v24;
LABEL_48:
  *((_QWORD *)v13 + 4) = *((_QWORD *)v16 + 4);
  if ( v13[230] < 0 && (a3[22].LowPart & 0x200) == 0 )
  {
    v28 = NtfsAddStructToRollbackList(a1, 1827, (__int64)a3, 1);
    v29 = ~v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= a3[22].LowPart & v29;
    v28[1] |= 0x10u;
    a3[22].LowPart |= 0x200u;
    a3[23].LowPart |= 4u;
    a3->HighPart |= 0x10u;
    *(_QWORD *)(a1 + 16) |= 4uLL;
  }
  v30 = *((_QWORD *)v13 + 3);
  if ( v30 )
  {
    v47 = 0LL;
    v46 = 0LL;
    v46 = v30 >> *(_BYTE *)(*((_QWORD *)v13 + 24) + 488LL);
    NtfsAddAttributeAllocation((_DWORD *)a1, (__int64)v13, (__int64)v49, &v47, &v46, 0);
  }
  NtfsWriteFileSizes(a1, (__int64)v13, 0LL, 1, 1, 1);
  NtfsDeleteAttributeAllocation(a1, (__int64)v16, v31, &v48, a5, 1);
  while ( 1 )
  {
    v32 = *((_DWORD *)v16 + 64);
    v33 = *((_QWORD *)v16 + 23);
    if ( a5[5] )
    {
      *(_DWORD *)v43 = 0;
      v34 = NtfsLookupExternalAttribute(a1, v33, v32, (__int64)(v16 + 132), 0LL, 0, 0LL, *(size_t *)v43, (__int64)a5);
    }
    else
    {
      v34 = NtfsLookupInFileRecord(a1, v33, 0LL, v32, (PCUNICODE_STRING)(v16 + 132), 0LL, 0, 0LL, 0, (__int64)a5);
    }
    if ( !v34 )
    {
      break;
    }
    NtfsDeleteAttributeRecord(a1, *((_QWORD *)v16 + 23), 3, (int **)a5);
  }
  NtfsCleanupAttributeContext(v35, a5);
  memset(a5, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *((_QWORD *)v16 + 23),
          (_DWORD *)(*((_QWORD *)v16 + 23) + 8LL),
          *((unsigned int *)v16 + 64),
          (PCUNICODE_STRING)(v16 + 132),
          0LL,
          0,
          0LL,
          0,
          (__int64)a5)
    && (*((_DWORD *)v16 + 128) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900287FFCLL,
      v36,
      (_DWORD *)(*((_QWORD *)v16 + 23) + 8LL),
      *((_QWORD *)v16 + 23),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900287FFCLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x287FFCu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v16 + 23) + 8, *((_QWORD *)v16 + 23), 2654204LL);
  }
  *((_QWORD *)v16 + 58) = 0LL;
  *((_QWORD *)v16 + 3) = 0LL;
  if ( (*((_DWORD *)v16 + 50) & 0x20000) != 0 && *((__int64 *)v16 + 4) < 0 && *((__int64 *)v16 + 5) < 0 )
  {
    v37 = *((_DWORD *)v16 + 50);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *((_QWORD *)v16 + 58);
      if ( v38 < 0 || *((__int64 *)v16 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v16 + 36) + 16LL) || v38 > 0) )
      {
        *((_QWORD *)v16 + 58) = 0LL;
      }
    }
    *((_QWORD *)v16 + 5) = 0LL;
  }
  *((_QWORD *)v16 + 4) = 0LL;
  v15 = *((unsigned int *)v16 + 50);
  if ( (v15 & 0x20000) != 0 )
  {
    v39 = *((_QWORD *)v16 + 58);
    if ( v39 < 0 || *((__int64 *)v16 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v16 + 36) + 16LL) || v39 > 0) )
    {
      *((_QWORD *)v16 + 58) = 0LL;
    }
  }
  *((_QWORD *)v16 + 5) = 0LL;
  *((_QWORD *)v16 + 59) = 0LL;
LABEL_81:
  if ( v16 )
  {
    if ( *(_QWORD *)(*((_QWORD *)v16 + 36) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)v16, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)v16 + 35), (_CC_FILE_SIZES *)v16 + 1, (__int64)v16);
    }
    NtfsWriteFileSizes(a1, (__int64)v16, 0LL, 0, 1, 1);
  }
  if ( v13 && *(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)v13 + 35), (_CC_FILE_SIZES *)v13 + 1, (__int64)v13);
  }
  NtfsCleanupAttributeContext(v15, v49);
}
