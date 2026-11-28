/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C003592C
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C003534C (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0035548 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 *     Template_ixqzr2 @ 0x1C0037768 (Template_ixqzr2.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  __int64 v5; // rdi
  __int64 v7; // r15
  char v8; // cl
  unsigned int v9; // ebx
  ULONG v10; // r13d
  unsigned __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // r12
  PVOID PoolWithTag; // rax
  bool i; // zf
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  ULONG v19; // r13d
  struct _MDL *v20; // rax
  __int64 v21; // rdx
  void *v22; // r8
  _BYTE *v23; // rdi
  char v24; // al
  __int64 v25; // r8
  int v26; // ecx
  int v27; // r8d
  void *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  bool v31; // bl
  __int64 v32; // rcx
  NTSTATUS v33; // ebx
  int v34; // eax
  bool v35; // di
  PMDL v36; // r8
  char v37; // al
  NTSTATUS v38; // edx
  int v39; // r8d
  PMDL v40; // r8
  char v41; // [rsp+50h] [rbp-B0h]
  unsigned int v42; // [rsp+54h] [rbp-ACh]
  int v43[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  ULONG v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  PMDL SourceMdl; // [rsp+88h] [rbp-78h]
  int v50[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h]
  int v52[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = *(_QWORD *)(a2 + 176);
  SourceMdl = *(PMDL *)(a1 + 8);
  v7 = 0LL;
  v41 = 0;
  v42 = 0;
  *(_QWORD *)v43 = a3;
  v8 = *(_BYTE *)(v5 + 472);
  v9 = *(_DWORD *)(v5 + 464);
  v10 = a4;
  v11 = a4 + (unsigned __int64)v9;
  v47 = a4;
  v45 = v5;
  v12 = a3 & v9;
  v51 = (__int64)(a3 + v11) >> v8;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v13 = *(__int64 *)v43 >> *(_BYTE *)(v5 + 472);
  v48 = v13;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x4446744Eu);
    v7 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v43, 0, v10, 0, (__int64)PoolWithTag);
    else
      v41 = 1;
  }
  for ( i = v10 == 0; !i; i = v10 == v17 )
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v13, (LONGLONG *)v52, (LONGLONG *)v50, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a4a2db373862490e7fa7981a92f8022a_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xAE000C079EuLL, v13, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v16 = *(_QWORD *)v50;
    v17 = v42;
    v18 = (v50[0] << *(_DWORD *)(v5 + 472)) - v12;
    v46 = v12 + (*(_QWORD *)v52 << *(_BYTE *)(v5 + 472));
    if ( *(_QWORD *)v50 + v48 >= v51 )
      v18 = v10 - v42;
    if ( v18 )
    {
      while ( 1 )
      {
        v19 = v18;
        if ( v18 > 0x10000 )
          v19 = 0x10000;
        v20 = SourceMdl;
        *(_QWORD *)(a1 + 8) = SourceMdl;
        if ( v41 )
        {
          v19 = v18;
          if ( v18 > 0x1000 )
            v19 = 4096;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 5744));
          v7 = *(_QWORD *)(v5 + 5728);
          NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v43, v42, v19, 1, v7);
          MemoryDescriptorList[0].ByteCount = v19;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)(v7 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v7 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v7 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else if ( v7 )
        {
          v21 = v7 + v17;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteCount = v19;
          MemoryDescriptorList[0].StartVa = (PVOID)(v21 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v21 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v21 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          v22 = (void *)(*(_QWORD *)(a1 + 112) + v17);
          MemoryDescriptorList[0].Size = 184;
          IoBuildPartialMdl(v20, MemoryDescriptorList, v22, v19);
        }
        v23 = *(_BYTE **)(a1 + 184);
        *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
        v24 = *v23;
        *(v23 - 70) |= 2u;
        *(v23 - 72) = v24;
        *((_QWORD *)v23 - 6) = v46;
        *((_DWORD *)v23 - 16) = v19;
        if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
        {
          v25 = *(_QWORD *)(a2 + 488);
          if ( v25 )
          {
            if ( qword_1C0071010 )
            {
              qword_1C0071010(v43, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 348LL), v25, a1);
              if ( *(v23 - 72) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                  goto LABEL_32;
                v28 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                  goto LABEL_32;
                v28 = &EFS_OFFLOADING_READ_FILE;
              }
              Template_ixqzr2(
                v26,
                (_DWORD)v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 424LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
            }
          }
        }
LABEL_32:
        v29 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v29 - 16) = NtfsSimpleCompletionRoutine;
        *(_QWORD *)(v29 - 8) = &Event;
        v30 = v45;
        *(_BYTE *)(v29 - 69) = -32;
        v31 = *(v23 - 72) == 4;
        NtfsCallStorageDriver(*(_QWORD *)(v30 + 208), a1, NtfsReserveStackStorage, &Status);
        if ( NtfsDiskAccountingEnabled )
        {
          v32 = v19;
          if ( v31 )
            v32 = 0LL;
          FsRtlUpdateDiskCounters(v32, v31 ? v19 : 0);
        }
        v33 = Status;
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v33 = *(_DWORD *)(a1 + 48);
          Status = v33;
        }
        if ( v33 == -1073741670 )
          ++NtfsFailedHandedOffPagingFileOps;
        if ( v41 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v45 + 5744));
          v7 = 0LL;
        }
        v34 = *(_DWORD *)(a1 + 48);
        if ( v34 <= -1 || (unsigned int)(v34 - 1073741834) <= 1 )
        {
          if ( FsRtlIsTotalDeviceFailure(v33)
            || (*(_DWORD *)(a2 + 496) & 2) != 0
            || *(v23 - 72) == 3
            || (v35 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                *(_QWORD *)v43 += v42,
                NtfsPostHotFix(a1, v43, v46),
                *(_QWORD *)v43 -= v42,
                v35) )
          {
            v36 = SourceMdl;
            *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
            v37 = NtfsStatusDebugFlags;
            v38 = *(_DWORD *)(a1 + 48);
            *(_QWORD *)(a1 + 8) = v36;
            if ( v37 && v38 )
            {
              v39 = 788606;
              goto LABEL_68;
            }
            goto LABEL_69;
          }
        }
        v5 = v45;
        v17 = v19 + v42;
        v46 += v19;
        v42 += v19;
        v18 -= v19;
        if ( !v18 )
        {
          v16 = *(_QWORD *)v50;
          v10 = v47;
          break;
        }
      }
    }
    v12 = 0;
    v13 = v16 + v48;
    v48 += v16;
  }
  v40 = SourceMdl;
  *(_QWORD *)(a1 + 8) = SourceMdl;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
      NtfsDecryptPagingFileBuffer(v5, a2, (__int64)v40, *(__int64 *)v43, v10);
    *(_QWORD *)(a1 + 56) = v10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v38 = *(_DWORD *)(a1 + 48);
  if ( (_BYTE)NtfsStatusDebugFlags && v38 )
  {
    v39 = 788665;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v38, v39);
  }
LABEL_69:
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), 1u, *(_DWORD *)(a1 + 48) >= 0);
  if ( v7 )
    ExFreePoolWithTag((PVOID)v7, 0);
}
