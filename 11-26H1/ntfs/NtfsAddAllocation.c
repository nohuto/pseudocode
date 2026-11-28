/*
 * XREFs of NtfsAddAllocation @ 0x1401476F0
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x140025860 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x140053D44 (TxfExtendTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1400253C0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     McTemplateU0ppiidp_EtwWriteTransfer @ 0x1400404E8 (McTemplateU0ppiidp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pppiidp_EtwWriteTransfer @ 0x140042130 (McTemplateU0pppiidp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x140143800 (NtfsAllocateClusters.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     NtfsCheckForAvailableSpace @ 0x140148AB0 (NtfsCheckForAvailableSpace.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 */

void __fastcall NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  __int64 v10; // r13
  __int64 v11; // rsi
  int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  LONGLONG v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r9d
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  char v27; // r15
  unsigned __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rsi
  int IsClearOrSet; // edi
  LONGLONG v32; // r15
  bool v33; // zf
  signed __int64 v34; // r12
  unsigned int v35; // eax
  char Clusters; // al
  int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // rcx
  _FILE_OBJECT *v40; // r9
  NTSTATUS v41; // eax
  unsigned int v42; // r8d
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int128 v47; // xmm1
  __int64 v48; // rdx
  __int64 v49; // [rsp+38h] [rbp-160h]
  char v50; // [rsp+60h] [rbp-138h]
  char v51; // [rsp+62h] [rbp-136h]
  __int64 v52; // [rsp+68h] [rbp-130h] BYREF
  int v53; // [rsp+70h] [rbp-128h]
  __int64 v54; // [rsp+78h] [rbp-120h]
  __int64 v55; // [rsp+80h] [rbp-118h] BYREF
  __int64 v56; // [rsp+88h] [rbp-110h] BYREF
  LONGLONG Vbn; // [rsp+90h] [rbp-108h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-100h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-F0h]
  __int64 v61; // [rsp+B0h] [rbp-E8h]
  __int64 QuadPart; // [rsp+B8h] [rbp-E0h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-D8h]
  PFILE_OBJECT v64; // [rsp+C8h] [rbp-D0h]
  __int64 v65; // [rsp+D0h] [rbp-C8h]
  __int64 v66; // [rsp+D8h] [rbp-C0h]
  PVOID v67[12]; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v68; // [rsp+140h] [rbp-58h] BYREF
  __int64 v69; // [rsp+150h] [rbp-48h]

  FileObject = a2;
  v66 = a1;
  v65 = a3;
  v54 = a4;
  v10 = a7;
  v11 = *(_QWORD *)(a1 + 104);
  v60 = v11;
  Vbn = -1LL;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v11 + 10496) )
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( *(_DWORD *)(a3 + 256) == 128 && *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) >= 0x10u )
  {
    v12 = a6;
    if ( (a6 & 2) == 0 )
    {
      v51 = 0;
      goto LABEL_7;
    }
  }
  else
  {
    v12 = a6;
  }
  v51 = 1;
