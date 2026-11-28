/*
 * XREFs of NtfsNonCachedIo @ 0x1401595D0
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x14001C830 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x14015A6A8 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsFreeMdl @ 0x140009450 (NtfsFreeMdl.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAllocateFromPerProcessorLookasideList @ 0x14001DF50 (NtfsAllocateFromPerProcessorLookasideList.c)
 *     NtfsFreeToPerProcessorLookasideList @ 0x14001E490 (NtfsFreeToPerProcessorLookasideList.c)
 *     NtfsPreProcessIo @ 0x140020190 (NtfsPreProcessIo.c)
 *     NtfsUpdateReadWriteDiskCounters @ 0x140020B50 (NtfsUpdateReadWriteDiskCounters.c)
 *     NtfsLockFileRange @ 0x14002AED0 (NtfsLockFileRange.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsRestoreMdl @ 0x140039318 (NtfsRestoreMdl.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1401F91D0 (NtfsMultipleAsync.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 *     LfsCheckWriteThroughIo @ 0x140224A5C (LfsCheckWriteThroughIo.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, __int64 *Irp, __int64 a3, unsigned __int64 a4, unsigned int a5, int a6)
{
  int v6; // r12d
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  char v15; // r15
  __int64 v16; // r8
  int v17; // r12d
  const CLFS_LSN *v18; // rcx
  _QWORD *v19; // r14
  bool v20; // al
  __int16 v21; // cx
  bool v22; // al
  bool v23; // al
  char v24; // al
  int v25; // r15d
  char v26; // al
  int v27; // r8d
  ULONG v28; // r12d
  unsigned int v29; // eax
  __int64 v30; // r13
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r12
  __int64 v35; // r15
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 AssociatedIrp; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r15
  void *v44; // rdx
  struct _ERESOURCE *v45; // rcx
  _DWORD *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  char v50; // al
  unsigned int v51; // edi
  unsigned int v52; // r8d
  int v53; // ecx
  bool v54; // al
  struct _KTHREAD *v55; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int v57; // eax
  int v58; // eax
  int v59; // eax
  __int64 v60; // rdx
  unsigned int v61; // edx
  int v62; // eax
  unsigned int v63; // r12d
  unsigned int v64; // edx
  __int64 v65; // r15
  int v66; // r13d
  unsigned int v67; // r8d
  unsigned int *v69; // rcx
  size_t v70; // [rsp+78h] [rbp-168h]
  char v71; // [rsp+98h] [rbp-148h]
  char v72; // [rsp+99h] [rbp-147h]
  bool v73; // [rsp+9Ah] [rbp-146h]
  unsigned int v74; // [rsp+9Ch] [rbp-144h] BYREF
  char v75; // [rsp+A0h] [rbp-140h]
  char v76; // [rsp+A1h] [rbp-13Fh]
  char v77; // [rsp+A2h] [rbp-13Eh]
  ULONG v78; // [rsp+A4h] [rbp-13Ch]
  unsigned int v79; // [rsp+A8h] [rbp-138h]
  __int64 v80; // [rsp+B0h] [rbp-130h]
  int v81; // [rsp+B8h] [rbp-128h]
  int v82; // [rsp+BCh] [rbp-124h]
  unsigned int v83; // [rsp+C0h] [rbp-120h]
  char v84; // [rsp+C4h] [rbp-11Ch]
  PIRP Irpa; // [rsp+C8h] [rbp-118h]
  int v86; // [rsp+D0h] [rbp-110h]
  __int64 v87; // [rsp+D8h] [rbp-108h]
  __int64 v88; // [rsp+E0h] [rbp-100h]
  _QWORD *v89; // [rsp+E8h] [rbp-F8h]
  unsigned int v90; // [rsp+F0h] [rbp-F0h]
  PMDL MemoryDescriptorList; // [rsp+F8h] [rbp-E8h]
  int v92; // [rsp+100h] [rbp-E0h]
  __int64 v93; // [rsp+108h] [rbp-D8h]
  __int64 v94; // [rsp+110h] [rbp-D0h]
  _OWORD v95[8]; // [rsp+118h] [rbp-C8h] BYREF

  v88 = a1;
  Irpa = (PIRP)Irp;
  v93 = a3;
  v11 = a5;
  v78 = a5;
  v12 = 0LL;
  v74 = 0;
  v83 = 0;
  MemoryDescriptorList = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v87 = v13;
  v94 = v13;
  v80 = 0LL;
  v72 = 0;
  v76 = 0;
  LOBYTE(v82) = 0;
  v14 = *(_QWORD *)(a1 + 192);
  v73 = v14 && (*(_QWORD *)(v14 + 32) != -1LL || *(_QWORD *)(v14 + 72) != -1LL);
  v86 = -1073741823;
  v79 = -1073741823;
  v77 = 0;
  v90 = a5;
  v15 = *(_BYTE *)(a1 + 12) & 1;
  v71 = v15;
  v75 = v15;
  if ( NtfsDiskAccountingEnabled )
  {
    NtfsUpdateReadWriteDiskCounters(a1, (__int64)Irp, a5);
    v11 = v78;
  }
  if ( *(_BYTE *)(a1 + 32) == 4 )
  {
    v16 = *(_QWORD *)(a3 + 192);
    if ( a3 == *(_QWORD *)(v16 + 72)
      && (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer(v12, &deviosup_c10136, v16, a4, v11);
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v82 = v6;
      if ( (dword_1400998B8 & 0x200000) != 0 )
      {
        LOBYTE(v82) = 12;
      }
      else if ( a3 == *(_QWORD *)(v13 + 64) && (*(_DWORD *)(v13 + 4) & 0x1000) != 0 )
      {
        v17 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v13 + 232)) )
          v17 = 12;
        v82 = v17;
      }
    }
    v18 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 184) + 328LL);
    if ( v18 && ((v18->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v18 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 256) == 128
    && (*(_WORD *)(a3 + 460) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 504)
    && *(_QWORD *)(a3 + 632) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC27F3u);
    NtfsRaiseStatusInternal(a1, 3221227536LL, 0LL, 0LL, 796659LL);
  }
  v19 = NtfsAllocateFromPerProcessorLookasideList(NtfsCompressCtxLookasideList);
  v89 = v19;
  if ( !v15 )
    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 64LL) = v19;
  memset(v19, 0, 0xB8uLL);
  memset(v95, 0, sizeof(v95));
  v19[10] = v95;
  *((_DWORD *)v19 + 22) = 8;
  v20 = (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 184) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL));
  *((_BYTE *)v19 + 104) = v20;
  v22 = *(_BYTE *)(a1 + 32) == 4
     && v15
     && (v21 = *(_WORD *)(a3 + 460), (v21 & 0x80FF) != 0)
     && ((dword_1400998B8 & 0x100) == 0 || !(_BYTE)v21)
     && *(_QWORD *)(a3 + 16)
     && !v73
     && (*(_DWORD *)(a1 + 16) & 0x40000LL) == 0;
  *((_BYTE *)v19 + 105) = v22;
  v23 = *(_BYTE *)(a1 + 32) == 4
     && *(_BYTE *)(a3 + 460)
     && (*(_DWORD *)(a3 + 200) & 0x80000) != 0
     && ((dword_1400998B8 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 184)) <= qword_140099C98);
  *((_BYTE *)v19 + 106) = v23;
  v24 = *(_BYTE *)(a1 + 32);
  if ( v24 == 4 && *(_DWORD *)(a3 + 452) )
    goto LABEL_66;
  if ( v24 == 3 )
  {
    if ( !*(_BYTE *)(a3 + 460) || !*(_DWORD *)(a3 + 452) )
    {
      v25 = a6;
      if ( *(_QWORD *)(a3 + 504) && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
      {
        v26 = 1;
        goto LABEL_69;
      }
      goto LABEL_68;
    }
LABEL_66:
    v25 = a6;
    v26 = 1;
    goto LABEL_69;
  }
  v25 = a6;
LABEL_68:
  v26 = 0;
LABEL_69:
  *((_BYTE *)v19 + 108) = v26;
  *((_DWORD *)Irp + 6) = 0;
  if ( (v25 & 4) == 0
    && *(_BYTE *)(a1 + 32) == 4
    && *(_DWORD *)(a3 + 452)
    && *(_BYTE *)(a3 + 460)
    && (*(_DWORD *)(a3 + 512) & 0x4000) == 0
    && (Irp == *(__int64 **)(a1 + 112) || *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&unk_1400641F0, 0LL);
      if ( !*(_DWORD *)(a3 + 208) && !*(_DWORD *)(*(_QWORD *)(a3 + 184) + 268LL) )
      {
        LOBYTE(v27) = 1;
        NtfsAddScbToFspClose(a1, a3, v27, 0, 0LL);
      }
    }
    v28 = v78;
    MemoryDescriptorList = NtfsLockFileRange(a1, a3, a4, v78);
  }
  else
  {
    v28 = v78;
  }
  if ( *(_BYTE *)(a1 + 32) == 3 && (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
    v29 = 1073741877;
  else
    v29 = 0;
  v79 = v29;
  *((_DWORD *)Irp + 12) = v29;
  *v19 = a4;
  *((_DWORD *)v19 + 2) = v28;
  v19[2] = a4;
  v19[3] = a4 + v28;
  v30 = v87;
  while ( 1 )
  {
    v31 = v19[2];
    v32 = v19[3];
    if ( v32 <= v31 )
      break;
    v33 = v32 - v31;
    if ( v33 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v30 + 4808)) )
      LODWORD(v33) = -2 * *(_DWORD *)(v30 + 4808);
    v76 = 0;
    LODWORD(v70) = v33;
    v81 = NtfsPrepareBuffers(a1, (int)Irp, a3, v70, v25, (__int64)&v74, (__int64)v19);
    v72 = 1;
    v34 = v19[2] + (unsigned int)v81;
    v35 = v19[3];
    v87 = v35;
    if ( (Irp[2] & 2) != 0 )
    {
      v36 = (_QWORD *)(*(_QWORD *)(v30 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
      if ( *(_DWORD *)(a3 + 256) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v30 + 64) )
        {
          if ( *(_BYTE *)(a1 + 32) == 4 )
            v36[12] += v74;
          else
            v36[9] += v74;
        }
      }
      else if ( *(_BYTE *)(a1 + 32) == 4 )
      {
        v36[6] += v74;
      }
      else
      {
        v36[3] += v74;
      }
    }
    if ( v71 )
      goto LABEL_116;
    if ( v34 >= v35 )
    {
      if ( !v74 )
      {
        v37 = v80;
        if ( !v80 )
          goto LABEL_117;
      }
      v42 = *(_QWORD *)(a1 + 208);
      if ( (*(_BYTE *)(v42 + 48) & 3) == 0 && (*(_DWORD *)v42 & 0x10000) == 0 )
      {
        IoGetIoPriorityHint((PIRP)Irp);
        v43 = *(_QWORD *)(a1 + 208);
        v44 = (void *)(*(_QWORD *)(v43 + 48) | 3LL);
        *(_QWORD *)(v43 + 48) = v44;
        v45 = *(struct _ERESOURCE **)(v43 + 40);
        if ( v45 )
          ExSetResourceOwnerPointerEx(v45, v44, 1u);
        if ( (struct _KTHREAD *)qword_140099AC0 == KeGetCurrentThread() )
        {
          qword_140099AC0 = *(_QWORD *)(v43 + 48);
        }
        else if ( *(struct _KTHREAD **)(*(_QWORD *)(v30 + 5512) + 8LL) == KeGetCurrentThread() )
        {
          *(_QWORD *)(*(_QWORD *)(v30 + 5512) + 8LL) = *(_QWORD *)(v43 + 48);
        }
        v35 = v87;
      }
      goto LABEL_116;
    }
    v37 = v80;
    if ( !v80 )
    {
      AssociatedIrp = IoMakeAssociatedIrpEx(
                        Irp,
                        *(_QWORD *)(Irp[23] + 40),
                        (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v30 + 224) + 76LL) + 1));
      v39 = AssociatedIrp;
      v80 = AssociatedIrp;
      if ( !AssociatedIrp )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2913u);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 796947LL);
      }
      v40 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 88LL);
      v41 = *(_QWORD *)(AssociatedIrp + 184);
      *(_QWORD *)(v41 - 16) = NtfsAssociatedIrpCompletionRoutine;
      *(_QWORD *)(v41 - 8) = v40;
      *(_BYTE *)(v41 - 69) = 0;
      *(_BYTE *)(v41 - 69) = 64;
      *(_BYTE *)(v41 - 69) = -64;
      *(_BYTE *)(v41 - 69) = -32;
      --*(_BYTE *)(v39 + 67);
      *(_QWORD *)(v39 + 184) -= 72LL;
      NtfsPreProcessIo(a1, (__int64)Irp, 1u);
LABEL_116:
      v37 = v80;
    }
LABEL_117:
    if ( v74 )
    {
      v46 = *(_DWORD **)(a1 + 208);
      if ( v46 && (*v46 & 0x1000) != 0 )
        v47 = *(_QWORD *)(*(_QWORD *)(v30 + 11784) + 48LL);
      else
        v47 = *(_QWORD *)(v30 + 224);
      NtfsMultipleAsync(a1, v47, a3, (_DWORD)Irp, v74, v19[10]);
      v76 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v48 = 0LL;
        if ( *(_BYTE *)(a1 + 32) == 4 )
          v48 = (unsigned int)v81;
        v49 = (unsigned int)v81;
        if ( *(_BYTE *)(a1 + 32) == 4 )
          v49 = 0LL;
        FsRtlUpdateDiskCounters(v49, v48);
      }
      v50 = v71;
      if ( !v71 )
      {
        if ( v34 >= v35 )
          goto LABEL_130;
        goto LABEL_161;
      }
      NtfsWaitOnIo(a1, (_IRP *)Irp, a3);
      if ( (**(_DWORD **)(a1 + 208) & 0xC000) == 0xC000 && v74 == 1 )
      {
        v52 = *(_DWORD *)v19[10];
        if ( v52 )
        {
          NtfsRestoreMdl(a1, Irp[1], v52);
          v72 = 0;
        }
      }
      v53 = *((_DWORD *)Irp + 12);
      v54 = v53 == -1073741661
         || v53 == -1073741643
         || v53 == -1073741662
         || (unsigned int)(v53 + 1073741806) <= 2
         || v53 == -2147483626;
      if ( !v54
        || ((v55 = (struct _KTHREAD *)Irp[19]) == 0LL || !IoGetDeviceToVerify(v55)
          ? (CurrentThread = KeGetCurrentThread())
          : (CurrentThread = (struct _KTHREAD *)Irp[19]),
            IoSetDeviceToVerify(CurrentThread, 0LL),
            v53 = *((_DWORD *)Irp + 12),
            v53 != -2147483626) )
      {
        if ( (v53 <= -1 || (unsigned int)(v53 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 32) != 4 || Irp == *(__int64 **)(a1 + 112)) )
        {
          NtfsFixDataError(a1, a3, (__int64)Irp, v19[2], v81, v82, a6);
        }
LABEL_160:
        v50 = v71;
LABEL_161:
        if ( !v50 )
          goto LABEL_174;
        goto LABEL_162;
      }
      v81 = 0;
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        ClearFlagInterlocked((unsigned int *)(v30 + 4), 65537);
        SetFlagInterlocked(v69, 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000098, 0xC2A2Bu);
        NtfsRaiseStatusInternal(a1, 3221225624LL, 0LL, 0LL, 797227LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 248) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)Irp + 12) = v79;
      v57 = *((_DWORD *)v19 + 18);
      *((_DWORD *)v19 + 17) = v57;
      if ( *(_BYTE *)(a1 + 32) == 4 && *(__int64 **)(a1 + 112) == Irp && !v57 && *((_BYTE *)v19 + 108) )
        *((_BYTE *)v19 + 109) = 0;
      v25 = a6;
    }
    else
    {
      if ( v34 < v35 )
        goto LABEL_160;
      if ( v37 )
      {
LABEL_130:
        v51 = 259;
        goto LABEL_198;
      }
      v71 = 1;
      v75 = 1;
LABEL_162:
      if ( *((int *)Irp + 12) < 0 )
        goto LABEL_179;
      if ( *((_BYTE *)v19 + 108) )
      {
        v58 = NtfsFinishBuffers(a1, v81, v74, (__int64)v19);
        if ( v58 < 0 )
          *((_DWORD *)Irp + 12) = v58;
      }
      v59 = *((_DWORD *)Irp + 12);
      if ( v59 < 0 || v34 >= v35 )
      {
LABEL_179:
        v25 = a6;
        break;
      }
      if ( v77 )
      {
        *((_DWORD *)Irp + 12) = v86;
        IoSetMasterIrpStatus(Irp, (unsigned int)v59);
      }
      else
      {
        v77 = 1;
        v84 = 1;
        v86 = v59;
        v92 = v59;
      }
LABEL_174:
      v60 = (unsigned int)v81 + v19[2];
      v19[2] = v60;
      if ( v60 > *v19 )
      {
        v61 = v60 - *v19;
        if ( v61 >= *((_DWORD *)v19 + 2) )
          v61 = *((_DWORD *)v19 + 2);
        *((_DWORD *)v19 + 16) = v61;
      }
      v25 = a6;
    }
  }
  v62 = *((_DWORD *)Irp + 12);
  if ( v62 >= 0 && (unsigned int)(v62 - 1073741834) > 1 && (*(_DWORD *)(a3 + 512) & 8) != 0 && *(_BYTE *)(a1 + 32) == 3 )
  {
    v63 = v78;
    if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, (_DWORD)Irp, 0, 0, v78, v19[2]) )
      NtfsFixDataError(a1, a3, (__int64)Irp, v19[2], v63, v82, v25);
  }
  v64 = *((_DWORD *)Irp + 12);
  if ( NtfsStatusDebugFlags
    && v64
    && v64 != 294
    && v64 - 298 > 1
    && v64 < 0xFFFFFFED
    && v64 != -1073741802
    && v64 + 2147483643 > 1
    && v64 != -1073741807
    && v64 != 259
    && v64 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v64, 0xC2AF5u);
  }
  v51 = *((_DWORD *)Irp + 12);
LABEL_198:
  v83 = v51;
  v65 = v80;
  if ( v80 )
  {
    v66 = v79;
    if ( NtfsStatusDebugFlags
      && v79
      && v79 != 294
      && v79 - 298 > 1
      && v79 < 0xFFFFFFED
      && v79 != -1073741802
      && v79 + 2147483643 > 1
      && v79 != -1073741807
      && v79 != 259
      && v79 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v79, 0xC2B3Cu);
    }
    NtfsExtendedCompleteRequestInternal(0LL, v65, v66, 1u, v66 >= 0);
    if ( a1 && *(_QWORD *)(a1 + 112) == v65 )
      *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( v72 )
  {
    if ( v71 )
    {
      if ( v74 == 1 && (**(_DWORD **)(a1 + 208) & 0xC000) == 0xC000 )
      {
        v67 = *(_DWORD *)v19[10];
        if ( v67 )
          NtfsRestoreMdl(a1, Irp[1], v67);
      }
    }
  }
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v73 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v51 != 259 )
  {
    NtfsDeallocateCompressionBuffer(a1, (__int64)Irp, (__int64)v19, 0);
    NtfsFreeToPerProcessorLookasideList(NtfsCompressCtxLookasideList, (__int64)v19);
  }
  if ( v71 && (v51 & 0x80000000) == 0 )
    Irp[7] = v78;
  if ( NtfsStatusDebugFlags
    && v51
    && v51 != 294
    && v51 - 298 > 1
    && v51 < 0xFFFFFFED
    && v51 != -1073741802
    && v51 + 2147483643 > 1
    && v51 != -1073741807
    && v51 != 259
    && v51 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v51, 0xC2BC1u);
  }
  return v51;
}
