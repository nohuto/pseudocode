/*
 * XREFs of NtfsNonCachedIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsIssueBypassIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     LfsCheckWriteThroughIo
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddScbToFspClose
 *     NtfsAllocateFromPerProcessorLookasideList
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeallocateCompressionBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFreeMdl
 *     NtfsFreeToPerProcessorLookasideList
 *     NtfsGetAttributeListSize
 *     NtfsLockFileRange
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPrepareBuffers
 *     NtfsPreProcessIo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseDelayedAllocation
 *     NtfsRestoreMdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateReadWriteDiskCounters
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsNonCachedIo(
        __int64 a1,
        PIRP MasterIrp,
        unsigned __int64 a3,
        LARGE_INTEGER a4,
        unsigned int a5,
        int a6)
{
  int v6; // r12d
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  char v15; // r15
  __int64 v16; // r8
  int v17; // r12d
  __int64 v18; // rcx
  LARGE_INTEGER *v19; // r14
  bool v20; // al
  __int16 v21; // cx
  bool v22; // al
  bool v23; // al
  char v24; // al
  int v25; // r15d
  char v26; // al
  ULONG v27; // r12d
  NTSTATUS v28; // eax
  __int64 v29; // r13
  __int64 QuadPart; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  LARGE_INTEGER v33; // r12
  LARGE_INTEGER v34; // r15
  _QWORD *v35; // rdx
  PIRP v36; // rax
  PIRP AssociatedIrp; // rax
  PIRP v38; // rdx
  void *v39; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v41; // rcx
  __int64 v42; // r15
  void *v43; // rdx
  _ERESOURCE *v44; // rcx
  _DWORD *v45; // rax
  _DEVICE_OBJECT *v46; // rdx
  ULONG64 v47; // rdx
  ULONG64 v48; // rcx
  char v49; // al
  NTSTATUS v50; // edi
  unsigned int v51; // r8d
  NTSTATUS Status; // ecx
  bool v53; // al
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  LONG LowPart; // eax
  NTSTATUS v57; // eax
  int v58; // eax
  LARGE_INTEGER v59; // rdx
  ULONG v60; // edx
  NTSTATUS v61; // eax
  unsigned int v62; // r12d
  unsigned __int32 v63; // edx
  __int64 v64; // r15
  signed int v65; // r13d
  unsigned int v66; // r8d
  unsigned int *v68; // rcx
  size_t v69; // [rsp+78h] [rbp-168h]
  char v70; // [rsp+98h] [rbp-148h]
  char v71; // [rsp+99h] [rbp-147h]
  bool v72; // [rsp+9Ah] [rbp-146h]
  unsigned int v73; // [rsp+9Ch] [rbp-144h] BYREF
  char v74; // [rsp+A0h] [rbp-140h]
  char v75; // [rsp+A1h] [rbp-13Fh]
  char v76; // [rsp+A2h] [rbp-13Eh]
  ULONG v77; // [rsp+A4h] [rbp-13Ch]
  unsigned int v78; // [rsp+A8h] [rbp-138h]
  PIRP v79; // [rsp+B0h] [rbp-130h]
  unsigned int BytesWritten; // [rsp+B8h] [rbp-128h] BYREF
  int BytesWritten_4; // [rsp+BCh] [rbp-124h]
  NTSTATUS v82; // [rsp+C0h] [rbp-120h]
  char v83; // [rsp+C4h] [rbp-11Ch]
  PIRP Irp; // [rsp+C8h] [rbp-118h]
  NTSTATUS v85; // [rsp+D0h] [rbp-110h]
  __int64 v86; // [rsp+D8h] [rbp-108h]
  __int64 v87; // [rsp+E0h] [rbp-100h]
  LARGE_INTEGER *v88; // [rsp+E8h] [rbp-F8h]
  unsigned int v89; // [rsp+F0h] [rbp-F0h]
  PMDL MemoryDescriptorList; // [rsp+F8h] [rbp-E8h]
  int v91; // [rsp+100h] [rbp-E0h]
  unsigned __int64 v92; // [rsp+108h] [rbp-D8h]
  __int64 v93; // [rsp+110h] [rbp-D0h]
  _OWORD v94[8]; // [rsp+118h] [rbp-C8h] BYREF

  v87 = a1;
  Irp = MasterIrp;
  v92 = a3;
  v11 = a5;
  v77 = a5;
  v12 = 0LL;
  v73 = 0;
  v82 = 0;
  MemoryDescriptorList = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v86 = v13;
  v93 = v13;
  v79 = 0LL;
  v71 = 0;
  v75 = 0;
  LOBYTE(BytesWritten_4) = 0;
  v14 = *(_QWORD *)(a1 + 192);
  v72 = v14 && (*(_QWORD *)(v14 + 32) != -1LL || *(_QWORD *)(v14 + 72) != -1LL);
  v85 = STATUS_UNSUCCESSFUL;
  v78 = -1073741823;
  v76 = 0;
  v89 = a5;
  v15 = *(_BYTE *)(a1 + 12) & 1;
  v70 = v15;
  v74 = v15;
  if ( NtfsDiskAccountingEnabled )
  {
    NtfsUpdateReadWriteDiskCounters(a1, MasterIrp, a5);
    v11 = v77;
  }
  if ( *(_BYTE *)(a1 + 32) == 4 )
  {
    v16 = *(_QWORD *)(a3 + 192);
    if ( a3 == *(_QWORD *)(v16 + 72)
      && (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer(v12, &deviosup_c10136, v16, a4.QuadPart, v11);
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      BytesWritten_4 = v6;
      if ( (dword_1400998B8 & 0x200000) != 0 )
      {
        LOBYTE(BytesWritten_4) = 12;
      }
      else if ( a3 == *(_QWORD *)(v13 + 64) && (*(_DWORD *)(v13 + 4) & 0x1000) != 0 )
      {
        v17 = 8;
        if ( LfsCheckWriteThroughIo(*(_QWORD *)(v13 + 232)) )
        {
          v17 = 12;
        }
        BytesWritten_4 = v17;
      }
    }
    v18 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL);
    if ( v18 && ((*(_DWORD *)(v18 + 4) & 1) != 0 || !ClfsLsnInvalid((const CLFS_LSN *)(v18 + 120))) )
    {
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
    }
  }
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 256) == 128
    && (*(_WORD *)(a3 + 460) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 504)
    && *(_QWORD *)(a3 + 632) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC27F3u);
    }
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796659LL);
  }
  v19 = (LARGE_INTEGER *)NtfsAllocateFromPerProcessorLookasideList(NtfsCompressCtxLookasideList);
  v88 = v19;
  if ( !v15 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 64LL) = v19;
  }
  memset(v19, 0, 0xB8uLL);
  memset(v94, 0, sizeof(v94));
  v19[10].QuadPart = (LONGLONG)v94;
  v19[11].LowPart = 8;
  v20 = (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 184) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL));
  LOBYTE(v19[13].LowPart) = v20;
  v22 = *(_BYTE *)(a1 + 32) == 4
     && v15
     && (v21 = *(_WORD *)(a3 + 460), (v21 & 0x80FF) != 0)
     && ((dword_1400998B8 & 0x100) == 0 || !(_BYTE)v21)
     && *(_QWORD *)(a3 + 16)
     && !v72
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  BYTE1(v19[13].LowPart) = v22;
  v23 = *(_BYTE *)(a1 + 32) == 4
     && *(_BYTE *)(a3 + 460)
     && (*(_DWORD *)(a3 + 200) & 0x80000) != 0
     && ((dword_1400998B8 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 184)) <= qword_140099C98);
  BYTE2(v19[13].u.LowPart) = v23;
  v24 = *(_BYTE *)(a1 + 32);
  if ( v24 == 4 && *(_DWORD *)(a3 + 452) )
  {
    goto LABEL_66;
  }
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
  BYTE4(v19[13].QuadPart) = v26;
  MasterIrp->AssociatedIrp.IrpCount = 0;
  if ( (v25 & 4) == 0
    && *(_BYTE *)(a1 + 32) == 4
    && *(_DWORD *)(a3 + 452)
    && *(_BYTE *)(a3 + 460)
    && (*(_DWORD *)(a3 + 512) & 0x4000) == 0
    && (MasterIrp == *(PIRP *)(a1 + 112) || *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)a3, 0, 0, (__int64)&unk_1400641F0, 0LL);
      if ( !*(_DWORD *)(a3 + 208) && !*(_DWORD *)(*(_QWORD *)(a3 + 184) + 268LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0, 0LL);
      }
    }
    v27 = v77;
    MemoryDescriptorList = NtfsLockFileRange(a1, a3, a4, v77);
  }
  else
  {
    v27 = v77;
  }
  if ( *(_BYTE *)(a1 + 32) == 3 && (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
  {
    v28 = STATUS_FT_READ_FROM_COPY;
  }
  else
  {
    v28 = 0;
  }
  v78 = v28;
  MasterIrp->IoStatus.Status = v28;
  *v19 = a4;
  v19[1].LowPart = v27;
  v19[2] = a4;
  v19[3].QuadPart = a4.QuadPart + v27;
  v29 = v86;
  while ( 1 )
  {
    QuadPart = v19[2].QuadPart;
    v31 = v19[3].QuadPart;
    if ( v31 <= QuadPart )
    {
      break;
    }
    v32 = v31 - QuadPart;
    if ( v32 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v29 + 4808)) )
    {
      LODWORD(v32) = -2 * *(_DWORD *)(v29 + 4808);
    }
    v75 = 0;
    LODWORD(v69) = v32;
    BytesWritten = NtfsPrepareBuffers(a1, MasterIrp, a3, QuadPart, v69, v25, (int *)&v73, (__int64)v19);
    v71 = 1;
    v33.QuadPart = v19[2].QuadPart + BytesWritten;
    v34 = v19[3];
    v86 = v34.QuadPart;
    if ( (MasterIrp->Flags & 2) != 0 )
    {
      v35 = (_QWORD *)(*(_QWORD *)(v29 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
      if ( *(_DWORD *)(a3 + 256) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v29 + 64) )
        {
          if ( *(_BYTE *)(a1 + 32) == 4 )
          {
            v35[12] += v73;
          }
          else
          {
            v35[9] += v73;
          }
        }
      }
      else if ( *(_BYTE *)(a1 + 32) == 4 )
      {
        v35[6] += v73;
      }
      else
      {
        v35[3] += v73;
      }
    }
    if ( v70 )
    {
      goto LABEL_116;
    }
    if ( v33.QuadPart >= v34.QuadPart )
    {
      if ( !v73 )
      {
        v36 = v79;
        if ( !v79 )
        {
          goto LABEL_117;
        }
      }
      v41 = *(_QWORD *)(a1 + 208);
      if ( (*(_BYTE *)(v41 + 48) & 3) == 0 && (*(_DWORD *)v41 & 0x10000) == 0 )
      {
        IoGetIoPriorityHint(MasterIrp);
        v42 = *(_QWORD *)(a1 + 208);
        v43 = (void *)(*(_QWORD *)(v42 + 48) | 3LL);
        *(_QWORD *)(v42 + 48) = v43;
        v44 = *(_ERESOURCE **)(v42 + 40);
        if ( v44 )
        {
          ExSetResourceOwnerPointerEx(v44, v43, 1u);
        }
        if ( (struct _KTHREAD *)qword_140099AC0 == KeGetCurrentThread() )
        {
          qword_140099AC0 = *(_QWORD *)(v42 + 48);
        }
        else if ( *(struct _KTHREAD **)(*(_QWORD *)(v29 + 5512) + 8LL) == KeGetCurrentThread() )
        {
          *(_QWORD *)(*(_QWORD *)(v29 + 5512) + 8LL) = *(_QWORD *)(v42 + 48);
        }
        v34.QuadPart = v86;
      }
      goto LABEL_116;
    }
    v36 = v79;
    if ( !v79 )
    {
      AssociatedIrp = IoMakeAssociatedIrpEx(
                        MasterIrp,
                        MasterIrp->Tail.Overlay.CurrentStackLocation->DeviceObject,
                        *(_BYTE *)(*(_QWORD *)(v29 + 224) + 76LL) + 1);
      v38 = AssociatedIrp;
      v79 = AssociatedIrp;
      if ( !AssociatedIrp )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2913u);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796947LL);
      }
      v39 = *(void **)(*(_QWORD *)(a1 + 208) + 88LL);
      CurrentStackLocation = AssociatedIrp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
      CurrentStackLocation[-1].Context = v39;
      CurrentStackLocation[-1].Control = 0;
      CurrentStackLocation[-1].Control = 64;
      CurrentStackLocation[-1].Control = -64;
      CurrentStackLocation[-1].Control = -32;
      --v38->CurrentLocation;
      --v38->Tail.Overlay.CurrentStackLocation;
      NtfsPreProcessIo(a1, MasterIrp, 1u);
LABEL_116:
      v36 = v79;
    }
LABEL_117:
    if ( v73 )
    {
      v45 = *(_DWORD **)(a1 + 208);
      if ( v45 && (*v45 & 0x1000) != 0 )
      {
        v46 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v29 + 11784) + 48LL);
      }
      else
      {
        v46 = *(_DEVICE_OBJECT **)(v29 + 224);
      }
      NtfsMultipleAsync(a1, v46, a3, (__int64)MasterIrp, v73, v19[10].QuadPart);
      v75 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v47 = 0LL;
        if ( *(_BYTE *)(a1 + 32) == 4 )
        {
          v47 = BytesWritten;
        }
        v48 = BytesWritten;
        if ( *(_BYTE *)(a1 + 32) == 4 )
        {
          v48 = 0LL;
        }
        FsRtlUpdateDiskCounters(v48, v47);
      }
      v49 = v70;
      if ( !v70 )
      {
        if ( v33.QuadPart >= v34.QuadPart )
        {
          goto LABEL_130;
        }
        goto LABEL_161;
      }
      NtfsWaitOnIo(a1, MasterIrp, a3);
      if ( (**(_DWORD **)(a1 + 208) & 0xC000) == 0xC000 && v73 == 1 )
      {
        v51 = *(_DWORD *)v19[10].QuadPart;
        if ( v51 )
        {
          NtfsRestoreMdl(a1, (__int64)MasterIrp->MdlAddress, v51);
          v71 = 0;
        }
      }
      Status = MasterIrp->IoStatus.Status;
      v53 = Status == STATUS_DEVICE_NOT_READY
         || Status == STATUS_IO_TIMEOUT
         || Status == STATUS_MEDIA_WRITE_PROTECTED
         || (unsigned int)(Status + 1073741806) <= 2
         || Status == STATUS_VERIFY_REQUIRED;
      if ( !v53
        || ((Thread = MasterIrp->Tail.Overlay.Thread) == 0LL || !IoGetDeviceToVerify(Thread)
          ? (CurrentThread = KeGetCurrentThread())
          : (CurrentThread = MasterIrp->Tail.Overlay.Thread),
            IoSetDeviceToVerify(CurrentThread, 0LL),
            Status = MasterIrp->IoStatus.Status,
            Status != STATUS_VERIFY_REQUIRED) )
      {
        if ( (Status <= -1 || (unsigned int)(Status - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 32) != 4 || MasterIrp == *(PIRP *)(a1 + 112)) )
        {
          NtfsFixDataError(a1, a3, MasterIrp, v19[2].QuadPart, BytesWritten, BytesWritten_4, a6);
        }
LABEL_160:
        v49 = v70;
LABEL_161:
        if ( !v49 )
        {
          goto LABEL_174;
        }
        goto LABEL_162;
      }
      BytesWritten = 0;
      if ( (int)NtfsPerformVerifyOperation(a1, v29, &BytesWritten) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        ClearFlagInterlocked((unsigned int *)(v29 + 4), 65537);
        SetFlagInterlocked(v68, 0x8000000u);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000098, 0xC2A2Bu);
        }
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 797227LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 248) + 16LL) + 48LL) &= ~2u;
      MasterIrp->IoStatus.Status = v78;
      LowPart = v19[9].LowPart;
      v19[8].HighPart = LowPart;
      if ( *(_BYTE *)(a1 + 32) == 4 && *(PIRP *)(a1 + 112) == MasterIrp && !LowPart && BYTE4(v19[13].QuadPart) )
      {
        BYTE5(v19[13].QuadPart) = 0;
      }
      v25 = a6;
    }
    else
    {
      if ( v33.QuadPart < v34.QuadPart )
      {
        goto LABEL_160;
      }
      if ( v36 )
      {
LABEL_130:
        v50 = STATUS_PENDING;
        goto LABEL_198;
      }
      v70 = 1;
      v74 = 1;
LABEL_162:
      if ( MasterIrp->IoStatus.Status < 0 )
      {
        goto LABEL_179;
      }
      if ( BYTE4(v19[13].QuadPart) )
      {
        v57 = NtfsFinishBuffers(a1, MasterIrp, a3, v19[2].QuadPart, BytesWritten, v73, (__int64)v19);
        if ( v57 < 0 )
        {
          MasterIrp->IoStatus.Status = v57;
        }
      }
      v58 = MasterIrp->IoStatus.Status;
      if ( v58 < 0 || v33.QuadPart >= v34.QuadPart )
      {
LABEL_179:
        v25 = a6;
        break;
      }
      if ( v76 )
      {
        MasterIrp->IoStatus.Status = v85;
        IoSetMasterIrpStatus(MasterIrp, v58);
      }
      else
      {
        v76 = 1;
        v83 = 1;
        v85 = v58;
        v91 = v58;
      }
LABEL_174:
      v59.QuadPart = BytesWritten + v19[2].QuadPart;
      v19[2] = v59;
      if ( v59.QuadPart > v19->QuadPart )
      {
        v60 = v59.LowPart - v19->QuadPart;
        if ( v60 >= v19[1].LowPart )
        {
          v60 = v19[1].LowPart;
        }
        v19[8].LowPart = v60;
      }
      v25 = a6;
    }
  }
  v61 = MasterIrp->IoStatus.Status;
  if ( v61 >= 0 && (unsigned int)(v61 - 1073741834) > 1 && (*(_DWORD *)(a3 + 512) & 8) != 0 && *(_BYTE *)(a1 + 32) == 3 )
  {
    v62 = v77;
    if ( !NtfsVerifyAndRevertUsaBlock(a1, a3, MasterIrp, 0LL, 0, v77, v19[2].QuadPart) )
    {
      NtfsFixDataError(a1, a3, MasterIrp, v19[2].QuadPart, v62, BytesWritten_4, v25);
    }
  }
  v63 = MasterIrp->IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && v63
    && v63 != 294
    && v63 - 298 > 1
    && v63 < 0xFFFFFFED
    && v63 != -1073741802
    && v63 + 2147483643 > 1
    && v63 != -1073741807
    && v63 != 259
    && v63 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v63, 0xC2AF5u);
  }
  v50 = MasterIrp->IoStatus.Status;
LABEL_198:
  v82 = v50;
  v64 = (__int64)v79;
  if ( v79 )
  {
    v65 = v78;
    if ( NtfsStatusDebugFlags
      && v78
      && v78 != 294
      && v78 - 298 > 1
      && v78 < 0xFFFFFFED
      && v78 != -1073741802
      && v78 + 2147483643 > 1
      && v78 != -1073741807
      && v78 != 259
      && v78 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v78, 0xC2B3Cu);
    }
    NtfsExtendedCompleteRequestInternal(0LL, v64, v65, 1, v65 >= 0);
    if ( a1 && *(_QWORD *)(a1 + 112) == v64 )
    {
      *(_QWORD *)(a1 + 112) = 0LL;
    }
  }
  if ( v71 )
  {
    if ( v70 )
    {
      if ( v73 == 1 && (**(_DWORD **)(a1 + 208) & 0xC000) == 0xC000 )
      {
        v66 = *(_DWORD *)v19[10].QuadPart;
        if ( v66 )
        {
          NtfsRestoreMdl(a1, (__int64)MasterIrp->MdlAddress, v66);
        }
      }
    }
  }
  if ( MemoryDescriptorList )
  {
    NtfsFreeMdl(MemoryDescriptorList);
  }
  if ( !v72 )
  {
    NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( v50 != STATUS_PENDING )
  {
    NtfsDeallocateCompressionBuffer(a1, MasterIrp, (__int64)v19, 0);
    NtfsFreeToPerProcessorLookasideList(NtfsCompressCtxLookasideList, (__int64)v19);
  }
  if ( v70 && v50 >= 0 )
  {
    MasterIrp->IoStatus.Information = v77;
  }
  if ( NtfsStatusDebugFlags
    && v50
    && v50 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(v50 - 298) > 1
    && (unsigned int)v50 < 0xFFFFFFED
    && v50 != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(v50 + 2147483643) > 1
    && v50 != STATUS_END_OF_FILE
    && v50 != STATUS_PENDING
    && v50 != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v50, 0xC2BC1u);
  }
  return (unsigned int)v50;
}