LABEL_7:
  v13 = *(_QWORD *)(a3 + 192);
  if ( (*(_DWORD *)(v13 + 4) & 0x10) != 0 )
    return;
  v14 = v54;
  v15 = a5;
  v55 = v54 + a5;
  if ( HIDWORD(a5) || HIDWORD(v54) || (unsigned __int64)(v54 + a5) >> 32 )
  {
    NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v13 + 488), 0x26200010787LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x10788u);
    NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 67464LL);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiidp_EtwWriteTransfer(v13, a5, a2, a3, v54, a5, v12, v10);
    v15 = a5;
    v14 = v54;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v16
    && *(_DWORD *)(a3 + 256) == 32
    && (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    LODWORD(v49) = v12;
    McTemplateU0pppiidp_EtwWriteTransfer(v16, v15, a1, a2, a3, v14, v15, v49, v10);
    v15 = a5;
    v14 = v54;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v14, v14 + v15 - 1, 0LL);
  if ( (v54 + a5) << *(_BYTE *)(v11 + 488) <= *(_QWORD *)(a3 + 24) )
  {
    v50 = 0;
    goto LABEL_22;
  }
  v50 = 1;
  if ( v54 > 0 )
  {
    v56 = 0LL;
    Lbn = 0LL;
    SectorCountFromLbn = 0LL;
    v17 = -1LL;
    if ( *(_DWORD *)(a3 + 256) != 128
      || !*(_BYTE *)(a3 + 460)
      || (((1 << *(_BYTE *)(a3 + 462)) - 1) & (unsigned __int64)v54) != 0
      || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a3, v54 - 1, 0, &SectorCountFromLbn) )
    {
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v54 - 1, &v56, &Lbn) )
      {
LABEL_21:
        Vbn = v17;
        v11 = v60;
        goto LABEL_22;
      }
    }
    else if ( SectorCountFromLbn <= 0
           || !(unsigned __int8)NtfsLookupAllocation(
                                  a1,
                                  a3,
                                  SectorCountFromLbn - (1LL << *(_BYTE *)(a3 + 462)) + v54 - 1,
                                  &v56,
                                  &Lbn) )
    {
      goto LABEL_21;
    }
    v17 = v56 + 1;
    goto LABEL_21;
  }
