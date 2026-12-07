/*
 * XREFs of NtfsPagingFileIo
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 *     NtfsPagingFileIoCallout
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsDecryptPagingFileBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPagingFileIoWithNoAllocation
 */

void __fastcall NtfsPagingFileIo(PIRP Irp, unsigned __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG_PTR Length; // r12
  __int64 CurrentProcessId; // rax
  _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v10; // cl
  ULONG v11; // r14d
  unsigned int v12; // edi
  _KPROCESS *ThreadProcess; // rax
  unsigned int v14; // edi
  __int64 v15; // rdx
  ULONG v16; // esi
  char v17; // cl
  __int64 v18; // r14
  __int64 v19; // rcx
  _IO_STACK_LOCATION *v20; // rsi
  PIRP TopLevelIrp; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  PVOID PoolWithTag; // r11
  __int64 QuadPart; // rdx
  PMDL v26; // rcx
  PVOID MappedSystemVa; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  _MDL *Mdl; // rax
  _MDL *v31; // r14
  ULONG v32; // esi
  _FAST_MUTEX *v33; // rax
  unsigned int v34; // r14d
  int v35; // edi
  PVOID v36; // rax
  LARGE_INTEGER v37; // rdi
  _IO_STACK_LOCATION *v38; // rax
  bool v39; // zf
  _IO_STACK_LOCATION *v40; // rcx
  char v41; // al
  _IO_STACK_LOCATION *v42; // rsi
  UCHAR MajorFunction; // di
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  const EVENT_DESCRIPTOR *v48; // rdx
  ULONG64 v49; // rdx
  ULONG64 v50; // rcx
  PVOID v51; // rdi
  _MDL *v52; // rdi
  __int64 v53; // rcx
  _IO_STACK_LOCATION *v54; // rax
  _IO_STACK_LOCATION *v55; // rax
  ULONG v56; // esi
  PIRP AssociatedIrp; // rax
  _IRP *v58; // r14
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rax
  $5F940F69EA830676E291F339BE65BA6D **v60; // rcx
  _MDL *v61; // rax
  _MDL *v62; // rdx
  _IO_STACK_LOCATION *v63; // rdx
  __int64 v64; // rdx
  char v65; // r8
  _IO_STACK_LOCATION *v66; // rcx
  char v67; // al
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // ecx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  const EVENT_DESCRIPTOR *v74; // rdx
  UCHAR v75; // di
  __int64 *v76; // rax
  ULONG64 v77; // rdx
  ULONG64 v78; // rcx
  int Status; // ecx
  NTSTATUS v80; // ecx
  __int64 v81; // rcx
  _IRP *v82; // rbx
  __int64 v83; // rcx
  _MDL *v84; // rcx
  __int64 v85; // rcx
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-158h]
  __int64 v87; // [rsp+50h] [rbp-128h]
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-120h] BYREF
  __int128 v89; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v90; // [rsp+70h] [rbp-108h]
  LONG v91; // [rsp+74h] [rbp-104h]
  PVOID VirtualAddress; // [rsp+78h] [rbp-100h]
  __int64 v93; // [rsp+80h] [rbp-F8h] BYREF
  int v94[2]; // [rsp+88h] [rbp-F0h] BYREF
  _IO_STACK_LOCATION *v95; // [rsp+90h] [rbp-E8h]
  __int64 v96; // [rsp+98h] [rbp-E0h]
  int v97[2]; // [rsp+A0h] [rbp-D8h] BYREF
  LARGE_INTEGER v98; // [rsp+A8h] [rbp-D0h]
  _MDL *v99; // [rsp+B0h] [rbp-C8h]
  __int64 v100; // [rsp+B8h] [rbp-C0h] BYREF
  PMDL MdlAddress; // [rsp+C0h] [rbp-B8h]
  _KEVENT Event; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-98h]
  __int64 v104; // [rsp+E8h] [rbp-90h]
  __int64 v105; // [rsp+F0h] [rbp-88h]
  __int64 v106; // [rsp+F8h] [rbp-80h]
  _MDL TargetMdl; // [rsp+100h] [rbp-78h] BYREF
  __int64 v108; // [rsp+130h] [rbp-48h]
  __int64 v109; // [rsp+138h] [rbp-40h]
  ULONG v110; // [rsp+180h] [rbp+8h] BYREF
  int v111; // [rsp+188h] [rbp+10h] BYREF
  __int64 v112; // [rsp+190h] [rbp+18h]
  unsigned int v113; // [rsp+198h] [rbp+20h]

  v4 = 0;
  v100 = 0LL;
  *(_QWORD *)v94 = 0LL;
  *(_QWORD *)v97 = 0LL;
  v5 = *(_QWORD *)(a2 + 192);
  v99 = 0LL;
  MdlAddress = Irp->MdlAddress;
  v89 = 0LL;
  v87 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v103 = 0LL;
  VirtualAddress = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !(_DWORD)Length )
  {
    CurrentStackLocation->Control |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)Irp, 0, Irp != 0LL, 1);
    return;
  }
  if ( Irp->CurrentLocation > Irp->StackCount
    || (CurrentStackLocation->Control & 1) != 0
    || (LODWORD(CurrentProcessId) = IoGetRequestorProcessId(Irp), !(_DWORD)CurrentProcessId) )
  {
    CurrentProcessId = (__int64)PsGetCurrentProcessId();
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
    if ( CurrentStackLocation->MajorFunction == 4 )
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
    {
      v4 = Length;
    }
    v12 = Length;
    if ( v10 )
    {
      v12 = 0;
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v12, v4, v11, v110, 0);
  }
  v14 = 0;
  v113 = 0;
  v15 = *(unsigned int *)(v5 + 480);
  v16 = ByteOffset.LowPart & *(_DWORD *)(v5 + 480);
  v110 = v16;
  v17 = *(_BYTE *)(v5 + 488);
  v106 = (__int64)(ByteOffset.QuadPart + Length + v15) >> v17;
  v18 = ByteOffset.QuadPart >> v17;
  v96 = ByteOffset.QuadPart >> v17;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
          a2 + 400,
          ByteOffset.QuadPart >> v17,
          (LONGLONG *)v97,
          (LONGLONG *)v94,
          0LL,
          0LL,
          0LL,
          0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v19, &deviosup_c2544);
    }
    KeBugCheckEx(0x24u, 0xAF000C09F7uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v98.QuadPart = v16 + (*(_QWORD *)v97 << *(_BYTE *)(v5 + 488));
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = Length;
  v20 = Irp->Tail.Overlay.CurrentStackLocation;
  v95 = v20;
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v22 = v87;
    if ( *(_QWORD *)&TopLevelIrp->Flags )
    {
      v22 = 2LL;
    }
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
  if ( v20->MajorFunction == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Length, 'DFtN');
    VirtualAddress = PoolWithTag;
    if ( !PoolWithTag )
    {
      goto LABEL_54;
    }
    LODWORD(v112) = 0;
    QuadPart = ByteOffset.QuadPart;
    v93 = ByteOffset.QuadPart;
    memset(&TargetMdl, 0, sizeof(TargetMdl));
    v108 = 0LL;
    v26 = Irp->MdlAddress;
    if ( v26 )
    {
      if ( (v26->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v26->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000020u);
        QuadPart = v93;
        PoolWithTag = VirtualAddress;
      }
    }
    else
    {
      MappedSystemVa = Irp->UserBuffer;
    }
    if ( MappedSystemVa )
    {
      qword_140099948(MappedSystemVa, PoolWithTag, &v93, (unsigned int)Length, *(_QWORD *)(a2 + 504));
    }
    else
    {
      v93 = QuadPart;
      *(_DWORD *)&TargetMdl.Size = 56;
      TargetMdl.StartVa = 0LL;
      *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
      v32 = 4096 - QuadPart % 4096;
      if ( (unsigned int)Length < v32 )
      {
        v32 = Length;
      }
      v33 = (_FAST_MUTEX *)(v5 + 5688);
      v34 = 0;
      v35 = v112;
      do
      {
        KeAcquireGuardedMutex(v33);
        IoBuildPartialMdl(
          Irp->MdlAddress,
          &TargetMdl,
          (char *)Irp->MdlAddress->StartVa + v35 + Irp->MdlAddress->ByteOffset,
          v32);
        v36 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(v5 + 5680), 'bftN', &TargetMdl, MmCached);
        qword_140099948(v36, (char *)VirtualAddress + v34, &v93, v32, *(_QWORD *)(a2 + 504));
        MmUnmapReservedMapping(*(PVOID *)(v5 + 5680), 'bftN', &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 5688));
        v35 += v32;
        v34 += v32;
        v93 += v32;
        v32 = 4096;
        if ( (unsigned int)Length < 0x1000 )
        {
          v32 = Length;
        }
        v33 = (_FAST_MUTEX *)(v5 + 5688);
      }
      while ( v34 < (unsigned int)Length );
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
    if ( !*(_QWORD *)(a2 + 504) || v20->MajorFunction != 4 || *(int *)(a2 + 200) < 0 )
    {
      v31 = v99;
      goto LABEL_56;
    }
    Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
    v31 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      Irp->MdlAddress = v31;
