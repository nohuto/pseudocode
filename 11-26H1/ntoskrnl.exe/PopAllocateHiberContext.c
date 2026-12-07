/*
 * XREFs of PopAllocateHiberContext
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdForciblyUnloadStore
 *     BgkResumePrepare
 *     BiOpenStoreWithHash
 *     HvlAllocateHibernateResources
 *     IoGetDumpStack
 *     memset_0
 *     MmBuildMdlForNonPagedPool
 *     MmLockPreChargedPagedPool
 *     MmMarkHiberRange
 *     PopAllocatePages
 *     PopBcdEstablishResumeObject
 *     PopBcdSetPendingResume
 *     PopCheckpointSystemSleep
 *     PopDiscardRange
 *     PopFreeHiberContext
 *     PopGetBitlockerKeyLocation
 *     PopGetHwConfigurationSignature
 *     PopHiberInitializeResources
 *     PopInternalAddToDumpFile
 *     PopLoadResumeContext
 *     PoSetHiberRange
 *     RtlClearAllBits
 *     RtlSetAllBits
 *     VslAllocateSecureHibernateResources
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PopAllocateHiberContext(_DWORD *a1)
{
  char *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  int DumpStack; // edi
  int v6; // ecx
  ULONG_PTR *v7; // r12
  ULONG_PTR v8; // r15
  char v9; // dl
  __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int16 v13; // dx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rcx
  __int64 v18; // r8
  HANDLE v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r14
  unsigned __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rcx
  PVOID Pages; // rax
  SIZE_T v27; // r9
  __int64 **v28; // r12
  __int64 *i; // rdi
  int v30; // eax
  void *v31; // r8
  char *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  SIZE_T v36; // r9
  __int64 j; // rdi
  void *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  struct _KLOCK_ENTRIES *v41; // r9
  SIZE_T v43; // r9
  SIZE_T v44; // r9
  unsigned __int64 v45; // [rsp+30h] [rbp-10h] BYREF
  __int16 SystemInformation; // [rsp+88h] [rbp+48h] BYREF
  HANDLE BcdObjectHandle; // [rsp+90h] [rbp+50h] BYREF
  HANDLE BcdStoreHandle; // [rsp+98h] [rbp+58h] BYREF

  BcdStoreHandle = 0LL;
  v45 = 0LL;
  SystemInformation = 0;
  if ( dword_140F11154 != 5 )
  {
    return 0;
  }
  v2 = (char *)MemoryMap;
  BcdObjectHandle = 0LL;
  qword_140F11170 = (ULONG_PTR)MemoryMap;
  memset_0(MemoryMap, 0, 0x1F0uLL);
  MmLockPreChargedPagedPool((unsigned __int64)qword_140F11370, qword_140F11378);
  PopNumberOfPagesForHibernateProcess = 0;
  *((_OWORD *)v2 + 2) = xmmword_140F11390;
  *((_OWORD *)v2 + 4) = xmmword_140F113A0;
  *((_QWORD *)v2 + 27) = qword_140F11380;
  *((_QWORD *)v2 + 44) = qword_140F113E0;
  *((_QWORD *)v2 + 29) = qword_140F113C0;
  *((_QWORD *)v2 + 30) = qword_140F113F0;
  *((_QWORD *)v2 + 31) = qword_140F113E8;
  *((_OWORD *)v2 + 3) = xmmword_140F113B0;
  *((_QWORD *)v2 + 11) = v2 + 80;
  *((_QWORD *)v2 + 10) = v2 + 80;
  if ( !FileObject )
  {
    DumpStack = -1073741809;
    *a1 = 10;
    v6 = 42;
LABEL_52:
    PopCheckpointSystemSleep(v6);
LABEL_53:
    PopFreeHiberContext(v34, v33, v35);
    return (unsigned int)DumpStack;
  }
  v7 = (ULONG_PTR *)(v2 + 184);
  DumpStack = IoGetDumpStack(v3, (__int64)(v2 + 184), v4, PopSimulate & 0x10);
  if ( DumpStack < 0 )
  {
    *a1 = 11;
    v6 = 43;
    goto LABEL_52;
  }
  v8 = *v7;
  v9 = 0;
  if ( dword_140F1112C < 0 && dword_140F11134 == 2 )
  {
    v9 = 2;
  }
  v10 = __readcr4();
  v11 = *((_QWORD *)v2 + 29);
  *v2 = ((v10 & 0x1000) != 0LL ? 9 : 1) | v9;
  v12 = qword_140F11388;
  v13 = qword_140F11388;
  *(_QWORD *)v11 = 0LL;
  *(_WORD *)(v11 + 10) = 0;
  *(_DWORD *)(v11 + 40) = 98304;
  *(_QWORD *)(v11 + 32) = v12 & 0xFFFFFFFFFFFFF000uLL;
  *(_WORD *)(v11 + 8) = (8 * (((unsigned __int64)(v13 & 0xFFF) + 102399) >> 12)) | 0x30;
  *(_DWORD *)(v11 + 44) = v13 & 0xFFF;
  MmBuildMdlForNonPagedPool(*((PMDL *)v2 + 29));
  v14 = *((_QWORD *)v2 + 30);
  if ( v14 )
  {
    v15 = qword_140F113E8;
    v16 = qword_140F113E8;
    *(_QWORD *)v14 = 0LL;
    *(_WORD *)(v14 + 10) = 0;
    *(_DWORD *)(v14 + 40) = 4096;
    *(_WORD *)(v14 + 8) = 8 * (((unsigned __int16)((v16 & 0xFFF) + 0x1FFF) >> 12) + 6);
    *(_QWORD *)(v14 + 32) = v15 & 0xFFFFFFFFFFFFF000uLL;
    *(_DWORD *)(v14 + 44) = v15 & 0xFFF;
    MmBuildMdlForNonPagedPool(*((PMDL *)v2 + 30));
  }
  DumpStack = PopLoadResumeContext((__int64)v2);
  if ( DumpStack < 0 )
  {
    *a1 = 12;
    v6 = 44;
    goto LABEL_52;
  }
  DumpStack = BiOpenStoreWithHash(v17, 2u, v18, (unsigned __int64 *)&BcdStoreHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 13;
    v6 = 45;
    goto LABEL_52;
  }
  v19 = BcdStoreHandle;
  DumpStack = PopBcdEstablishResumeObject(BcdStoreHandle, &BcdObjectHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 14;
    BcdCloseStore(v19);
    v6 = 46;
    goto LABEL_52;
  }
  DumpStack = PopBcdSetPendingResume(v19, v20, v21, (unsigned __int64)BcdObjectHandle);
  BcdCloseObject(BcdObjectHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 15;
    BcdCloseStore(v19);
    v6 = 47;
    goto LABEL_52;
  }
  BcdForciblyUnloadStore(v19);
  RtlClearAllBits((PRTL_BITMAP)v2 + 3);
  RtlSetAllBits((PRTL_BITMAP)v2 + 4);
  RtlSetAllBits((PRTL_BITMAP)v2 + 2);
  *((_DWORD *)v2 + 121) = PopGetHwConfigurationSignature(v2 + 480);
  PopHiberInitializeResources(v2);
  v22 = 0LL;
  if ( (int)PopGetBitlockerKeyLocation(&v45) >= 0 )
  {
    v23 = v45 >> 12;
    *((_QWORD *)v2 + 43) = v45 >> 12;
    PopDiscardRange((RTL_BITMAP *)v2, v23, 4u);
  }
  if ( !KdPitchDebugger || KdEventLoggingEnabled )
  {
    PoSetHiberRange(v2, 2u, &KdTimerDifference, 0LL, ' gbD');
    PoSetHiberRange(v2, 2u, &KdDebuggerLock, 0LL, ' gbD');
  }
  MmMarkHiberRange((__int64)v2, xmmword_140F11348, 77824LL);
  guard_dispatch_icall_no_overrides((__int64)v2);
  v24 = (unsigned int)((*((_DWORD *)v2 + 8) >> 3) + 4095) >> 12;
  *((_DWORD *)v2 + 42) = v24;
  if ( *((_QWORD *)v2 + 34) && (v25 = *((unsigned int *)v2 + 70), (unsigned int)v25 > v24) )
  {
    *((_DWORD *)v2 + 42) = v25;
  }
  else
  {
    v25 = v24;
  }
  Pages = PopAllocatePages(v25);
  DumpStack = *((_DWORD *)v2 + 51);
  *((_QWORD *)v2 + 20) = Pages;
  if ( DumpStack < 0 )
  {
    *a1 = 16;
    v6 = 48;
    goto LABEL_52;
  }
  if ( *(_BYTE *)(*v7 + 280) )
  {
    v28 = (__int64 **)(*(_QWORD *)(*v7 + 272) + 40LL);
    for ( i = *v28; i != (__int64 *)v28; i = (__int64 *)*i )
    {
      v30 = *((_DWORD *)i + 16);
      if ( v30 )
      {
        if ( (v30 & 0xFFF) != 0 )
        {
          PopInternalAddToDumpFile((__int64)(i - 1), 0x70u, 0LL, v27);
          PopInternalAddToDumpFile((__int64)v2, 0x1F0u, 0LL, v43);
          PopCheckpointSystemSleep(49);
          KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v2);
        }
        do
        {
          v31 = (void *)i[v22 + 9];
          if ( v31 )
          {
            PoSetHiberRange(v2, 0x8000u, v31, *((unsigned int *)i + 16), 'fubc');
          }
          ++v22;
        }
        while ( v22 != 2 );
        v22 = 0LL;
      }
    }
LABEL_49:
    if ( VslVsmEnabled )
    {
      v2[488] = 1;
      DumpStack = VslAllocateSecureHibernateResources(v2, (PVOID *)v2 + 33, (ULONG_PTR *)v2 + 32);
      if ( DumpStack < 0 )
      {
        *a1 = 19;
        v6 = 53;
        goto LABEL_52;
      }
    }
    else
    {
      v2[488] = 0;
    }
    if ( ZwQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0 )
    {
      v2[489] = SystemInformation;
    }
    if ( (int)BgkResumePrepare(v2, v39, v40, v41) >= 0 )
    {
      PopBgkResumePrepared = 1;
    }
    *((_DWORD *)v2 + 52) = *((_DWORD *)v2 + 72) - 1;
    HvlAllocateHibernateResources(0LL);
    return 0;
  }
  v32 = (char *)PopAllocatePages(16LL);
  *(_QWORD *)(v8 + 8) = v32;
  if ( v32 )
  {
    PoSetHiberRange(v2, 0x8000u, v32 + 0x2000, 0xE000uLL, 'memD');
    if ( (*(_DWORD *)(v8 + 112) & 0xFFF) != 0 )
    {
      PopInternalAddToDumpFile(v8, 0x108u, 0LL, v36);
      PopInternalAddToDumpFile((__int64)v2, 0x1F0u, 0LL, v44);
      PopCheckpointSystemSleep(51);
      KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v2);
    }
    for ( j = 0LL; j != 2; ++j )
    {
      v38 = *(void **)(v8 + 8 * j + 16);
      if ( v38 )
      {
        PoSetHiberRange(v2, 0x8000u, v38, *(unsigned int *)(v8 + 112), 'fubc');
      }
    }
    goto LABEL_49;
  }
  DumpStack = *((_DWORD *)v2 + 51);
  *a1 = 17;
  PopCheckpointSystemSleep(50);
  if ( DumpStack < 0 )
  {
    goto LABEL_53;
  }
  return (unsigned int)DumpStack;
}