LABEL_22:
  NtfsSnapshotScb(a1, a3);
  v18 = *(_QWORD *)(a3 + 496);
  if ( v18 )
  {
    if ( v54 < *(_QWORD *)(v18 + 64) )
      *(_QWORD *)(v18 + 64) = v54;
    v19 = v55 - 1;
    v55 = v19;
    v20 = *(_QWORD *)(a3 + 496);
    if ( v19 > *(_QWORD *)(v20 + 72) )
    {
      if ( v50 )
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v20 + 72) = v19;
    }
  }
  if ( (v12 & 1) == 0 )
    goto LABEL_175;
  v52 = a5;
  if ( v10 )
  {
    v21 = *(unsigned __int16 *)(v10 + 90);
    if ( (_WORD)v21 )
    {
      v22 = -(1 << v21);
      v23 = (v22 & (unsigned __int64)(v54 + (a5 << v21) + (1 << v21) - 1)) - v54;
      if ( v23 < a5 || (__int64)(v22 & (unsigned __int64)(v54 + (a5 << v21) + (1 << v21) - 1)) < v54 )
      {
        v52 = a5;
        v23 = a5;
      }
      else
      {
        v52 = (v22 & (unsigned __int64)(v54 + (a5 << v21) + (1 << v21) - 1)) - v54;
      }
      if ( v54 + v23 > 0xFFFFFFFFLL )
        v52 = a5;
    }
    if ( v21 < 4 )
      *(_WORD *)(v10 + 90) = v21 + 1;
  }
  v24 = *(_QWORD *)(v11 + 4816) - v54;
  if ( v24 >= a5 + (*(__int64 *)(v11 + 304) >> 10) )
    v24 = a5 + (*(__int64 *)(v11 + 304) >> 10);
  if ( v52 > v24 )
    v52 = v24;
  v25 = *(_QWORD *)(a3 + 184);
  v26 = *(_QWORD *)(v25 + 120);
  if ( v26 )
  {
    NtfsGetRemainingQuota(a1, *(_DWORD *)(v25 + 264), &v55, &Lbn, v26 + 16);
    v55 = (unsigned __int64)v55 >> *(_DWORD *)(v11 + 488);
    if ( v52 > v55 )
LABEL_175:
      v52 = a5;
  }
  memset(v67, 0, 0x58uLL);
  v27 = v50;
  if ( v50 && (*(_DWORD *)(a3 + 512) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  while ( 2 )
  {
    while ( Vbn != -1 && !*(_BYTE *)(*(_QWORD *)(a3 + 184) + 232LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL), 0);
      v28 = Vbn;
      v29 = a5;
      v56 = a5;
      if ( a5 + Vbn > *(_QWORD *)(v11 + 296) || a5 + Vbn > *(_QWORD *)(v11 + 5368) )
      {
        Vbn = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
        continue;
      }
      v30 = *(_QWORD *)(a3 + 192);
      IsClearOrSet = 0;
      v53 = 0;
      v32 = v52;
      v61 = v52;
LABEL_53:
      v33 = IsClearOrSet == 0;
      do
      {
        if ( v33 )
          goto LABEL_55;
        if ( v32 == v29 )
          break;
        if ( v32 - v29 <= 16 )
        {
          v32 = v29;
          v61 = v29;
        }
        else
        {
          v32 += (v32 - v29) / -2;
          v61 = v32;
        }
LABEL_55:
        v53 = 0;
        if ( v32 < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v42 = 265968;
            v43 = a1;
            goto LABEL_121;
          }
LABEL_89:
          ExRaiseStatus(-1073741437);
        }
        v34 = v32 + v28;
        if ( v32 + v28 < v28 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
          v43 = 0LL;
          v42 = 265973;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(v43, 0xC0000183, v42);
          goto LABEL_89;
        }
        if ( v34 > *(_QWORD *)(v30 + 5368) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40EF9u);
            v29 = v56;
          }
          goto LABEL_149;
        }
        v35 = NtfsCheckForAvailableSpace(a1, v30, a3, v32, 0);
        if ( NtfsStatusDebugFlags
          && v35
          && v35 != 294
          && v35 - 298 > 1
          && v35 < 0xFFFFFFED
          && v35 != -1073741608
          && v35 != -1073741802
          && v35 != -1073741807
          && v35 + 2147483643 > 1
          && v35 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v35, 0x40EFDu);
        }
        IsClearOrSet = NtfsCheckForAvailableSpace(a1, v30, a3, v32, 0);
        v53 = IsClearOrSet;
        if ( IsClearOrSet >= 0 )
        {
          if ( v34 > *(_QWORD *)(v30 + 296) )
          {
            v29 = v56;
            if ( v32 != v56 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F0Eu);
                v29 = v56;
                IsClearOrSet = -1073741791;
                v53 = -1073741791;
                goto LABEL_53;
              }
LABEL_149:
              IsClearOrSet = -1073741791;
              v53 = -1073741791;
              goto LABEL_53;
            }
          }
          Lbn = 0LL;
          SectorCountFromLbn = 0LL;
          if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v30 + 1864), v28, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
            && (Lbn != -1 || SectorCountFromLbn < v32) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F17u);
            IsClearOrSet = -1073741791;
            v53 = -1073741791;
            v29 = v56;
            goto LABEL_53;
          }
          IsClearOrSet = NtfsRunIsClearOrSet(a1, v30, v28, v32, 0, 0LL);
          v53 = IsClearOrSet;
          if ( IsClearOrSet >= 0 && *(_QWORD *)(v30 + 8144) )
          {
            IsClearOrSet = NtfsSetTPMap(a1, v28, v32, 1);
            v53 = IsClearOrSet;
          }
        }
        v33 = IsClearOrSet == 0;
        v29 = v56;
      }
      while ( IsClearOrSet < 0 );
      if ( IsClearOrSet >= 0 )
      {
        NtfsAllocateBitmapRun((_DWORD *)a1, v30, v28, v32, 0);
        v52 = v32;
        IsClearOrSet = 0;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
      if ( IsClearOrSet >= 0 )
      {
        Clusters = NtfsAllocateClusters(
                     a1,
                     *(_QWORD *)(a3 + 192),
                     a3,
                     v54,
                     v51,
                     v52,
                     (__int64)&Vbn,
                     1,
                     0,
                     0,
                     (__int64)&v52);
        Vbn += v52;
        v27 = v50;
        goto LABEL_69;
      }
      Vbn = -1LL;
      v11 = v60;
      v27 = v50;
    }
    Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 192), a3, v54, v51, a5, 0LL, 0, 0, 0, (__int64)&v52);