LABEL_56:
      v37 = v98;
      v20->Parameters.Read.ByteOffset = v98;
      v20->Parameters.Create.Options = ByteOffset.LowPart;
      if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
      {
        v38 = Irp->Tail.Overlay.CurrentStackLocation;
        v38[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSyncPagingFileCompletionRoutine;
        v38[-1].Context = &Event;
        v38[-1].Control = -32;
      }
      else
      {
        v110 = v104;
        if ( (int)IoSetGenericIrpExtension((__int64)Irp, (__int64)&v110, 4LL, 0LL) >= 0 )
        {
          v87 |= 4uLL;
        }
        v39 = (*(_DWORD *)(v5 + 4) & 0x40) == 0;
        v40 = Irp->Tail.Overlay.CurrentStackLocation;
        v40[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsPagingFileCompletionRoutine;
        v40[-1].Context = (PVOID)v87;
        v41 = 0;
        if ( v39 )
        {
          v41 = 64;
        }
        v40[-1].Control = v41 | 0xA0;
      }
      v42 = Irp->Tail.Overlay.CurrentStackLocation;
      v42[-1].Flags |= 2u;
      v42[-1].MajorFunction = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
      v42[-1].Parameters.Read.Length = Length;
      v42[-1].Parameters.Read.ByteOffset = v37;
      MajorFunction = v42[-1].MajorFunction;
      v44 = *(_DWORD *)(a2 + 200);
      if ( v44 >= 0 )
      {
        goto LABEL_79;
      }
      if ( *(_DWORD *)(a2 + 256) != 128 )
      {
        goto LABEL_79;
      }
      v45 = *(_QWORD *)(a2 + 504);
      if ( !v45 )
      {
        goto LABEL_79;
      }
      if ( (v44 & 0x6000000) != 0
        && ((v44 & 0x2000000) == 0 || *(_QWORD *)(a2 + 632) <= ByteOffset.QuadPart)
        && ((v44 & 0x4000000) == 0 || *(_QWORD *)(a2 + 632) > ByteOffset.QuadPart) )
      {
        goto LABEL_79;
      }
      if ( !qword_140099960 )
      {
        goto LABEL_79;
      }
      qword_140099960(&ByteOffset, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v45, Irp);
      if ( v42[-1].MajorFunction == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
        {
          v48 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
LABEL_78:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v46,
            v48,
            v47,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      {
        v48 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
        goto LABEL_78;
      }
LABEL_79:
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), Irp, v5, a2, (PVOID)NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v49 = 0LL;
        if ( MajorFunction == 4 )
        {
          v49 = (unsigned int)Length;
        }
        v50 = (unsigned int)Length;
        if ( MajorFunction == 4 )
        {
          v50 = 0LL;
        }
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
          v52 = MdlAddress;
        }
        else
        {
          v52 = MdlAddress;
          NtfsDecryptPagingFileBuffer(v5, a2, (__int64)MdlAddress, ByteOffset.QuadPart, Length);
        }
        Irp->MdlAddress = v52;
        IofCompleteRequest(Irp, 1);
      }
      return;
    }
    ExFreePoolWithTag(VirtualAddress, 0);
