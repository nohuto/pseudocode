/*
 * XREFs of NtfsPagingFileIo @ 0x140016E90
 * Callers:
 *     NtfsPagingFileIoCallout @ 0x140015FF0 (NtfsPagingFileIoCallout.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x140032F64 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003AEF8 (NtfsIoFailurePostFileObjectError.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

void __fastcall NtfsPagingFileIo(__int64 Irp, unsigned __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // rdi
  SIZE_T v7; // r12
  unsigned __int64 CurrentProcessId; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v10; // cl
  unsigned int v11; // r14d
  unsigned int v12; // edi
  PEPROCESS ThreadProcess; // rax
  unsigned int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // esi
  char v17; // cl
  __int64 v18; // r14
  __int64 v19; // rcx
  _BYTE *v20; // rsi
  PIRP TopLevelIrp; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  PVOID PoolWithTag; // r11
  __int64 v25; // rdx
  __int64 v26; // rcx
  PVOID v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  struct _MDL *Mdl; // rax
  struct _MDL *v31; // r14
  ULONG v32; // esi
  struct _FAST_MUTEX *v33; // rax
  unsigned int v34; // r14d
  int v35; // edi
  PVOID v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rax
  bool v39; // zf
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rsi
  char v43; // di
  int v44; // eax
  __int64 v45; // r8
  int v46; // ecx
  int v47; // r8d
  void *v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  PVOID v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  ULONG v56; // esi
  __int64 AssociatedIrp; // rax
  __int64 v58; // r14
  _QWORD *v59; // rax
  _QWORD *v60; // rcx
  struct _MDL *v61; // rax
  struct _MDL *v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  char v65; // r8
  __int64 v66; // rcx
  char v67; // al
  char v68; // al
  __int64 v69; // rdx
  int v70; // ecx
  __int64 v71; // r8
  int v72; // ecx
  int v73; // r8d
  void *v74; // rdx
  char v75; // di
  __int64 *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  NTSTATUS v79; // ecx
  int v80; // ecx
  __int64 v81; // rcx
  _IRP *v82; // rbx
  __int64 v83; // rcx
  struct _MDL *v84; // rcx
  __int64 v85; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-158h]
  __int64 v87; // [rsp+50h] [rbp-128h]
  __int64 v88; // [rsp+58h] [rbp-120h] BYREF
  __int128 v89; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v90; // [rsp+70h] [rbp-108h]
  int v91; // [rsp+74h] [rbp-104h]
  PVOID VirtualAddress; // [rsp+78h] [rbp-100h]
  __int64 v93; // [rsp+80h] [rbp-F8h] BYREF
  int v94[2]; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE *v95; // [rsp+90h] [rbp-E8h]
  __int64 v96; // [rsp+98h] [rbp-E0h]
  int v97[2]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-D0h]
  struct _MDL *v99; // [rsp+B0h] [rbp-C8h]
  __int64 v100; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-98h]
  unsigned __int64 v104; // [rsp+E8h] [rbp-90h]
  __int64 v105; // [rsp+F0h] [rbp-88h]
  __int64 v106; // [rsp+F8h] [rbp-80h]
  struct _MDL TargetMdl; // [rsp+100h] [rbp-78h] BYREF
  __int64 v108; // [rsp+130h] [rbp-48h]
  __int64 v109; // [rsp+138h] [rbp-40h]
  int v110; // [rsp+180h] [rbp+8h] BYREF
  int v111; // [rsp+188h] [rbp+10h] BYREF
  __int64 v112; // [rsp+190h] [rbp+18h]
  unsigned int v113; // [rsp+198h] [rbp+20h]

  v4 = 0;
  v100 = 0LL;
  *(_QWORD *)v94 = 0LL;
  *(_QWORD *)v97 = 0LL;
  v5 = *(_QWORD *)(a2 + 192);
  v99 = 0LL;
  v101 = *(_QWORD *)(Irp + 8);
  v89 = 0LL;
  v87 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v103 = 0LL;
  VirtualAddress = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
  v6 = *(_QWORD *)(Irp + 184);
  v88 = *(_QWORD *)(v6 + 24);
  v7 = *(unsigned int *)(v6 + 8);
  if ( !(_DWORD)v7 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, Irp, 0, Irp != 0, 1);
    return;
  }
  if ( *(_BYTE *)(Irp + 67) > *(_BYTE *)(Irp + 66)
    || (*(_BYTE *)(v6 + 3) & 1) != 0
    || (LODWORD(CurrentProcessId) = IoGetRequestorProcessId((PIRP)Irp), !(_DWORD)CurrentProcessId) )
  {
    CurrentProcessId = (unsigned __int64)PsGetCurrentProcessId();
  }
  else
  {
    CurrentProcessId = (unsigned int)CurrentProcessId;
  }
  v104 = CurrentProcessId;
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = 0;
    if ( *(_BYTE *)v6 == 4 )
    {
      v10 = 1;
      v110 = 1;
    }
    else
    {
      v110 = 0;
    }
    v11 = v10 ^ 1;
    if ( v10 )
      v4 = v7;
    v12 = v7;
    if ( v10 )
      v12 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v12, v4, v11, v110, 0);
  }
  v14 = 0;
  v113 = 0;
  v15 = *(unsigned int *)(v5 + 480);
  v16 = v88 & *(_DWORD *)(v5 + 480);
  v110 = v16;
  v17 = *(_BYTE *)(v5 + 488);
  v106 = (__int64)(v88 + v7 + v15) >> v17;
  v18 = v88 >> v17;
  v96 = v88 >> v17;
  if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                           (int)a2 + 400,
                           v88 >> v17,
                           (int)v97,
                           (int)v94,
                           0LL,
                           0LL,
                           0LL,
                           0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
      McTemplateU0_EtwWriteTransfer(v19, &deviosup_c2544);
    KeBugCheckEx(0x24u, 0xAF000C09F7uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v98 = v16 + (*(_QWORD *)v97 << *(_BYTE *)(v5 + 488));
  *(_DWORD *)(Irp + 48) = 0;
  *(_QWORD *)(Irp + 56) = v7;
  v20 = *(_BYTE **)(Irp + 184);
  v95 = v20;
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v22 = v87;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v22 = 2LL;
    v87 = v22;
  }
  if ( !*(_QWORD *)(a2 + 504) || *(int *)(a2 + 200) < 0 )
  {
LABEL_37:
    v23 = v87;
    goto LABEL_38;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v23 = v87;
  LODWORD(v103) = v87;
  if ( *v20 == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4446744Eu);
    VirtualAddress = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_54;
    LODWORD(v112) = 0;
    v25 = v88;
    v93 = v88;
    memset(&TargetMdl, 0, sizeof(TargetMdl));
    v108 = 0LL;
    v26 = *(_QWORD *)(Irp + 8);
    if ( v26 )
    {
      if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
      {
        v27 = *(PVOID *)(v26 + 24);
      }
      else
      {
        v27 = MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000020u);
        v25 = v93;
        PoolWithTag = VirtualAddress;
      }
    }
    else
    {
      v27 = *(PVOID *)(Irp + 112);
    }
    if ( v27 )
    {
      ((void (__fastcall *)(PVOID, PVOID, __int64 *, _QWORD, _QWORD))qword_140099948)(
        v27,
        PoolWithTag,
        &v93,
        (unsigned int)v7,
        *(_QWORD *)(a2 + 504));
    }
    else
    {
      v93 = v25;
      *(_DWORD *)&TargetMdl.Size = 56;
      TargetMdl.StartVa = 0LL;
      *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
      v32 = 4096 - v25 % 4096;
      if ( (unsigned int)v7 < v32 )
        v32 = v7;
      v33 = (struct _FAST_MUTEX *)(v5 + 5688);
      v34 = 0;
      v35 = v112;
      do
      {
        KeAcquireGuardedMutex(v33);
        IoBuildPartialMdl(
          *(PMDL *)(Irp + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(Irp + 8) + 32LL)
                + (unsigned int)(v35 + *(_DWORD *)(*(_QWORD *)(Irp + 8) + 44LL))),
          v32);
        v36 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(v5 + 5680), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, char *, __int64 *, _QWORD, _QWORD))qword_140099948)(
          v36,
          (char *)VirtualAddress + v34,
          &v93,
          v32,
          *(_QWORD *)(a2 + 504));
        MmUnmapReservedMapping(*(PVOID *)(v5 + 5680), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 5688));
        v35 += v32;
        v34 += v32;
        v93 += v32;
        v32 = 4096;
        if ( (unsigned int)v7 < 0x1000 )
          v32 = v7;
        v33 = (struct _FAST_MUTEX *)(v5 + 5688);
      }
      while ( v34 < (unsigned int)v7 );
      v14 = v113;
      v18 = v96;
      v20 = v95;
    }
    goto LABEL_37;
  }
LABEL_38:
  v28 = *(_QWORD *)v94;
  v29 = v106;
  if ( v18 + *(_QWORD *)v94 >= v106 )
  {
    if ( !*(_QWORD *)(a2 + 504) || *v20 != 4 || *(int *)(a2 + 200) < 0 )
    {
      v31 = v99;
      goto LABEL_56;
    }
    Mdl = IoAllocateMdl(VirtualAddress, v7, 0, 0, 0LL);
    v31 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(Irp + 8) = v31;
LABEL_56:
      v37 = v98;
      *((_QWORD *)v20 + 3) = v98;
      *((_DWORD *)v20 + 4) = v88;
      if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
      {
        v38 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v38 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v38 - 8) = &Event;
        *(_BYTE *)(v38 - 69) = -32;
      }
      else
      {
        v110 = v104;
        if ( (int)IoSetGenericIrpExtension(Irp, &v110, 4LL, 0LL) >= 0 )
          v87 |= 4uLL;
        v39 = (*(_DWORD *)(v5 + 4) & 0x40) == 0;
        v40 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v40 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v40 - 8) = v87;
        v41 = 0;
        if ( v39 )
          v41 = 64;
        *(_BYTE *)(v40 - 69) = v41 | 0xA0;
      }
      v42 = *(_QWORD *)(Irp + 184);
      *(_BYTE *)(v42 - 70) |= 2u;
      *(_BYTE *)(v42 - 72) = **(_BYTE **)(Irp + 184);
      *(_DWORD *)(v42 - 64) = v7;
      *(_QWORD *)(v42 - 48) = v37;
      v43 = *(_BYTE *)(v42 - 72);
      v44 = *(_DWORD *)(a2 + 200);
      if ( v44 >= 0 )
        goto LABEL_79;
      if ( *(_DWORD *)(a2 + 256) != 128 )
        goto LABEL_79;
      v45 = *(_QWORD *)(a2 + 504);
      if ( !v45 )
        goto LABEL_79;
      if ( (v44 & 0x6000000) != 0
        && ((v44 & 0x2000000) == 0 || *(_QWORD *)(a2 + 632) <= v88)
        && ((v44 & 0x4000000) == 0 || *(_QWORD *)(a2 + 632) > v88) )
      {
        goto LABEL_79;
      }
      if ( !qword_140099960 )
        goto LABEL_79;
      qword_140099960(&v88, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v45, Irp);
      if ( *(_BYTE *)(v42 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
        {
          v48 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_78:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v46,
            (_DWORD)v48,
            v47,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      {
        v48 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_78;
      }
LABEL_79:
      *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(
        0LL,
        *(_DEVICE_OBJECT **)(v5 + 224),
        (_IRP *)Irp,
        v5,
        a2,
        (PVOID)NtfsReserveStackStorage,
        0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v49 = 0LL;
        if ( v43 == 4 )
          v49 = (unsigned int)v7;
        v50 = (unsigned int)v7;
        if ( v43 == 4 )
          v50 = 0LL;
        FsRtlUpdateDiskCounters(v50, v49);
      }
      if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v51 = VirtualAddress;
        if ( VirtualAddress )
        {
          IoFreeMdl(v31);
          ExFreePoolWithTag(v51, 0);
          v52 = v101;
        }
        else
        {
          v52 = v101;
          NtfsDecryptPagingFileBuffer(v5, a2, v101, v88, v7);
        }
        *(_QWORD *)(Irp + 8) = v52;
        IofCompleteRequest((PIRP)Irp, 1);
      }
      return;
    }
    ExFreePoolWithTag(VirtualAddress, 0);
LABEL_54:
    LODWORD(BugCheckParameter4) = v7;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, BugCheckParameter4);
    return;
  }
  v111 = v104;
  *((_QWORD *)&v89 + 1) = &v89;
  *(_QWORD *)&v89 = &v89;
  v91 = 0;
  v53 = v23 | 1;
  v87 = v53;
  v112 = v53;
  if ( !*(_QWORD *)(a2 + 504) || *(int *)(a2 + 200) < 0 )
    goto LABEL_95;
  *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
  v54 = *(_QWORD *)(Irp + 184);
  *(_OWORD *)(v54 - 72) = *(_OWORD *)v54;
  *(_OWORD *)(v54 - 56) = *(_OWORD *)(v54 + 16);
  *(_OWORD *)(v54 - 40) = *(_OWORD *)(v54 + 32);
  *(_QWORD *)(v54 - 24) = *(_QWORD *)(v54 + 48);
  *(_BYTE *)(v54 - 69) = 0;
  v55 = *(_QWORD *)(Irp + 184);
  *(_QWORD *)(v55 - 16) = &NtfsSimpleCompletionRoutine;
  *(_QWORD *)(v55 - 8) = &Event;
  *(_BYTE *)(v55 - 69) = 0;
  *(_BYTE *)(v55 - 69) = 64;
  *(_BYTE *)(v55 - 69) = -64;
  *(_BYTE *)(v55 - 69) = -32;
  --*(_BYTE *)(Irp + 67);
  *(_QWORD *)(Irp + 184) -= 72LL;
  while ( 1 )
  {
    v28 = *(_QWORD *)v94;
LABEL_95:
    v105 = v53;
    v56 = ((_DWORD)v28 << *(_DWORD *)(v5 + 488)) - v110;
    if ( v18 + v28 >= v29 )
      v56 = v7 - v14;
    AssociatedIrp = IoMakeAssociatedIrpEx(
                      Irp,
                      *(_QWORD *)(*(_QWORD *)(Irp + 184) + 40LL),
                      (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1));
    v58 = AssociatedIrp;
    if ( !AssociatedIrp )
    {
      v14 = 0;
      v90 = 0;
      goto LABEL_134;
    }
    v59 = (_QWORD *)(AssociatedIrp + 168);
    v60 = (_QWORD *)*((_QWORD *)&v89 + 1);
    if ( **((__int128 ***)&v89 + 1) != &v89 )
      __fastfail(3u);
    *v59 = &v89;
    v59[1] = v60;
    *v60 = v59;
    *((_QWORD *)&v89 + 1) = v59;
    if ( !*(_QWORD *)(a2 + 504) || *v95 != 4 || *(int *)(a2 + 200) < 0 )
      break;
    v61 = IoAllocateMdl((char *)VirtualAddress + v14, v56, 0, 0, (PIRP)v58);
    if ( !v61 )
    {
      v14 = 0;
      v90 = 0;
      goto LABEL_134;
    }
    MmBuildMdlForNonPagedPool(v61);
LABEL_110:
    v100 = v96 << *(_BYTE *)(v5 + 488);
    ++v91;
    --*(_BYTE *)(v58 + 67);
    *(_QWORD *)(v58 + 184) -= 72LL;
    v63 = *(_QWORD *)(v58 + 184);
    *(_BYTE *)v63 = **(_BYTE **)(Irp + 184);
    *(_QWORD *)(v63 + 48) = *(_QWORD *)(*(_QWORD *)(Irp + 184) + 48LL);
    *(_QWORD *)(v63 + 40) = *(_QWORD *)(*(_QWORD *)(Irp + 184) + 40LL);
    *(_DWORD *)(v63 + 8) = v56;
    *(_QWORD *)(v63 + 24) = v98;
    *(_DWORD *)(v63 + 16) = v100;
    if ( (int)IoSetGenericIrpExtension(v58, &v111, 4LL, 0LL) < 0 )
    {
      v64 = v105;
    }
    else
    {
      v64 = v87 | 4;
      v105 = v87 | 4;
    }
    if ( (*(_DWORD *)(v5 + 4) & 0x40) != 0 )
    {
      v110 = 0;
      v65 = 0;
    }
    else
    {
      v110 = 1;
      v65 = 1;
    }
    v66 = *(_QWORD *)(v58 + 184);
    *(_QWORD *)(v66 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v66 - 8) = v64;
    *(_BYTE *)(v66 - 69) = 0;
    v67 = 0;
    if ( v65 )
    {
      *(_BYTE *)(v66 - 69) = 64;
      v67 = 64;
    }
    v68 = v67 | 0x80;
    *(_BYTE *)(v66 - 69) = v68;
    *(_BYTE *)(v66 - 69) = v68 | 0x20;
    v69 = *(_QWORD *)(v58 + 184) - 72LL;
    v95 = (_BYTE *)v69;
    *(_BYTE *)v69 = **(_BYTE **)(Irp + 184);
    *(_DWORD *)(v69 + 8) = v56;
    *(_QWORD *)(v69 + 24) = v98;
    *(_BYTE *)(v69 + 2) |= 2u;
    v70 = *(_DWORD *)(a2 + 200);
    if ( v70 < 0 && *(_DWORD *)(a2 + 256) == 128 )
    {
      v71 = *(_QWORD *)(a2 + 504);
      if ( v71 )
      {
        if ( (v70 & 0x6000000) == 0
          || (v70 & 0x2000000) != 0 && *(_QWORD *)(a2 + 632) > v88
          || (v70 & 0x4000000) != 0 && *(_QWORD *)(a2 + 632) <= v88 )
        {
          if ( qword_140099960 )
          {
            qword_140099960(&v100, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v71, v58);
            if ( *v95 == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                goto LABEL_133;
              v74 = &EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                goto LABEL_133;
              v74 = &EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v72,
              (_DWORD)v74,
              v73,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
          }
        }
      }
    }
LABEL_133:
    v14 += v56;
    v90 = v14;
    v110 = 0;
    v18 = *(_QWORD *)v94 + v96;
    v96 = v18;
    v109 = v18;
    if ( v14 == (_DWORD)v7 )
      goto LABEL_134;
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a2 + 400,
                             v18,
                             (int)v97,
                             (int)v94,
                             0LL,
                             0LL,
                             0LL,
                             0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v85, &deviosup_c3100);
      KeBugCheckEx(0x24u, 0xB0000C0C23uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v98 = *(_QWORD *)v97 << *(_BYTE *)(v5 + 488);
    v53 = v87;
    v29 = v106;
  }
  v62 = IoAllocateMdl((PVOID)(*(_QWORD *)(Irp + 112) + v14), v56, 0, 0, (PIRP)v58);
  if ( v62 )
  {
    IoBuildPartialMdl(*(PMDL *)(Irp + 8), v62, (PVOID)(*(_QWORD *)(Irp + 112) + v14), v56);
    goto LABEL_110;
  }
  v14 = 0;
  v90 = 0;
LABEL_134:
  if ( v14 != (_DWORD)v7 )
  {
    LODWORD(BugCheckParameter4) = v7;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, BugCheckParameter4);
    goto LABEL_161;
  }
  *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
  *(_DWORD *)(Irp + 24) = v91;
  v75 = **(_BYTE **)(Irp + 184);
  while ( 1 )
  {
    v76 = (__int64 *)v89;
    if ( (__int128 *)v89 == &v89 )
      break;
    v81 = *(_QWORD *)v89;
    if ( *(__int128 **)(v89 + 8) != &v89 || *(_QWORD *)(v81 + 8) != (_QWORD)v89 )
      __fastfail(3u);
    *(_QWORD *)&v89 = *(_QWORD *)v89;
    *(_QWORD *)(v81 + 8) = &v89;
    NtfsCallStorageDriver(
      0LL,
      *(_DEVICE_OBJECT **)(v5 + 224),
      (_IRP *)(v76 - 21),
      v5,
      a2,
      (PVOID)NtfsReserveStackStorage,
      0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v77 = 0LL;
    if ( v75 == 4 )
      v77 = (unsigned int)v7;
    v78 = (unsigned int)v7;
    if ( v75 == 4 )
      v78 = 0LL;
    FsRtlUpdateDiskCounters(v78, v77);
    v76 = (__int64 *)v89;
  }
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( VirtualAddress )
      ExFreePoolWithTag(VirtualAddress, 0);
    else
      NtfsDecryptPagingFileBuffer(v5, a2, v101, v88, v7);
    v79 = *(_DWORD *)(Irp + 48);
    if ( (v79 < 0 || (unsigned int)(v79 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v79) )
    {
      v80 = *(_DWORD *)(Irp + 48);
      if ( v80 != -2147483626 && v80 != -1073741608 && *(_BYTE *)(Irp + 67) <= *(_BYTE *)(Irp + 66) )
        NtfsIoFailurePostFileObjectError(v5, Irp, v104, 0, v7, v80);
    }
    IofCompleteRequest((PIRP)Irp, 1);
LABEL_161:
    v76 = (__int64 *)v89;
  }
  while ( v76 != (__int64 *)&v89 )
  {
    v82 = (_IRP *)(v76 - 21);
    v83 = *v76;
    if ( (__int128 *)v76[1] != &v89 || *(__int64 **)(v83 + 8) != v76 )
      __fastfail(3u);
    *(_QWORD *)&v89 = *v76;
    *(_QWORD *)(v83 + 8) = &v89;
    v84 = (struct _MDL *)*((_QWORD *)v82 + 1);
    if ( v84 )
    {
      IoFreeMdl(v84);
      *((_QWORD *)v82 + 1) = 0LL;
    }
    IoFreeIrp(v82);
    v76 = (__int64 *)v89;
  }
}
