/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x140037208
 * Callers:
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsEncryptPagingFileBuffer @ 0x14001C78C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x140032F64 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003AEF8 (NtfsIoFailurePostFileObjectError.c)
 *     NtfsPostHotFix @ 0x1400465BC (NtfsPostHotFix.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, SIZE_T NumberOfBytes)
{
  __int64 v6; // r12
  ULONG v7; // r13d
  __int64 v8; // r15
  __int64 v10; // rax
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG_PTR v14; // r10
  PVOID PoolWithTag; // rax
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rdx
  ULONG_PTR v19; // r10
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // r12d
  struct _MDL *v23; // r10
  __int64 v24; // r14
  __int64 v25; // rbx
  CSHORT v26; // dx
  void *v27; // r8
  _BYTE *v28; // r13
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  const EVENT_DESCRIPTOR *v33; // rdx
  __int64 v34; // rax
  char v35; // bl
  unsigned int v36; // ecx
  unsigned int v37; // eax
  NTSTATUS v38; // ebx
  int v39; // eax
  int v40; // eax
  unsigned int v41; // edx
  unsigned int v42; // r8d
  PMDL v43; // rcx
  char v44; // [rsp+50h] [rbp-B0h]
  char v45; // [rsp+51h] [rbp-AFh]
  unsigned int v46; // [rsp+54h] [rbp-ACh]
  int v47[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-98h]
  int v50[2]; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h]
  ULONG v52; // [rsp+80h] [rbp-80h]
  int v53[2]; // [rsp+88h] [rbp-78h] BYREF
  PMDL SourceMdl; // [rsp+90h] [rbp-70h]
  int v55[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  signed __int64 v57; // [rsp+A8h] [rbp-58h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-50h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = *(_QWORD *)(a2 + 192);
  v7 = NumberOfBytes;
  v8 = 0LL;
  SourceMdl = *(PMDL *)(a1 + 8);
  *(_QWORD *)v53 = 0LL;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)v47 = a4;
  memset(&Event, 0, sizeof(Event));
  v10 = *(unsigned int *)(v6 + 480);
  v11 = *(_DWORD *)(v6 + 480);
  Status = 0;
  v44 = 0;
  v46 = 0;
  v12 = a4 & v11;
  v13 = (a4 + (unsigned int)NumberOfBytes + v10) >> *(_BYTE *)(v6 + 488);
  v56 = a3;
  v57 = v13;
  v52 = NumberOfBytes;
  *(_QWORD *)v50 = v6;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v14 = *(__int64 *)v47 >> *(_BYTE *)(v6 + 488);
  BugCheckParameter2 = v14;
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x4446744Eu);
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v6, a2, a1, *(__int64 *)v47, 0, NumberOfBytes, 0, (__int64)PoolWithTag);
    else
      v44 = 1;
    v14 = BugCheckParameter2;
  }
  v16 = (_DWORD)NumberOfBytes == 0;
  while ( !v16 )
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v14, (LONGLONG *)v55, (LONGLONG *)v53, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v17, &deviosup_c2077);
      KeBugCheckEx(0x24u, 0xAE000C0824uLL, BugCheckParameter2, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v18 = *(_QWORD *)v53;
    v19 = BugCheckParameter2;
    v20 = *(_QWORD *)v55 << *(_BYTE *)(v6 + 488);
    v21 = v46;
    v22 = (v53[0] << *(_DWORD *)(v6 + 488)) - v12;
    v51 = v12 + v20;
    if ( (__int64)(BugCheckParameter2 + *(_QWORD *)v53) >= v57 )
      v22 = v7 - v46;
    if ( v22 )
    {
      while ( 1 )
      {
        v23 = SourceMdl;
        *(_QWORD *)(a1 + 8) = SourceMdl;
        v24 = v22;
        if ( v22 > 0x10000 )
          v24 = 0x10000LL;
        if ( v44 )
        {
          v25 = *(_QWORD *)v50;
          v24 = v22;
          if ( v22 > 0x1000 )
            v24 = 4096LL;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v50 + 5688LL));
          v8 = *(_QWORD *)(v25 + 5672);
          NtfsEncryptPagingFileBuffer(v25, a2, a1, *(__int64 *)v47, v46, v24, 1, v8);
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
          v26 = 8 * (((v24 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
        }
        else
        {
          if ( !v8 )
          {
            v27 = (void *)(v21 + *(_QWORD *)(a1 + 112));
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v23, MemoryDescriptorList, v27, v24);
            goto LABEL_24;
          }
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)((v21 + v8) & 0xFFFFFFFFFFFFF000uLL);
          v26 = 8 * (((v24 + (((int)v21 + (int)v8) & 0xFFFuLL) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = (v21 + v8) & 0xFFF;
        }
        MemoryDescriptorList[0].Size = v26;
        MemoryDescriptorList[0].ByteCount = v24;
        MmBuildMdlForNonPagedPool(MemoryDescriptorList);
LABEL_24:
        v28 = *(_BYTE **)(a1 + 184);
        *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
        v29 = *v28;
        *(v28 - 70) |= 2u;
        *(v28 - 72) = v29;
        *((_QWORD *)v28 - 6) = v51;
        *((_DWORD *)v28 - 16) = v24;
        if ( *(int *)(a2 + 200) < 0 && *(_DWORD *)(a2 + 256) == 128 )
        {
          v30 = *(_QWORD *)(a2 + 504);
          if ( v30 )
          {
            if ( qword_140099960 )
            {
              qword_140099960(v47, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v30, a1);
              if ( *(v28 - 72) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                  goto LABEL_34;
                v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                  goto LABEL_34;
                v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v31,
                v33,
                v32,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
            }
          }
        }
LABEL_34:
        v34 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v34 - 16) = NtfsSimpleCompletionRoutine;
        *(_QWORD *)(v34 - 8) = &Event;
        *(_BYTE *)(v34 - 69) = -32;
        v35 = *(v28 - 72);
        NtfsCallStorageDriver(
          0LL,
          *(_DEVICE_OBJECT **)(*(_QWORD *)v50 + 224LL),
          (_IRP *)a1,
          *(__int64 *)v50,
          a2,
          (PVOID)NtfsReserveStackStorage,
          &Status);
        v36 = 0;
        if ( NtfsDiskAccountingEnabled )
        {
          if ( v35 == 4 )
          {
            v37 = v24;
          }
          else
          {
            v37 = 0;
            v36 = v24;
          }
          FsRtlUpdateDiskCounters(v36, v37);
        }
        v38 = Status;
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v38 = *(_DWORD *)(a1 + 48);
          Status = v38;
        }
        if ( v38 == -1073741670 )
          ++NtfsFailedHandedOffPagingFileOps;
        if ( v44 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v50 + 5688LL));
          v8 = 0LL;
        }
        v39 = *(_DWORD *)(a1 + 48);
        if ( v39 < 0 || (unsigned int)(v39 - 1073741834) <= 1 )
        {
          v45 = 1;
          if ( !FsRtlIsTotalDeviceFailure(v38) && v38 != -2147483626 && v38 != -1073741608 )
            NtfsIoFailurePostFileObjectError(v50[0], a1, v56, v47[0], (unsigned int)v24, v38);
          if ( FsRtlIsTotalDeviceFailure(v38) || (*(_DWORD *)(a2 + 512) & 2) != 0 || *(v28 - 72) == 3 )
            goto LABEL_61;
          v40 = *(_DWORD *)(a1 + 48);
          if ( v40 == 1073741834 || v40 == 1073741835 )
            v45 = 0;
          *(_QWORD *)v47 += v46;
          NtfsPostHotFix(a1, v56, (unsigned int)v47, v51, v24);
          *(_QWORD *)v47 -= v46;
          if ( v45 )
          {
LABEL_61:
            *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
            v41 = *(_DWORD *)(a1 + 48);
            *(_QWORD *)(a1 + 8) = SourceMdl;
            if ( NtfsStatusDebugFlags
              && v41
              && v41 != 294
              && v41 - 298 > 1
              && v41 < 0xFFFFFFED
              && v41 != -1073741802
              && v41 + 2147483643 > 1
              && v41 != -1073741807
              && v41 != 259
              && v41 != -1073741608 )
            {
              v42 = 788761;
              goto LABEL_92;
            }
            goto LABEL_93;
          }
        }
        v21 = (unsigned int)v24 + v46;
        v51 += (unsigned int)v24;
        v46 += v24;
        v22 -= v24;
        if ( !v22 )
        {
          v18 = *(_QWORD *)v53;
          v7 = v52;
          v19 = BugCheckParameter2;
          break;
        }
      }
    }
    v6 = *(_QWORD *)v50;
    v14 = v18 + v19;
    BugCheckParameter2 = v14;
    v16 = v7 == (_DWORD)v21;
    v12 = 0;
  }
  v43 = SourceMdl;
  *(_QWORD *)(a1 + 8) = SourceMdl;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 504) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 200) >= 0 )
      NtfsDecryptPagingFileBuffer(v6, a2, (__int64)v43, *(__int64 *)v47, v7);
    *(_QWORD *)(a1 + 56) = v7;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v41 = *(_DWORD *)(a1 + 48);
  if ( NtfsStatusDebugFlags
    && v41
    && v41 != 294
    && v41 - 298 > 1
    && v41 < 0xFFFFFFED
    && v41 != -1073741802
    && v41 + 2147483643 > 1
    && v41 != -1073741807
    && v41 != 259
    && v41 != -1073741608 )
  {
    v42 = 788820;
LABEL_92:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
  }
LABEL_93:
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), a1 != 0, *(_DWORD *)(a1 + 48) >= 0);
  if ( v8 )
    ExFreePoolWithTag((PVOID)v8, 0);
}