LABEL_54:
    WriteOperationCount[0] = Length;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, v104, ByteOffset.QuadPart, *(SIZE_T *)WriteOperationCount);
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
  {
    goto LABEL_95;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v54 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v54[-1].MajorFunction = *(_OWORD *)&v54->MajorFunction;
  *(_OWORD *)&v54[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v54->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v54[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v54->Parameters.SetQuota + 6);
  v54[-1].FileObject = v54->FileObject;
  v54[-1].Control = 0;
  v55 = Irp->Tail.Overlay.CurrentStackLocation;
  v55[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
  v55[-1].Context = &Event;
  v55[-1].Control = 0;
  v55[-1].Control = 64;
  v55[-1].Control = -64;
  v55[-1].Control = -32;
  --Irp->CurrentLocation;
  --Irp->Tail.Overlay.CurrentStackLocation;
  while ( 1 )
  {
    v28 = *(_QWORD *)v94;
LABEL_95:
    v105 = v53;
    v56 = ((_DWORD)v28 << *(_DWORD *)(v5 + 488)) - v110;
    if ( v18 + v28 >= v29 )
    {
      v56 = Length - v14;
    }
    AssociatedIrp = IoMakeAssociatedIrpEx(
                      Irp,
                      Irp->Tail.Overlay.CurrentStackLocation->DeviceObject,
                      *(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1);
    v58 = AssociatedIrp;
    if ( !AssociatedIrp )
    {
      v14 = 0;
      v90 = 0;
      goto LABEL_134;
    }
    p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&AssociatedIrp->Tail.Overlay.ListEntry;
    v60 = ($5F940F69EA830676E291F339BE65BA6D **)*((_QWORD *)&v89 + 1);
    if ( **((__int128 ***)&v89 + 1) != &v89 )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (_LIST_ENTRY *)&v89;
    p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)v60;
    *v60 = p_ListEntry;
    *((_QWORD *)&v89 + 1) = p_ListEntry;
    if ( !*(_QWORD *)(a2 + 504) || v95->MajorFunction != 4 || *(int *)(a2 + 200) < 0 )
    {
      break;
    }
    v61 = IoAllocateMdl((char *)VirtualAddress + v14, v56, 0, 0, v58);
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
    --v58->CurrentLocation;
    v63 = --v58->Tail.Overlay.CurrentStackLocation;
    v63->MajorFunction = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
    v63->FileObject = Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    v63->DeviceObject = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
    v63->Parameters.Read.Length = v56;
    v63->Parameters.Read.ByteOffset = v98;
    v63->Parameters.Create.Options = v100;
    if ( (int)IoSetGenericIrpExtension((__int64)v58, (__int64)&v111, 4LL, 0LL) < 0 )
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
    v66 = v58->Tail.Overlay.CurrentStackLocation;
    v66[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsPagingFileCompletionRoutine;
    v66[-1].Context = (PVOID)v64;
    v66[-1].Control = 0;
    v67 = 0;
    if ( v65 )
    {
      v66[-1].Control = 64;
      v67 = 64;
    }
    v68 = v67 | 0x80;
    v66[-1].Control = v68;
    v66[-1].Control = v68 | 0x20;
    v69 = (__int64)&v58->Tail.Overlay.CurrentStackLocation[-1];
    v95 = (_IO_STACK_LOCATION *)v69;
    *(_BYTE *)v69 = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
    *(_DWORD *)(v69 + 8) = v56;
    *(LARGE_INTEGER *)(v69 + 24) = v98;
    *(_BYTE *)(v69 + 2) |= 2u;
    v70 = *(_DWORD *)(a2 + 200);
    if ( v70 < 0 && *(_DWORD *)(a2 + 256) == 128 )
    {
      v71 = *(_QWORD *)(a2 + 504);
      if ( v71 )
      {
        if ( (v70 & 0x6000000) == 0
          || (v70 & 0x2000000) != 0 && *(_QWORD *)(a2 + 632) > ByteOffset.QuadPart
          || (v70 & 0x4000000) != 0 && *(_QWORD *)(a2 + 632) <= ByteOffset.QuadPart )
        {
          if ( qword_140099960 )
          {
            qword_140099960(&v100, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v71, v58);
            if ( v95->MajorFunction == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
              {
                goto LABEL_133;
              }
              v74 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
              {
                goto LABEL_133;
              }
              v74 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v72,
              v74,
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
    if ( v14 == (_DWORD)Length )
    {
      goto LABEL_134;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v18, (LONGLONG *)v97, (LONGLONG *)v94, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v85, &deviosup_c3100);
      }
      KeBugCheckEx(0x24u, 0xB0000C0C23uLL, v18, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v98.QuadPart = *(_QWORD *)v97 << *(_BYTE *)(v5 + 488);
    v53 = v87;
    v29 = v106;
  }
  v62 = IoAllocateMdl((char *)Irp->UserBuffer + v14, v56, 0, 0, v58);
  if ( v62 )
  {
    IoBuildPartialMdl(Irp->MdlAddress, v62, (char *)Irp->UserBuffer + v14, v56);
    goto LABEL_110;
  }
  v14 = 0;
  v90 = 0;
LABEL_134:
  if ( v14 != (_DWORD)Length )
  {
    WriteOperationCount[0] = Length;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, v104, ByteOffset.QuadPart, *(SIZE_T *)WriteOperationCount);
    goto LABEL_161;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  Irp->AssociatedIrp.IrpCount = v91;
  v75 = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
  while ( 1 )
  {
    v76 = (__int64 *)v89;
    if ( (__int128 *)v89 == &v89 )
    {
      break;
    }
    v81 = *(_QWORD *)v89;
    if ( *(__int128 **)(v89 + 8) != &v89 || *(_QWORD *)(v81 + 8) != (_QWORD)v89 )
    {
      __fastfail(3u);
    }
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
    {
      v77 = (unsigned int)Length;
    }
    v78 = (unsigned int)Length;
    if ( v75 == 4 )
    {
      v78 = 0LL;
    }
    FsRtlUpdateDiskCounters(v78, v77);
    v76 = (__int64 *)v89;
  }
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( VirtualAddress )
    {
      ExFreePoolWithTag(VirtualAddress, 0);
    }
    else
    {
      NtfsDecryptPagingFileBuffer(v5, a2, (__int64)MdlAddress, ByteOffset.QuadPart, Length);
    }
    Status = Irp->IoStatus.Status;
    if ( (Status < 0 || (unsigned int)(Status - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(Status) )
    {
      v80 = Irp->IoStatus.Status;
      if ( v80 != STATUS_VERIFY_REQUIRED && v80 != STATUS_CANT_WAIT && Irp->CurrentLocation <= Irp->StackCount )
      {
        NtfsIoFailurePostFileObjectError(v5, Irp, v104, 0LL, Length, v80);
      }
    }
    IofCompleteRequest(Irp, 1);
LABEL_161:
    v76 = (__int64 *)v89;
  }
  while ( v76 != (__int64 *)&v89 )
  {
    v82 = (_IRP *)(v76 - 21);
    v83 = *v76;
    if ( (__int128 *)v76[1] != &v89 || *(__int64 **)(v83 + 8) != v76 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v89 = *v76;
    *(_QWORD *)(v83 + 8) = &v89;
    v84 = v82->MdlAddress;
    if ( v84 )
    {
      IoFreeMdl(v84);
      v82->MdlAddress = 0LL;
    }
    IoFreeIrp(v82);
    v76 = (__int64 *)v89;
  }
}
