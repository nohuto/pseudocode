/*
 * XREFs of CcMapAndCopyInToCache
 * Callers:
 *     CcCopyWriteEx
 * Callees:
 *     CcCopyReadExceptionFilter
 *     CcFlushCachePriv
 *     CcForceWriteThrough
 *     CcFreeWorkQueueEntry
 *     CcGetVirtualAddress
 *     CcLockSystemCacheBuffer
 *     CcSetDirtyInMask
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlIsNtstatusExpected
 *     HviCopyMemory
 *     HviEnterKernelAperture
 *     HviLeaveKernelAperture
 *     IoDiskIoAttributionDereference
 *     IoFreeMdl
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     memmove
 *     MiLockSectionControlArea
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmUnlockPages
 *     RtlCopyFromUser
 *     RtlCopyMemoryNonTemporal
 *     RtlCopyVolatileMemory
 *     RtlFlushNonVolatileMemory
 *     RtlRaiseStatus
 */

char __fastcall CcMapAndCopyInToCache(
        __int64 a1,
        volatile void *a2,
        int *a3,
        int a4,
        int a5,
        PFILE_OBJECT a6,
        _QWORD *a7,
        char a8,
        struct _KTHREAD *a9,
        LARGE_INTEGER *a10)
{
  unsigned int v10; // r15d
  __int64 v11; // r12
  ULONG Flags; // ecx
  int v13; // r13d
  volatile signed __int32 *v14; // rsi
  int v15; // edi
  int Flink; // r14d
  char v17; // al
  char v18; // dl
  _SLIST_ENTRY *v19; // rbx
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // r13d
  struct _KTHREAD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdi
  unsigned __int64 v26; // rbx
  __int64 v27; // rbx
  LONG *v28; // rcx
  __int64 v30; // rax
  __int64 VirtualAddress; // rax
  BOOL v32; // r9d
  unsigned int v33; // edx
  ULONG_PTR v34; // r10
  unsigned int v35; // edx
  int v36; // eax
  int v37; // ebx
  unsigned int v38; // ecx
  NTSTATUS v39; // esi
  char v40; // di
  _BOOL8 v41; // r12
  int v42; // r9d
  int v43; // eax
  int v44; // r14d
  unsigned int v45; // r14d
  int v46; // esi
  NTSTATUS v47; // edi
  unsigned int v48; // r15d
  int v49; // esi
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v51; // ecx
  KIRQL v52; // r15
  char v53; // r14
  char *v54; // rcx
  char v55; // di
  struct _KTHREAD *v56; // rax
  int v57; // edx
  int v58; // esi
  __int64 v59; // rdi
  char *v60; // r15
  unsigned int v61; // esi
  signed int v62; // edi
  int v63; // r14d
  char v64; // al
  unsigned int v65; // r13d
  unsigned int v66; // edi
  unsigned int v67; // edx
  struct _KTHREAD *v68; // rcx
  __int64 v69; // rbx
  _KEVENT *v70; // rcx
  __int64 v71; // rdi
  int v72; // ecx
  NTSTATUS v73; // ebx
  BOOLEAN v74; // al
  NTSTATUS v75; // ecx
  int v76; // eax
  unsigned int v77; // r8d
  unsigned int v78; // edx
  struct _KTHREAD *v79; // rcx
  __int64 v80; // rbx
  _KEVENT *v81; // rcx
  char v82; // r9
  char v83; // al
  NTSTATUS v85; // ebx
  int v86; // r8d
  int *v87; // rdx
  BOOLEAN v88; // al
  NTSTATUS v89; // ecx
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v91; // rax
  char v92; // [rsp+88h] [rbp-158h]
  char v93; // [rsp+89h] [rbp-157h]
  KIRQL v94; // [rsp+8Ah] [rbp-156h] BYREF
  bool v95; // [rsp+8Bh] [rbp-155h]
  char v96; // [rsp+8Ch] [rbp-154h]
  char v97; // [rsp+8Dh] [rbp-153h]
  char v98; // [rsp+8Eh] [rbp-152h]
  char v99; // [rsp+8Fh] [rbp-151h]
  _BYTE v100[4]; // [rsp+90h] [rbp-150h] BYREF
  unsigned int v101; // [rsp+94h] [rbp-14Ch] BYREF
  char v102; // [rsp+98h] [rbp-148h]
  int v103; // [rsp+9Ch] [rbp-144h]
  ULONG v104; // [rsp+A0h] [rbp-140h]
  BOOL v105; // [rsp+A4h] [rbp-13Ch]
  int v106; // [rsp+A8h] [rbp-138h]
  NTSTATUS Exception; // [rsp+ACh] [rbp-134h]
  unsigned int v108; // [rsp+B0h] [rbp-130h]
  int v109; // [rsp+B4h] [rbp-12Ch]
  int v110; // [rsp+B8h] [rbp-128h]
  __int64 v111; // [rsp+C0h] [rbp-120h] BYREF
  volatile void *Source; // [rsp+C8h] [rbp-118h]
  ULONG_PTR v113; // [rsp+D0h] [rbp-110h]
  PMDL MemoryDescriptorList; // [rsp+D8h] [rbp-108h] BYREF
  unsigned int v115; // [rsp+E0h] [rbp-100h]
  unsigned int v116; // [rsp+E4h] [rbp-FCh]
  unsigned int v117; // [rsp+E8h] [rbp-F8h]
  NTSTATUS v118; // [rsp+ECh] [rbp-F4h] BYREF
  unsigned int v119; // [rsp+F0h] [rbp-F0h]
  signed int v120; // [rsp+F4h] [rbp-ECh]
  volatile signed __int32 *v121; // [rsp+F8h] [rbp-E8h] BYREF
  unsigned int v122; // [rsp+100h] [rbp-E0h]
  NTSTATUS Status[4]; // [rsp+108h] [rbp-D8h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp-C8h]
  signed int v125; // [rsp+120h] [rbp-C0h]
  int v126; // [rsp+124h] [rbp-BCh]
  unsigned int v127; // [rsp+128h] [rbp-B8h]
  unsigned int v128; // [rsp+12Ch] [rbp-B4h]
  int v129; // [rsp+130h] [rbp-B0h]
  int v130; // [rsp+138h] [rbp-A8h]
  int v131; // [rsp+140h] [rbp-A0h]
  int v132; // [rsp+144h] [rbp-9Ch]
  int v133; // [rsp+148h] [rbp-98h]
  __int64 v134; // [rsp+150h] [rbp-90h]
  __int64 v135; // [rsp+158h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp-80h] BYREF
  BOOL v137; // [rsp+178h] [rbp-68h]
  int v138; // [rsp+17Ch] [rbp-64h]
  char *v139; // [rsp+180h] [rbp-60h]
  __int64 v140; // [rsp+188h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v141; // [rsp+190h] [rbp-50h] BYREF

  v10 = a4;
  Source = a2;
  v11 = a1;
  v101 = 0;
  *(_OWORD *)Status = 0LL;
  Flags = a6->Flags;
  LOBYTE(Flags) = (Flags & 0x10) != 0;
  v104 = Flags;
  v97 = Flags;
  v111 = 0LL;
  v13 = *a3;
  v14 = 0LL;
  v121 = 0LL;
  CurrentThread = KeGetCurrentThread();
  MemoryDescriptorList = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v141, 0, sizeof(v141));
  v106 = *(_DWORD *)(v11 + 152);
  v111 = *(_QWORD *)a3;
  v15 = BYTE4(CurrentThread[1].Queue);
  Flink = (int)CurrentThread[1].WaitListEntry.Flink;
  if ( (_BYTE)Flags )
  {
    v17 = Flags;
  }
  else
  {
    v17 = CcForceWriteThrough(a6, a4, v11, 1);
    LOBYTE(Flags) = v104;
  }
  v98 = v17;
  v18 = a8;
  if ( v17 && !a8 )
  {
    return 0;
  }
  v99 = 0;
  v93 = 0;
  v96 = 0;
  v19 = 0LL;
  if ( v17 )
  {
    *a10 = KeQueryPerformanceCounter(0LL);
    LOBYTE(Flags) = v104;
    v18 = a8;
  }
  v20 = 6;
  if ( v18 )
  {
    v20 = 4;
  }
  v132 = v20;
  v21 = *(_QWORD *)(v11 + 536);
  v135 = v21;
  if ( (_BYTE)Flags )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
    if ( (*(_DWORD *)(v11 + 152) & 0x20) != 0 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v135 + 832), &v141);
      v19 = *(_SLIST_ENTRY **)(v11 + 504);
      if ( !v19 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
        RtlRaiseStatus(STATUS_CANT_WAIT);
      }
      Next = v19->Next;
      if ( *(&v19->Next->Next + 1) != v19 || (v91 = (_SLIST_ENTRY **)*((_QWORD *)&v19->Next + 1), *v91 != v19) )
      {
        __fastfail(3u);
      }
      *v91 = Next;
      *((_QWORD *)&Next->Next + 1) = v91;
      *((_QWORD *)&v19->Next + 1) = 0LL;
      v19->Next = 0LL;
      *(_QWORD *)(v11 + 504) = 0LL;
      *(_DWORD *)(v11 + 152) &= ~0x20u;
      v93 = 1;
      v96 = 1;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
    }
    ++*(_DWORD *)(v11 + 524);
    v99 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v21 = v135;
  }
  v140 = v21;
  v127 = v10;
  v108 = 0;
  v117 = v10;
  v22 = v13 & 0xFFF;
  v122 = v22;
  v103 = 0;
  v92 = 0;
  v100[1] = 0;
  v106 &= 0x1000u;
  v116 = v15 + 2 * Flink;
  v128 = v116;
  if ( v19 )
  {
    CcFreeWorkQueueEntry(v19);
  }
  v23 = a9;
  if ( !a9 )
  {
    v23 = KeGetCurrentThread();
    a9 = v23;
  }
  if ( (int)IoReferenceIoAttributionFromThread(v23, &MemoryDescriptorList) >= 0 )
  {
    v94 = 0;
    v24 = MiLockSectionControlArea(a6->SectionObjectPointer, 1, &v94);
    v25 = (__int64)MemoryDescriptorList;
    if ( v24 )
    {
      v26 = 0LL;
      if ( MemoryDescriptorList != (PMDL)(*(_QWORD *)(v24 + 120) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&MemoryDescriptorList->StartVa) <= 1 )
        {
          __fastfail(0xEu);
        }
        v27 = *(_QWORD *)(v24 + 120);
        *(_QWORD *)(v24 + 120) = v27 ^ (v25 ^ v27) & 0xFFFFFFFFFFFFFFF8uLL;
        v26 = v27 & 0xFFFFFFFFFFFFFFF8uLL;
      }
      v28 = (LONG *)(v24 + 72);
      if ( v94 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v28);
      }
      else
      {
        ExReleaseSpinLockExclusive(v28, v94);
      }
      if ( v26 )
      {
        IoDiskIoAttributionDereference(v26);
      }
    }
    IoDiskIoAttributionDereference(v25);
  }
  v30 = v111;
