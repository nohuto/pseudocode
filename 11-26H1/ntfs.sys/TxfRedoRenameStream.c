/*
 * XREFs of TxfRedoRenameStream
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsFlushFcb
 *     NtfsGrowNameBuffer
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfCloseHandlesForTransaction
 *     TxfOpenFileCheckId
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoRenameStream(_QWORD *a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int i; // eax
  __int64 v13; // rcx
  __int64 v14; // r14
  char v15; // r12
  signed int v16; // eax
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // [rsp+60h] [rbp-138h]
  char v32; // [rsp+B1h] [rbp-E7h] BYREF
  char v33; // [rsp+B2h] [rbp-E6h]
  unsigned int v34; // [rsp+B4h] [rbp-E4h]
  __int64 v35; // [rsp+B8h] [rbp-E0h] BYREF
  CLFS_LSN plsn1; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-D0h] BYREF
  int v38[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+E8h] [rbp-B0h] BYREF
  UNICODE_STRING v42; // [rsp+F0h] [rbp-A8h] BYREF
  __int16 v43; // [rsp+100h] [rbp-98h]
  __int16 v44; // [rsp+102h] [rbp-96h]
  __int64 v45; // [rsp+108h] [rbp-90h]
  PVOID v46[12]; // [rsp+110h] [rbp-88h] BYREF

  plsn1.Internal = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v42 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v39 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v32 = 0;
  v33 = 0;
  memset(v46, 0, 0x58uLL);
  v44 = 2 * *(_WORD *)(a3 + 96);
  v43 = v44;
  if ( v44 )
  {
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  }
  else
  {
    v8 = 0LL;
  }
  v45 = v8;
  v42.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v42.Length = v42.MaximumLength;
  if ( v42.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v9 = 0LL;
  }
  v42.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v32,
              &v41,
              &v37) >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v37, &v41, v38, &v39, &v40, 1);
    v11 = *(_QWORD *)v38;
    if ( !*(_QWORD *)(*(_QWORD *)v38 + 112LL) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v38, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, v11, 0);
      NtfsReleaseFcbEx((__int64)a1, v11, 0);
    }
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v11, 1u) )
    {
      v34 = 0;
      for ( i = 0; ; ++i )
      {
        v34 = i;
        if ( i >= 2 )
        {
          break;
        }
        v13 = a1[i + 6];
        if ( !v13 || v13 == v11 )
        {
          a1[i + 6] = v11;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v11, 0LL, 0);
    v14 = v39;
    if ( (*(_DWORD *)(v39 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x315566u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v11, 3233126LL);
    }
    plsn1.Internal = *(_QWORD *)(v11 + 240);
    if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), (const CLFS_LSN *)(v11 + 256)) )
    {
      plsn1.Internal = *(_QWORD *)(v11 + 256);
    }
    if ( ClfsLsnLess(&plsn1, a4) && !v32 )
    {
      NtfsFlushFcb(a1, v11, 0);
      v15 = NtfsLookupInFileRecord(
              (__int64)a1,
              v11,
              (_DWORD *)(v11 + 8),
              *(unsigned int *)(a3 + 108),
              &v42,
              0LL,
              1u,
              0LL,
              0,
              (__int64)v46);
      v16 = NtOfsCreateAttributeEx(a1, v11, &v42, 0x80u, 1, 0, (__int16 **)&v35);
      v17 = v16;
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v16 < 0xFFFFFFED
          && v16 != -1073741802
          && v16 != -1073741807
          && (unsigned int)(v16 + 2147483643) > 1
          && v16 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v16, 0x3155AAu);
        }
        NtfsRaiseStatusInternal((__int64)a1, v17, 0, v11, 3233194LL);
      }
      v18 = v35;
      if ( *(_QWORD *)(v35 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3155BAu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, v11, 3233210LL);
      }
      v19 = *(_QWORD *)(v11 + 120);
      if ( v19 )
      {
        NtfsAcquireQuotaControl((__int64)a1, v19);
      }
      NtfsSnapshotScb(a1, v14);
      NtfsSnapshotScb(a1, v18);
      if ( !*(_WORD *)(v14 + 264) || !*(_WORD *)(v18 + 264) )
      {
        v33 = 1;
      }
      if ( *(_QWORD *)(v18 + 24) )
      {
        if ( (*(_DWORD *)(v18 + 200) & 8) != 0 )
        {
          if ( !v15 )
          {
            NtfsCleanupAttributeContext(v20, v46);
            memset(v46, 0, 0x58uLL);
          }
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *(_QWORD *)(v18 + 184),
                  (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
                  *(unsigned int *)(v18 + 256),
                  (PCUNICODE_STRING)(v18 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v46)
            && (*(_DWORD *)(v18 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2,
              0xA9003155EALL,
              0LL,
              (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
              *(_QWORD *)(v18 + 184),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9003155EALL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3155EAu);
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v18 + 184) + 8,
              *(_QWORD *)(v18 + 184),
              3233258LL);
          }
          if ( !*((_BYTE *)v46[0] + 8) )
          {
            NtfsConvertToNonresident((__int64)a1, v11, (_DWORD *)v46[0], 1, v46);
          }
        }
        if ( !*(_QWORD *)(v18 + 280) )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, v18, 0, 0, (__int64)&unk_140064270, 0LL);
        }
        NtfsDeleteAllocation(
          (__int64)a1,
          *(_FILE_OBJECT **)(v18 + 280),
          (_CC_FILE_SIZES *)v18,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      NtfsCleanupAttributeContext(v20, v46);
      v21 = *(_QWORD *)(v14 + 528);
      if ( v21 )
      {
        NtfsGrowNameBuffer((unsigned __int16 *)(v21 + 8), *(_WORD *)(v18 + 264));
      }
      v22 = *(_QWORD *)(v18 + 528);
      if ( v22 )
      {
        NtfsGrowNameBuffer((unsigned __int16 *)(v22 + 8), *(_WORD *)(v14 + 264));
      }
      NtfsRenameAttributePriv((__int64)a1, v14, v18, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v14 + 460));
      if ( !a4 || (v25 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
      {
        v25 = 0;
      }
      TxfUpdateTxfDataAttributeMembers(a1, (LARGE_INTEGER *)v11, v23, v24, v31, 0, v25, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction((__int64)a1);
      NtfsUpdateFileTimestampsForModification(v37, v11, v40);
      if ( v33 )
      {
        NtfsUpdateDefaultDataScb(v14, v18);
      }
      v26 = *(_QWORD *)(v14 + 528);
      if ( v26 )
      {
        if ( *(_WORD *)(v14 + 264) )
        {
          memmove(*(void **)(v26 + 16), *(const void **)(v14 + 272), *(unsigned __int16 *)(v14 + 264));
        }
        *(_WORD *)(*(_QWORD *)(v14 + 528) + 8LL) = *(_WORD *)(v14 + 264);
      }
      v27 = *(_QWORD *)(v18 + 528);
      if ( v27 )
      {
        if ( *(_WORD *)(v18 + 264) )
        {
          memmove(*(void **)(v27 + 16), *(const void **)(v18 + 272), *(unsigned __int16 *)(v18 + 264));
        }
        *(_WORD *)(*(_QWORD *)(v18 + 528) + 8LL) = *(_WORD *)(v18 + 264);
      }
      NtfsDecrementCloseCounts((__int64)a1, v18, 0LL, 1, 0, 1, 0LL);
      *(_QWORD *)(v18 + 464) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
      if ( (*(_DWORD *)(v18 + 200) & 0x20000) == 0 || *(__int64 *)(v18 + 32) >= 0 || *(__int64 *)(v18 + 40) >= 0 )
      {
        goto LABEL_84;
      }
      v28 = *(_QWORD *)(v18 + 464);
      if ( v28 >= 0 )
      {
        if ( *(__int64 *)(v18 + 40) <= 0 )
        {
LABEL_83:
          *(_QWORD *)(v18 + 40) = 0LL;
LABEL_84:
          *(_QWORD *)(v18 + 32) = 0LL;
          v29 = *(_DWORD *)(v18 + 200);
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = *(_QWORD *)(v18 + 464);
            if ( v30 < 0 || *(__int64 *)(v18 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) || v30 > 0) )
            {
              *(_QWORD *)(v18 + 464) = 0LL;
            }
          }
          *(_QWORD *)(v18 + 40) = 0LL;
          *(_DWORD *)(v18 + 256) = 0;
          *(_DWORD *)(v18 + 512) |= 0x40u;
          NtfsTeardownStructures((__int64)a1, v18, 0LL, 0, 0LL);
          NtfsReleaseAllResources((__int64)a1);
          TxfCloseHandlesForTransaction((__int64)a1, (__int64)a2, 0);
          v35 = 0LL;
          goto LABEL_91;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) )
        {
          if ( v28 > 0 )
          {
            *(_QWORD *)(v18 + 464) = 0LL;
          }
          goto LABEL_83;
        }
      }
      *(_QWORD *)(v18 + 464) = 0LL;
      goto LABEL_83;
    }
  }
LABEL_91:
  NtfsCleanupAttributeContext(v10, v46);
}