LABEL_69:
    if ( Clusters )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(_DWORD *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v67)
        && (*(_DWORD *)(a3 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 67838, v37, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108FELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x108FEu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          67838LL);
      }
      if ( v27 )
      {
        v55 = *(_QWORD *)(a3 + 24);
        NtfsAddAttributeAllocation(a1, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
        {
          v55 = *(_QWORD *)(a3 + 24) - v55;
          v38 = *(_QWORD *)(a3 + 184);
          if ( *(_QWORD *)(v38 + 120) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
              NtfsUpdateFileQuota(a1, v38, &v55, 1);
          }
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, (__int64)&a5, 0);
      }
    }
    else
    {
      v52 = a5;
    }
    if ( FileObject )
    {
      if ( v27 )
      {
        v39 = *((_QWORD *)FileObject + 5);
        if ( v39 )
        {
          if ( *(_QWORD *)(v39 + 8) )
          {
            v40 = FileObject;
            v64 = FileObject;
            if ( v39 != *(_QWORD *)(a3 + 288) + 16LL && a1 )
            {
              NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
              v40 = *(_FILE_OBJECT **)(a3 + 280);
              v64 = v40;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL) )
            {
              if ( (*(_DWORD *)(a3 + 512) & 1) != 0 )
              {
                v47 = *(_OWORD *)(a3 + 24);
                v68 = v47;
                v69 = *(_QWORD *)(a3 + 40);
                v48 = *(_QWORD *)(a3 + 192);
                *(_QWORD *)&v68 = v47 - *(_QWORD *)(v48 + 1952);
                *((_QWORD *)&v68 + 1) = *((_QWORD *)&v47 + 1) - *(_QWORD *)(v48 + 1952);
                NtfsSetCcFileSizes(v40, a3, &v68);
              }
              else
              {
                v41 = CcSetFileSizesEx(v40, (PCC_FILE_SIZES)(a3 + 24));
                if ( v41 < 0 && *(_DWORD *)(a3 + 220) )
                  ExRaiseStatus(v41);
                if ( NtfsStatusDebugFlags
                  && v41
                  && v41 != 294
                  && (unsigned int)(v41 - 298) > 1
                  && (unsigned int)v41 < 0xFFFFFFED
                  && v41 != -1073741608
                  && v41 != -1073741802
                  && v41 != -1073741807
                  && (unsigned int)(v41 + 2147483643) > 1
                  && v41 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v41, 0x516ADu);
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
    if ( v52 < a5 )
    {
      if ( v67[2] )
      {
        CcUnpinData(v67[2]);
        v67[2] = 0LL;
      }
      if ( v67[5] )
      {
        CcUnpinData(v67[5]);
        v67[5] = 0LL;
      }
      if ( v67[9] )
      {
        CcUnpinData(v67[9]);
        v67[9] = 0LL;
      }
      NtfsCheckpointCurrentTransaction(a1);
      v54 += v52;
      a5 -= v52;
      v52 = a5;
      memset(v67, 0, 0x58uLL);
      v44 = *(_QWORD *)(a3 + 496);
      if ( v54 < *(_QWORD *)(v44 + 64) )
        *(_QWORD *)(v44 + 64) = v54;
      v45 = a5 + v54 - 1;
      v55 = v45;
      v46 = *(_QWORD *)(a3 + 496);
      if ( v45 > *(_QWORD *)(v46 + 72) )
      {
        if ( v27 )
          v45 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v46 + 72) = v45;
      }
      v11 = v60;
      continue;
    }
    break;
  }
  if ( *(_BYTE *)(v60 + 10496) )
    NtfsIoPerfCollectBasicData(v60, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 512), 29, QuadPart);
  if ( v67[2] )
  {
    CcUnpinData(v67[2]);
    v67[2] = 0LL;
  }
  if ( v67[5] )
  {
    CcUnpinData(v67[5]);
    v67[5] = 0LL;
  }
  if ( v67[9] )
    CcUnpinData(v67[9]);
}