LABEL_24:
  if ( v10 )
  {
    v95 = 0;
    if ( v106 )
    {
      a5 = 0;
    }
    v110 = a5;
    v108 = 0;
    VirtualAddress = CcGetVirtualAddress(v11, v30, (__int64 **)&v121, (struct _KLOCK_ENTRIES *)&v101, 0, 0);
    v113 = VirtualAddress;
    v33 = v101;
    if ( v101 > v10 )
    {
      v33 = v10;
    }
    v108 = v33;
    v115 = v10 - v33;
    v34 = VirtualAddress - v22;
    v113 = v34;
    v35 = v22 + v33;
    v101 = v35;
    v36 = 1;
    HIDWORD(v134) = HIDWORD(v111);
    v37 = v111 - v22;
    LODWORD(v134) = v111 - v22;
    v92 = 0;
    LOBYTE(v32) = 0;
    v105 = v32;
    v95 = 0;
    v38 = v35;
    while ( 1 )
    {
      v39 = 0;
      v40 = 1;
      v100[0] = 1;
      v41 = v38 > 0x1000;
      v137 = v38 > 0x1000;
      Exception = 0;
      if ( (v36 & a5) != 0 )
      {
        v42 = v103;
        if ( v134 >= *a7 )
        {
          v42 = v103 | 1;
          v103 = v42;
          v109 = v42;
        }
        if ( (*(_DWORD *)(a1 + 152) & 0x40) != 0 )
        {
          v42 |= 2u;
          v103 = v42;
          v109 = v42;
        }
        v43 = *(_DWORD *)(a1 + 152);
        if ( (v43 & 0x40000000) == 0 )
        {
          goto LABEL_36;
        }
        v76 = 4096;
        if ( v38 <= 0x1000 )
        {
          v76 = v35;
        }
        v43 = v22 | (v76 - v22);
        if ( (v43 & 0x3F) != 0 )
        {
          v42 &= 0xFFFFFFF3;
          v109 = v42;
          v43 = 1;
          v105 = 1;
          v95 = 1;
LABEL_131:
          v103 = v42;
        }
        else
        {
          v42 |= 4u;
          v103 = v42;
          v109 = v42;
          if ( (_BYTE)v104 )
          {
            v42 |= 8u;
            v109 = v42;
            goto LABEL_131;
          }
        }
LABEL_36:
        if ( v38 <= 0x1000 )
        {
          v44 = v35;
        }
        else
        {
          v44 = 4096;
        }
        v45 = v44 - v22;
        v46 = v42;
        v130 = v42;
        v47 = 0;
        v129 = 0;
        v48 = 1;
        v131 = 1;
        while ( v48 <= 2 )
        {
          v43 = MmCopyToCachedPage(v34, Source, v22, v45, v46);
          v47 = v43;
          v129 = v43;
          if ( (v46 & 8) == 0 || v43 != -1073741670 )
          {
            break;
          }
          v46 &= 0xFFFFFFF3;
          v130 = v46;
          v131 = ++v48;
          v34 = v113;
        }
        v49 = v46 & 4;
        Exception = v47;
        if ( v47 < 0 )
        {
          IsNtstatusExpected = FsRtlIsNtstatusExpected(v47);
          v51 = STATUS_INVALID_USER_BUFFER;
          if ( IsNtstatusExpected )
          {
            v51 = v47;
          }
          RtlRaiseStatus(v51);
        }
        v92 = 1;
        if ( !v105 && !v49 )
        {
          LOBYTE(v43) = 1;
          v105 = v43;
          v95 = 1;
        }
        goto LABEL_98;
      }
      v52 = 1;
      v94 = 1;
      v53 = 0;
      v102 = 0;
      if ( v38 > 0x1000 && (v110 & 4) != 0 )
      {
        v56 = CurrentThread;
        BYTE4(CurrentThread[1].Queue) = 1;
        if ( !LODWORD(v56[1].WaitListEntry.Flink) )
        {
          LODWORD(v56[1].WaitListEntry.Flink) = 1;
        }
      }
      if ( a8 && !a10->QuadPart )
      {
        MmCheckCachedPageStates(v34, 1LL, 6, (__int64)&v94);
        v53 = 1;
        v102 = 1;
        v52 = v94;
        if ( !v94 )
        {
          *a10 = KeQueryPerformanceCounter(0LL);
        }
        v34 = v113;
      }
      if ( !v53 || !v52 )
      {
        v39 = MmCheckCachedPageStates(v34, 1LL, v132, (__int64)v100);
        v40 = v100[0];
      }
      if ( !v40 && !a8 )
      {
        v55 = 0;
        v14 = v121;
        v11 = a1;
        goto LABEL_140;
      }
      MemoryDescriptorList = 0LL;
      v54 = 0LL;
      v139 = 0LL;
      v118 = 0;
      if ( v39 < 0 )
      {
        RtlRaiseStatus(v39);
      }
      v57 = v106;
      v58 = v101;
      v59 = v113;
      if ( v106 )
      {
        v77 = v101;
        if ( v41 )
        {
          v77 = 4096;
        }
        v54 = (char *)CcLockSystemCacheBuffer(v113, &MemoryDescriptorList, v77, 1LL, &v118);
        v139 = v54;
        if ( !v54 )
        {
          RtlRaiseStatus(v118);
        }
        v57 = v106;
      }
      v60 = &v54[v22];
      if ( !v57 )
      {
        v60 = (char *)(v22 + v59);
      }
      if ( v41 )
      {
        v58 = 4096;
      }
      v61 = v58 - v22;
      v62 = 0;
      v120 = 0;
      v63 = *(_DWORD *)(a1 + 152) & 0x40000000;
      if ( v57 )
      {
        if ( v63 )
        {
          v65 = 0;
          v119 = 0;
          while ( v65 < v61 )
          {
            v66 = v61 - v65;
            if ( v61 - v65 > 0x100000 )
            {
              v66 = 0x100000;
            }
            HviEnterKernelAperture();
            RtlCopyMemoryNonTemporal(&v60[v65], (char *)Source + v65, v66);
            HviLeaveKernelAperture();
            v65 += 0x100000;
            v119 = v65;
          }
          v120 = 0;
          goto LABEL_78;
        }
        HviCopyMemory((__int64)v60, (__int64)Source, v61);
      }
      else if ( v63 )
      {
        v62 = 0;
        v125 = 0;
        v133 = 0;
        if ( v61 < 8 )
        {
          v133 = 0;
          memmove(v60, (const void *)Source, v61);
          v62 = RtlFlushNonVolatileMemory((PVOID)0xFFFFFFFFFFFFFFFFLL, v60, v61, 0);
          v125 = v62;
        }
        else
        {
          RtlCopyMemoryNonTemporal(v60, (const void *)Source, v61);
        }
        v120 = v62;
      }
      else
      {
        if ( (unsigned __int64)Source >= 0x7FFFFFFF0000LL )
        {
          v126 = 0;
          v64 = 0;
        }
        else
        {
          v126 = 1;
          v64 = 1;
        }
        if ( v64 )
        {
          RtlCopyFromUser(v60, Source, v61);
        }
        else
        {
          RtlCopyVolatileMemory(v60, Source, v61);
        }
      }
      if ( v62 < 0 )
      {
        RtlRaiseStatus(v62);
      }
LABEL_78:
      v92 = 1;
      if ( !v105 )
      {
        v105 = v63 == 0;
        v95 = v63 == 0;
      }
      if ( MemoryDescriptorList )
      {
        MmUnlockPages(MemoryDescriptorList);
        IoFreeMdl(MemoryDescriptorList);
        MemoryDescriptorList = 0LL;
      }
      v67 = v116;
      v68 = CurrentThread;
      BYTE4(CurrentThread[1].Queue) = v116 & 1;
      LODWORD(v68[1].WaitListEntry.Flink) = v67 >> 1;
      v22 = v122;
LABEL_98:
      Source = (char *)Source + 4096 - v22;
      v22 = 0;
      v122 = 0;
      v138 = 0;
      if ( !v41 )
      {
        v92 = 0;
        v69 = *((_QWORD *)v121 + 1);
        if ( !(unsigned __int16)_InterlockedDecrement(v121 + 4) )
        {
          v70 = *(_KEVENT **)(v69 + 192);
          if ( v70 )
          {
            KeSetEvent(v70, 0, 0);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v69 + 552));
        }
        v14 = 0LL;
        v121 = 0LL;
        v71 = v108;
        v11 = a1;
        CcSetDirtyInMask(a1, &v111, v108, a9);
        v72 = *(_DWORD *)(a1 + 152) & 0x40000000;
        v10 = v115;
        if ( !v72 && v117 - v115 > 0x1000000 || v72 && v105 )
        {
          if ( !a10->QuadPart )
          {
            *a10 = KeQueryPerformanceCounter(0LL);
          }
          CcFlushCachePriv(a6->SectionObjectPointer, (__int64)&v111, v71, 0LL, v104, (__int128 *)Status, 0LL);
          v73 = Status[0];
          if ( Status[0] < 0 )
          {
            v74 = FsRtlIsNtstatusExpected(Status[0]);
            v75 = STATUS_UNEXPECTED_IO_ERROR;
            if ( v74 )
            {
              v75 = v73;
            }
            RtlRaiseStatus(v75);
          }
        }
        a5 = v110;
        if ( v10 >= 0x1000 )
        {
          a5 = v110 | 1;
        }
        else if ( (v110 & 4) == 0 )
        {
          a5 = 0;
        }
        v30 = v71 + v111;
        v111 += v71;
        goto LABEL_24;
      }
      v34 = v113 + 4096;
      v113 += 4096LL;
      v35 = v101 - 4096;
      v101 = v35;
      v38 = v35;
      v37 += 4096;
      LODWORD(v134) = v37;
      if ( v115 )
      {
        v36 = 2;
      }
      else
      {
        v36 = 4;
        if ( v35 > 0x1000 )
        {
          v36 = 2;
        }
      }
      a5 = v110;
    }
  }
  v55 = 1;
