/*
 * XREFs of NtfsAddAllocation
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAllocateAttribute
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsModifyAttributeFlags
 *     NtfsPerformHotFix
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsShuffleFile
 *     NtfsWriteRawEncrypted
 *     NtOfsSetLength
 *     TxfExtendTopsStream
 *     TxfInitializeTopsStream
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiidp_EtwWriteTransfer
 *     McTemplateU0pppiidp_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireQuotaControl
 *     NtfsAddAttributeAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClusters
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsGetRemainingQuota
 *     NtfsIoPerfCollectBasicData
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRunIsClearOrSet
 *     NtfsSetCcFileSizes
 *     NtfsSetTPMap
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        unsigned __int64 a3,
        LONGLONG a4,
        LONGLONG a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r13
  __int64 v11; // rsi
  int v12; // r15d
  __int64 v13; // rcx
  LONGLONG v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  LONGLONG v17; // rsi
  __int64 v18; // rax
  signed __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r9d
  int v22; // r8d
  LONGLONG v23; // rcx
  LONGLONG v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  char v27; // r15
  __int64 v28; // rdx
  unsigned __int64 v29; // r13
  LONGLONG v30; // rcx
  __int64 v31; // rsi
  int IsClearOrSet; // edi
  LONGLONG v33; // r15
  bool v34; // zf
  signed __int64 v35; // r12
  unsigned int v36; // eax
  char v37; // al
  __int64 v38; // r9
  __int64 v39; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  _FILE_OBJECT *v41; // r9
  NTSTATUS v42; // eax
  unsigned int v43; // r8d
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int128 v48; // xmm1
  __int64 v49; // rdx
  __int64 v50; // [rsp+38h] [rbp-160h]
  char v51; // [rsp+60h] [rbp-138h]
  unsigned __int8 v52; // [rsp+62h] [rbp-136h]
  LONGLONG v53; // [rsp+68h] [rbp-130h] BYREF
  int v54; // [rsp+70h] [rbp-128h]
  LONGLONG v55; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int64 v56; // [rsp+80h] [rbp-118h] BYREF
  LONGLONG v57; // [rsp+88h] [rbp-110h] BYREF
  LONGLONG Vbn; // [rsp+90h] [rbp-108h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-100h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-F0h]
  LONGLONG v62; // [rsp+B0h] [rbp-E8h]
  __int64 QuadPart; // [rsp+B8h] [rbp-E0h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-D8h]
  PFILE_OBJECT v65; // [rsp+C8h] [rbp-D0h]
  unsigned __int64 v66; // [rsp+D0h] [rbp-C8h]
  __int64 v67; // [rsp+D8h] [rbp-C0h]
  PVOID v68[12]; // [rsp+E0h] [rbp-B8h] BYREF
  _CC_FILE_SIZES v69; // [rsp+140h] [rbp-58h] BYREF

  FileObject = a2;
  v67 = a1;
  v66 = a3;
  v55 = a4;
  v10 = a7;
  v11 = *(_QWORD *)(a1 + 104);
  v61 = v11;
  Vbn = -1LL;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v11 + 10496) )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( *(_DWORD *)(a3 + 256) == 128 && *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) >= 0x10u )
  {
    v12 = a6;
    if ( (a6 & 2) == 0 )
    {
      v52 = 0;
      goto LABEL_7;
    }
  }
  else
  {
    v12 = a6;
  }
  v52 = 1;
LABEL_7:
  v13 = *(_QWORD *)(a3 + 192);
  if ( (*(_DWORD *)(v13 + 4) & 0x10) != 0 )
  {
    return;
  }
  v14 = v55;
  v15 = a5;
  v56 = v55 + a5;
  if ( HIDWORD(a5) || HIDWORD(v55) || (unsigned __int64)(v55 + a5) >> 32 )
  {
    NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v13 + 488), 0x26200010787LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x10788u);
    }
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67464LL);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiidp_EtwWriteTransfer(v13, a5, a2, a3, v55, a5, v12, v10);
    v15 = a5;
    v14 = v55;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v16
    && *(_DWORD *)(a3 + 256) == 32
    && (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    LODWORD(v50) = v12;
    McTemplateU0pppiidp_EtwWriteTransfer(v16, v15, a1, a2, a3, v14, v15, v50, v10);
    v15 = a5;
    v14 = v55;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v14, v14 + v15 - 1, 0LL);
  if ( (v55 + a5) << *(_BYTE *)(v11 + 488) <= *(_QWORD *)(a3 + 24) )
  {
    v51 = 0;
    goto LABEL_22;
  }
  v51 = 1;
  if ( v55 > 0 )
  {
    v57 = 0LL;
    Lbn = 0LL;
    SectorCountFromLbn = 0LL;
    v17 = -1LL;
    if ( *(_DWORD *)(a3 + 256) != 128
      || !*(_BYTE *)(a3 + 460)
      || (((1 << *(_BYTE *)(a3 + 462)) - 1) & (unsigned __int64)v55) != 0
      || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a3, v55 - 1, 0, &SectorCountFromLbn) )
    {
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v55 - 1, &v57, &Lbn) )
      {
LABEL_21:
        Vbn = v17;
        v11 = v61;
        goto LABEL_22;
      }
    }
    else if ( SectorCountFromLbn <= 0
           || !(unsigned __int8)NtfsLookupAllocation(
                                  a1,
                                  a3,
                                  SectorCountFromLbn - (1LL << *(_BYTE *)(a3 + 462)) + v55 - 1,
                                  &v57,
                                  &Lbn) )
    {
      goto LABEL_21;
    }
    v17 = v57 + 1;
    goto LABEL_21;
  }
LABEL_22:
  NtfsSnapshotScb((_QWORD *)a1, a3);
  v18 = *(_QWORD *)(a3 + 496);
  if ( v18 )
  {
    if ( v55 < *(_QWORD *)(v18 + 64) )
    {
      *(_QWORD *)(v18 + 64) = v55;
    }
    v19 = v56 - 1;
    v56 = v19;
    v20 = *(_QWORD *)(a3 + 496);
    if ( v19 > *(_QWORD *)(v20 + 72) )
    {
      if ( v51 )
      {
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)(v20 + 72) = v19;
    }
  }
  if ( (v12 & 1) == 0 )
  {
    goto LABEL_175;
  }
  v53 = a5;
  if ( v10 )
  {
    v21 = *(unsigned __int16 *)(v10 + 90);
    if ( (_WORD)v21 )
    {
      v22 = -(1 << v21);
      v23 = (v22 & (unsigned __int64)(v55 + (a5 << v21) + (1 << v21) - 1)) - v55;
      if ( v23 < a5 || (__int64)(v22 & (unsigned __int64)(v55 + (a5 << v21) + (1 << v21) - 1)) < v55 )
      {
        v53 = a5;
        v23 = a5;
      }
      else
      {
        v53 = (v22 & (unsigned __int64)(v55 + (a5 << v21) + (1 << v21) - 1)) - v55;
      }
      if ( v55 + v23 > 0xFFFFFFFFLL )
      {
        v53 = a5;
      }
    }
    if ( v21 < 4 )
    {
      *(_WORD *)(v10 + 90) = v21 + 1;
    }
  }
  v24 = *(_QWORD *)(v11 + 4816) - v55;
  if ( v24 >= a5 + (*(__int64 *)(v11 + 304) >> 10) )
  {
    v24 = a5 + (*(__int64 *)(v11 + 304) >> 10);
  }
  if ( v53 > v24 )
  {
    v53 = v24;
  }
  v25 = *(_QWORD *)(a3 + 184);
  v26 = *(_QWORD *)(v25 + 120);
  if ( v26 )
  {
    NtfsGetRemainingQuota(a1, *(_DWORD *)(v25 + 264), &v56, &Lbn, v26 + 16);
    v56 >>= *(_DWORD *)(v11 + 488);
    if ( v53 > (__int64)v56 )
    {
LABEL_175:
      v53 = a5;
    }
  }
  memset(v68, 0, 0x58uLL);
  v27 = v51;
  if ( v51 )
  {
    if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL);
      if ( v28 )
      {
        NtfsAcquireQuotaControl(a1, v28);
      }
    }
  }
  while ( 2 )
  {
    while ( Vbn != -1 && !*(_BYTE *)(*(_QWORD *)(a3 + 184) + 232LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL), 0);
      v29 = Vbn;
      v30 = a5;
      v57 = a5;
      if ( a5 + Vbn > *(_QWORD *)(v11 + 296) || a5 + Vbn > *(_QWORD *)(v11 + 5368) )
      {
        Vbn = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
        continue;
      }
      v31 = *(_QWORD *)(a3 + 192);
      IsClearOrSet = 0;
      v54 = 0;
      v33 = v53;
      v62 = v53;
LABEL_53:
      v34 = IsClearOrSet == 0;
      do
      {
        if ( v34 )
        {
          goto LABEL_55;
        }
        if ( v33 == v30 )
        {
          break;
        }
        if ( v33 - v30 <= 16 )
        {
          v33 = v30;
          v62 = v30;
        }
        else
        {
          v33 += (v33 - v30) / -2;
          v62 = v33;
        }
LABEL_55:
        v54 = 0;
        if ( v33 < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v43 = 265968;
            v44 = a1;
            goto LABEL_121;
          }
LABEL_89:
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        v35 = v33 + v29;
        if ( v33 + v29 < v29 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_89;
          }
          v44 = 0LL;
          v43 = 265973;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(v44, 0xC0000183, v43);
          goto LABEL_89;
        }
        if ( v35 > *(_QWORD *)(v31 + 5368) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40EF9u);
            v30 = v57;
          }
          goto LABEL_149;
        }
        v36 = NtfsCheckForAvailableSpace(a1, v31, a3, v33, 0);
        if ( NtfsStatusDebugFlags
          && v36
          && v36 != 294
          && v36 - 298 > 1
          && v36 < 0xFFFFFFED
          && v36 != -1073741608
          && v36 != -1073741802
          && v36 != -1073741807
          && v36 + 2147483643 > 1
          && v36 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v36, 0x40EFDu);
        }
        IsClearOrSet = NtfsCheckForAvailableSpace(a1, v31, a3, v33, 0);
        v54 = IsClearOrSet;
        if ( IsClearOrSet >= 0 )
        {
          if ( v35 > *(_QWORD *)(v31 + 296) )
          {
            v30 = v57;
            if ( v33 != v57 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F0Eu);
                v30 = v57;
                IsClearOrSet = -1073741791;
                v54 = -1073741791;
                goto LABEL_53;
              }
LABEL_149:
              IsClearOrSet = -1073741791;
              v54 = -1073741791;
              goto LABEL_53;
            }
          }
          Lbn = 0LL;
          SectorCountFromLbn = 0LL;
          if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v31 + 1864), v29, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
            && (Lbn != -1 || SectorCountFromLbn < v33) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F17u);
            }
            IsClearOrSet = -1073741791;
            v54 = -1073741791;
            v30 = v57;
            goto LABEL_53;
          }
          IsClearOrSet = NtfsRunIsClearOrSet(a1, v31, v29, v33, 0, 0LL);
          v54 = IsClearOrSet;
          if ( IsClearOrSet >= 0 && *(_QWORD *)(v31 + 8144) )
          {
            IsClearOrSet = NtfsSetTPMap(a1, v29, v33, 1);
            v54 = IsClearOrSet;
          }
        }
        v34 = IsClearOrSet == 0;
        v30 = v57;
      }
      while ( IsClearOrSet < 0 );
      if ( IsClearOrSet >= 0 )
      {
        NtfsAllocateBitmapRun((_DWORD *)a1, v31, v29, v33, 0);
        v53 = v33;
        IsClearOrSet = 0;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
      if ( IsClearOrSet >= 0 )
      {
        v37 = NtfsAllocateClusters(a1, *(_QWORD **)(a3 + 192), a3, v55, v52, v53, &Vbn, 1u, 0, 0, &v53);
        Vbn += v53;
        v27 = v51;
        goto LABEL_69;
      }
      Vbn = -1LL;
      v11 = v61;
      v27 = v51;
    }
    v37 = NtfsAllocateClusters(a1, *(_QWORD **)(a3 + 192), a3, v55, v52, a5, 0LL, 0, 0, 0, &v53);
LABEL_69:
    if ( v37 )
    {
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 184),
                               (PCUNICODE_STRING)(a3 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v68)
        && (*(_DWORD *)(a3 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000108FELL,
          v38,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000108FELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x108FEu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 67838LL);
      }
      if ( v27 )
      {
        v56 = *(_QWORD *)(a3 + 24);
        NtfsAddAttributeAllocation((_DWORD *)a1, a3, (__int64)v68, 0LL, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
        {
          v56 = *(_QWORD *)(a3 + 24) - v56;
          v39 = *(_QWORD *)(a3 + 184);
          if ( *(_QWORD *)(v39 + 120) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
            {
              NtfsUpdateFileQuota(a1, v39, (__int64 *)&v56, 1, 1);
            }
          }
        }
      }
      else
      {
        NtfsAddAttributeAllocation((_DWORD *)a1, a3, (__int64)v68, &v55, &a5, 0);
      }
    }
    else
    {
      v53 = a5;
    }
    if ( FileObject )
    {
      if ( v27 )
      {
        SectionObjectPointer = FileObject->SectionObjectPointer;
        if ( SectionObjectPointer )
        {
          if ( SectionObjectPointer->SharedCacheMap )
          {
            v41 = FileObject;
            v65 = FileObject;
            if ( SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL) && a1 )
            {
              NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
              v41 = *(_FILE_OBJECT **)(a3 + 280);
              v65 = v41;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL) )
            {
              if ( (*(_DWORD *)(a3 + 512) & 1) != 0 )
              {
                v48 = *(_OWORD *)(a3 + 24);
                *(_OWORD *)&v69.AllocationSize.LowPart = v48;
                v69.ValidDataLength.QuadPart = *(_QWORD *)(a3 + 40);
                v49 = *(_QWORD *)(a3 + 192);
                v69.AllocationSize.QuadPart = v48 - *(_QWORD *)(v49 + 1952);
                v69.FileSize.QuadPart = *((_QWORD *)&v48 + 1) - *(_QWORD *)(v49 + 1952);
                NtfsSetCcFileSizes(v41, a3, &v69);
              }
              else
              {
                v42 = CcSetFileSizesEx(v41, (PCC_FILE_SIZES)(a3 + 24));
                if ( v42 < 0 && *(_DWORD *)(a3 + 220) )
                {
                  ExRaiseStatus(v42);
                }
                if ( NtfsStatusDebugFlags
                  && v42
                  && v42 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                  && (unsigned int)(v42 - 298) > 1
                  && (unsigned int)v42 < 0xFFFFFFED
                  && v42 != STATUS_CANT_WAIT
                  && v42 != STATUS_MORE_PROCESSING_REQUIRED
                  && v42 != STATUS_END_OF_FILE
                  && (unsigned int)(v42 + 2147483643) > 1
                  && v42 != STATUS_PENDING )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v42, 0x516ADu);
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
    }
    if ( v53 < a5 )
    {
      if ( v68[2] )
      {
        CcUnpinData(v68[2]);
        v68[2] = 0LL;
      }
      if ( v68[5] )
      {
        CcUnpinData(v68[5]);
        v68[5] = 0LL;
      }
      if ( v68[9] )
      {
        CcUnpinData(v68[9]);
        v68[9] = 0LL;
      }
      NtfsCheckpointCurrentTransaction(a1);
      v55 += v53;
      a5 -= v53;
      v53 = a5;
      memset(v68, 0, 0x58uLL);
      v45 = *(_QWORD *)(a3 + 496);
      if ( v55 < *(_QWORD *)(v45 + 64) )
      {
        *(_QWORD *)(v45 + 64) = v55;
      }
      v46 = a5 + v55 - 1;
      v56 = v46;
      v47 = *(_QWORD *)(a3 + 496);
      if ( v46 > *(_QWORD *)(v47 + 72) )
      {
        if ( v27 )
        {
          v46 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)(v47 + 72) = v46;
      }
      v11 = v61;
      continue;
    }
    break;
  }
  if ( *(_BYTE *)(v61 + 10496) )
  {
    NtfsIoPerfCollectBasicData(v61, *(_IRP **)(a1 + 112), *(_QWORD *)(a1 + 512), 29, QuadPart);
  }
  if ( v68[2] )
  {
    CcUnpinData(v68[2]);
    v68[2] = 0LL;
  }
  if ( v68[5] )
  {
    CcUnpinData(v68[5]);
    v68[5] = 0LL;
  }
  if ( v68[9] )
  {
    CcUnpinData(v68[9]);
  }
}
