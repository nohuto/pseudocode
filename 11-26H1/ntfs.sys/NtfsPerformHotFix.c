/*
 * XREFs of NtfsPerformHotFix
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0dd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeallocateClusters
 *     NtfsDecodeFileObject
 *     NtfsDeleteScb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsInitializeTopLevelIrp
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPinStream
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSwapMcbs
 *     NtfsTeardownStructures
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateScbFromAttribute
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteBadClusterHotFixEvent
 *     NtfsWriteLog
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r13d
  _MDL *v3; // r12
  void *v4; // rsi
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rsi
  LARGE_INTEGER v10; // r14
  char v11; // cl
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  LONGLONG v14; // rcx
  LARGE_INTEGER v15; // r14
  unsigned int v16; // eax
  __int64 v17; // rcx
  _ERESOURCE *v18; // rcx
  __int16 *v19; // r14
  __int64 v20; // r14
  LONGLONG v21; // r14
  unsigned int j; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r14
  unsigned __int64 v37; // r15
  char v38; // r15
  __int64 v39; // rcx
  __int64 v40; // r9
  PIRP Irp; // [rsp+88h] [rbp-268h]
  PIRP Irpa; // [rsp+88h] [rbp-268h]
  char v43; // [rsp+D9h] [rbp-217h]
  char v44; // [rsp+DAh] [rbp-216h]
  char v45; // [rsp+DBh] [rbp-215h]
  char v46[4]; // [rsp+DCh] [rbp-214h] BYREF
  NTSTATUS Exception; // [rsp+E0h] [rbp-210h]
  __int64 v48; // [rsp+E8h] [rbp-208h]
  unsigned int v49; // [rsp+F0h] [rbp-200h]
  PVOID Bcb; // [rsp+F8h] [rbp-1F8h] BYREF
  unsigned int v51; // [rsp+100h] [rbp-1F0h]
  __int64 v52; // [rsp+108h] [rbp-1E8h] BYREF
  PMDL Mdl; // [rsp+110h] [rbp-1E0h]
  char v54; // [rsp+118h] [rbp-1D8h]
  LARGE_INTEGER v55; // [rsp+120h] [rbp-1D0h] BYREF
  __int64 v56; // [rsp+128h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+130h] [rbp-1C0h] BYREF
  __int64 v58; // [rsp+138h] [rbp-1B8h] BYREF
  int v59[2]; // [rsp+140h] [rbp-1B0h]
  unsigned __int64 v60; // [rsp+148h] [rbp-1A8h] BYREF
  unsigned int v61; // [rsp+150h] [rbp-1A0h]
  int v62; // [rsp+154h] [rbp-19Ch]
  unsigned int v63; // [rsp+158h] [rbp-198h]
  int v64; // [rsp+15Ch] [rbp-194h]
  int v65[2]; // [rsp+160h] [rbp-190h] BYREF
  LARGE_INTEGER v66; // [rsp+168h] [rbp-188h]
  __int64 v67; // [rsp+170h] [rbp-180h]
  __int64 v68; // [rsp+178h] [rbp-178h]
  PVOID Object; // [rsp+180h] [rbp-170h]
  int v70; // [rsp+188h] [rbp-168h]
  unsigned int v71; // [rsp+18Ch] [rbp-164h]
  signed int v72; // [rsp+190h] [rbp-160h]
  LONGLONG v73; // [rsp+198h] [rbp-158h] BYREF
  __int64 v74; // [rsp+1A0h] [rbp-150h]
  unsigned __int64 v75; // [rsp+1A8h] [rbp-148h]
  __int64 v76; // [rsp+1B0h] [rbp-140h]
  void *v77; // [rsp+1B8h] [rbp-138h]
  int v78[2]; // [rsp+1C0h] [rbp-130h] BYREF
  __int64 i; // [rsp+1C8h] [rbp-128h]
  LONGLONG QuadPart; // [rsp+1D0h] [rbp-120h]
  __int64 v81; // [rsp+1D8h] [rbp-118h]
  LPCGUID OriginalId; // [rsp+1E0h] [rbp-110h]
  __int64 v83; // [rsp+1E8h] [rbp-108h] BYREF
  UNICODE_STRING v84; // [rsp+1F0h] [rbp-100h] BYREF
  __int64 v85; // [rsp+200h] [rbp-F0h]
  __int64 v86; // [rsp+208h] [rbp-E8h]
  __int64 v87; // [rsp+210h] [rbp-E0h]
  __int128 v88; // [rsp+218h] [rbp-D8h] BYREF
  __int128 v89; // [rsp+228h] [rbp-C8h]
  __int64 v90; // [rsp+238h] [rbp-B8h]
  LPCGUID v91[15]; // [rsp+248h] [rbp-A8h] BYREF

  v48 = a1;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v58 = 0LL;
  v55.QuadPart = 0LL;
  v60 = 0LL;
  v73 = 0LL;
  *(_QWORD *)v65 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v43 = 0;
  v45 = 0;
  v2 = 0;
  v49 = 0;
  v75 = 0LL;
  *(_QWORD *)v59 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v44 = 0;
  v4 = *(void **)(a1 + 112);
  Object = v4;
  v77 = v4;
  memset(&v91[12], 0, 24);
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v91[13] = *v5;
    v91[12] = (LPCGUID)&v91[13];
  }
  else
  {
    v91[12] = 0LL;
  }
  OriginalId = IoSetActivityIdThread(v91[12]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v91[12], v7, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v88, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v4, &v58, &v55, &v60, &v83, 0);
  v9 = v58;
  v56 = *(_QWORD *)(v58 + 88);
  v85 = v56;
  v10 = *(LARGE_INTEGER *)(a1 + 576);
  v66 = v10;
  QuadPart = v10.QuadPart;
  v87 = v10.QuadPart;
  v11 = *(_BYTE *)(v58 + 488);
  v68 = v10.QuadPart >> v11;
  v74 = v10.QuadPart >> v11;
  v81 = *(__int64 *)(a1 + 584) >> v11;
  v52 = v81;
  v86 = v81;
  v51 = (unsigned int)(*(_DWORD *)(v58 + 480) + *(_DWORD *)(a1 + 592)) >> *(_DWORD *)(v58 + 488);
  v63 = v51;
  v71 = v51;
  v64 = *(_DWORD *)(a1 + 640);
  v70 = v64;
  *(_DWORD *)(a1 + 640) = 0;
  v12 = *(_QWORD *)(a1 + 40);
  v67 = v12;
  v76 = v12;
  v83 = v12;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v12 )
  {
    v2 = *(_DWORD *)(v12 + 48);
    v49 = v2;
  }
  v72 = v2;
  memset(v91, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 112) = 0LL;
  *((LARGE_INTEGER *)&v88 + 1) = v10;
  v13 = v60;
  *(_QWORD *)&v89 = v60;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    goto LABEL_88;
  }
  v15 = v55;
  if ( *(_QWORD *)(v13 + 16) && NtfsAcquirePagingResourceExclusive(a1, v55.QuadPart, 1u) )
  {
    v16 = 0;
    v61 = 0;
    while ( v16 < 2 )
    {
      v17 = *(_QWORD *)(a1 + 8LL * v16 + 48);
      if ( !v17 || v17 == v15.QuadPart )
      {
        *(LARGE_INTEGER *)(a1 + 8LL * v16 + 48) = v15;
        break;
      }
      v61 = ++v16;
    }
  }
  NtfsAcquireAllFiles(a1, v9, 7);
  v43 = 1;
  if ( (*(_DWORD *)(v13 + 512) & 0x42) != 0 )
  {
LABEL_88:
    v38 = v43;
  }
  else
  {
    if ( v13 == *(_QWORD *)(v9 + 72) || v13 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 184), v13, 8);
      if ( *(_WORD *)v15.QuadPart == 1794 )
      {
        v18 = (_ERESOURCE *)(*(_QWORD *)(v15.QuadPart + 104) + 64LL);
      }
      else
      {
        v18 = *(_ERESOURCE **)(v15.QuadPart + 8);
      }
      ExReleaseResourceLite(v18);
    }
    if ( (*(_DWORD *)(v15.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v13 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)&v84.Length = 917516LL;
      v84.Buffer = L"Mirror";
      v46[0] = 0;
      i = 0LL;
      *(_QWORD *)v78 = 0LL;
      v19 = NtfsCreateScb(a1, *(_QWORD *)(v13 + 184), 128, &v84, 0, 0LL, v46);
      *(_QWORD *)v59 = v19;
      v19[132] = 0;
      NtfsUpdateScbFromAttribute(a1, (__int64)v19, 0LL);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)v19);
      v20 = 0LL;
      for ( i = 0LL; ; i = v20 )
      {
        LOBYTE(v14) = *(_BYTE *)(v9 + 488);
        if ( v20 >= (__int64)(*(_QWORD *)(v13 + 24) + *(unsigned int *)(v9 + 480)) >> v14
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(v13 + 400, v20, (LONGLONG *)v78, (LONGLONG *)v65, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 *(_QWORD *)v59 + 400LL,
                                 v20,
                                 *(LONGLONG *)v78,
                                 *(unsigned __int64 *)v65,
                                 0,
                                 1u) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC4842u);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804930LL);
        }
        v20 += *(_QWORD *)v65;
      }
      v75 = v13;
      v13 = *(_QWORD *)v59;
      v60 = *(_QWORD *)v59;
    }
    v21 = v68;
    for ( j = v51; j; v63 = j )
    {
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, v56, v52, &v73, v65)
        && (unsigned __int8)NtfsLookupAllocation(a1, v13, v21, &v73, v65)
        && v73 == v52 )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 184) + 16LL) |= 1u;
        if ( !v67 )
        {
          v62 = 100;
          NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)&unk_140064200, 0LL);
          Exception = 0;
          NtfsPinStream(a1, v13, v66, *(unsigned int *)(v9 + 356), &Bcb, &VirtualAddress);
          v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
          Mdl = v3;
          MmProbeAndLockPages(v3, 0, IoWriteAccess);
          v44 = 1;
          v23 = (unsigned int)--v62;
          v21 = v68;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0dd_EtwWriteTransfer(v23, &deviosup_c18627, v21, SHIDWORD(v74));
        }
        NtfsSnapshotScb((_QWORD *)a1, v13);
        v24 = *(_QWORD *)(v13 + 496);
        if ( v21 < *(_QWORD *)(v24 + 64) )
        {
          *(_QWORD *)(v24 + 64) = v21;
        }
        v25 = *(_QWORD *)(v13 + 496);
        if ( v21 > *(_QWORD *)(v25 + 72) )
        {
          *(_QWORD *)(v25 + 72) = v21;
        }
        NtfsDeallocateClusters(a1, v9, v13, v21, v21, (__int64 *)(v13 + 472));
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v56 + 184),
                (_DWORD *)(*(_QWORD *)(v56 + 184) + 8LL),
                *(unsigned int *)(v56 + 256),
                (PCUNICODE_STRING)(v56 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v91) )
        {
          v26 = v56;
          if ( (*(_DWORD *)(v56 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000C48E7LL,
              v27,
              (_DWORD *)(*(_QWORD *)(v56 + 184) + 8LL),
              *(_QWORD *)(v56 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000C48E7LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC48E7u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v56 + 184) + 8, *(_QWORD *)(v56 + 184), 805095LL);
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0dd_EtwWriteTransfer(v26, &deviosup_c18669, v52, SHIDWORD(v52));
        }
        NtfsAddBadCluster((_QWORD *)a1, v9, v52);
        v45 = 1;
        v54 = 1;
        NtfsSnapshotScb((_QWORD *)a1, v56);
        v28 = v56;
        v29 = *(_QWORD *)(v56 + 496);
        if ( v29 )
        {
          if ( v52 < *(_QWORD *)(v29 + 64) )
          {
            *(_QWORD *)(v29 + 64) = v52;
          }
          *(_QWORD *)(*(_QWORD *)(v28 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
        }
        NtfsAddAttributeAllocation((_DWORD *)a1, v28, (__int64)v91, &v52, &NtfsLarge1, 0);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v30, &deviosup_c18722);
        }
        NtfsAddAllocation(a1, 0LL, v13, v21, 1LL, 0, 0LL);
        NtfsCleanupAttributeContext(v31, v91);
        if ( !v67 )
        {
          v55 = v66;
          MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
          MmUnlockPages(v3);
          v44 = 0;
          IoFreeMdl(v3);
          v3 = 0LL;
          Mdl = 0LL;
          CcSetDirtyPinnedData(Bcb, 0LL);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          VirtualAddress = 0LL;
          if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
          {
            v55.QuadPart -= *(_QWORD *)(*(_QWORD *)(v13 + 192) + 1952LL);
          }
          if ( v13 != *(_QWORD *)(v9 + 64) )
          {
            Exception = NtfsFlushUserStream(a1, v13, &v55, *(_DWORD *)(v9 + 356), 0);
            if ( Exception < 0 )
            {
              v32 = *(_QWORD *)(a1 + 144);
              if ( a1 != v32 && *(_BYTE *)(a1 + 32) == 3 )
              {
                v32 = a1;
              }
              if ( *(int *)(v32 + 24) < 0 )
              {
                v33 = *(_QWORD *)(v32 + 16);
                if ( (v33 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v32 + 24) = 0;
                  *(_QWORD *)(v32 + 16) = (unsigned int)v33 & 0xFFFDFFFF;
                }
              }
            }
          }
        }
        NtfsCommitCurrentTransaction(a1);
        if ( v13 == *(_QWORD *)(v9 + 64) )
        {
          v34 = *(_QWORD *)(v9 + 48);
          if ( *(_QWORD *)(v34 + 280) )
          {
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v34 + 288) + 16LL),
              &NtfsLarge0,
              4 * *(_DWORD *)(v9 + 360),
              0LL);
          }
        }
        else
        {
          NtfsWriteLog(a1, v13, 0LL, 23, 0LL, 0, 0, 0LL, 0, v21 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
          NtfsCommitCurrentTransaction(a1);
        }
        LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v35, &deviosup_c18857);
        }
      }
      v68 = ++v21;
      v74 = v21;
      ++v52;
      v14 = *(unsigned int *)(v9 + 356) + v66.QuadPart;
      v66.QuadPart = v14;
      QuadPart = v14;
      j = v51 - 1;
      v51 = j;
    }
    v36 = *(_QWORD *)v59;
    if ( *(_QWORD *)v59 )
    {
      v37 = v75;
      NtfsSwapMcbs(*(_QWORD *)v59 + 400LL, v75 + 400);
      NtfsTeardownStructures(a1, v36, 0LL, 0, 0LL);
      v60 = v37;
    }
    if ( v45 )
    {
      NtfsWriteBadClusterHotFixEvent(a1, (__int64)Object, v87, v81, v71, v64);
    }
    v38 = 1;
  }
  NtfsCleanupAttributeContext(v14, v91);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v44 )
  {
    MmUnlockPages(v3);
  }
  if ( v3 )
  {
    IoFreeMdl(v3);
  }
  if ( v38 )
  {
    NtfsReleaseAllFiles(a1, v9, 6);
  }
  NtfsReleaseVcb(a1, v9);
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741802
    && v2 + 2147483643 > 1
    && v2 != -1073741807
    && v2 != 259
    && v2 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v2, 0xC4A5Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v67, v2, v83 != 0, v72 >= 0);
  ObfDereferenceObject(Object);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v39, &WORKITEM_COMPLETE, v91[12], v40, (__int64)Irpa);
  }
  IoClearActivityIdThread(OriginalId);
  KeLeaveCriticalRegion();
}