LABEL_140:
  v78 = v116;
  v79 = CurrentThread;
  BYTE4(CurrentThread[1].Queue) = v116 & 1;
  LODWORD(v79[1].WaitListEntry.Flink) = v78 >> 1;
  if ( v14 )
  {
    v80 = *((_QWORD *)v14 + 1);
    if ( !(unsigned __int16)_InterlockedDecrement(v14 + 4) )
    {
      v81 = *(_KEVENT **)(v80 + 192);
      if ( v81 )
      {
        KeSetEvent(v81, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v80 + 552));
    }
  }
  if ( v92 && v108 )
  {
    CcSetDirtyInMask(v11, &v111, v108, a9);
  }
  if ( CcRemoteFileDPInlineFlushThreshold == -1
    || (a6->Flags & 0x1000000) == 0
    || (_BYTE)v104
    || *(_DWORD *)(v11 + 112) < (unsigned int)CcRemoteFileDPInlineFlushThreshold )
  {
    v82 = v93;
    v83 = 0;
  }
  else
  {
    v82 = 1;
    v83 = 1;
  }
  if ( v98 || v83 )
  {
    v85 = 0;
    Status[0] = 0;
    if ( !(_BYTE)v104 || (*(_DWORD *)(v11 + 152) & 0x40000000) == 0 )
    {
      v86 = 0;
      if ( !v82 )
      {
        v86 = v127;
      }
      v87 = 0LL;
      if ( !v82 )
      {
        v87 = a3;
      }
      CcFlushCachePriv(a6->SectionObjectPointer, (__int64)v87, v86, 0LL, v104, (__int128 *)Status, 0LL);
      v85 = Status[0];
    }
    if ( v99 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v135 + 768), &LockHandle);
      --*(_DWORD *)(v11 + 524);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v85 = Status[0];
    }
    if ( v85 < 0 )
    {
      v88 = FsRtlIsNtstatusExpected(v85);
      v89 = STATUS_UNEXPECTED_IO_ERROR;
      if ( v88 )
      {
        v89 = v85;
      }
      RtlRaiseStatus(v89);
    }
  }
  return v55;
}
