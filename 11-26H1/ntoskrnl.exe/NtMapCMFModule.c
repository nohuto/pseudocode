/*
 * XREFs of NtMapCMFModule
 * Callers:
 *     DifNtMapCMFModuleWrapper
 * Callees:
 *     CMFCheckAccess
 *     CMFFlushHitsFile
 *     CMFRegisterEventTime
 *     CMFUnmapModules
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memset_0
 *     MiRemoveFromSystemSpace
 *     MiUnmapViewOfSection
 *     MmMapViewInSessionSpace
 *     MmMapViewOfSection
 *     MUIInitializeResourceLock
 *     PsCreateSystemThreadEx
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     ZwClose
 */

NTSTATUS NtMapCMFModule(
        ULONG What,
        ULONG Index,
        PULONG CacheIndexOut,
        PULONG CacheFlagsOut,
        PULONG ViewSizeOut,
        PVOID *BaseAddress)
{
  __int64 v6; // r12
  ULONG v8; // r14d
  ULONG v9; // r13d
  unsigned int SystemThread; // ebx
  ULONG v11; // esi
  struct _KTHREAD *CurrentThread; // rax
  int v13; // eax
  unsigned int v14; // esi
  _DWORD *v15; // r8
  struct _KTHREAD *v16; // rax
  ULONG v17; // esi
  int v18; // esi
  PVOID *v19; // r12
  PVOID v20; // rax
  PVOID Pool2; // rax
  NTSTATUS v22; // eax
  signed __int64 v23; // rsi
  __int64 ULong64FromUser; // rax
  int ULongFromUser; // eax
  int v26; // eax
  int v27; // eax
  bool v29; // [rsp+50h] [rbp-118h]
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-110h]
  PVOID MappedBase; // [rsp+60h] [rbp-108h] BYREF
  int v32; // [rsp+68h] [rbp-100h]
  ULONG v33; // [rsp+6Ch] [rbp-FCh]
  BOOL v34; // [rsp+70h] [rbp-F8h]
  unsigned int v35; // [rsp+74h] [rbp-F4h]
  ULONG_PTR ViewSize; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-E8h]
  int v38; // [rsp+84h] [rbp-E4h]
  unsigned __int64 v39; // [rsp+88h] [rbp-E0h] BYREF
  unsigned int v40; // [rsp+90h] [rbp-D8h]
  PVOID *v41; // [rsp+98h] [rbp-D0h]
  HANDLE Handle; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-C0h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-B0h]
  __int128 v45; // [rsp+C8h] [rbp-A0h]
  __int64 v46; // [rsp+D8h] [rbp-90h]
  _KEVENT Event; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v48[96]; // [rsp+F8h] [rbp-70h] BYREF

  v6 = Index;
  memset(v48, 0, 44);
  v39 = 0LL;
  memset(&Event, 0, sizeof(Event));
  Handle = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  MappedBase = 0LL;
  ViewSize = 0LL;
  v8 = 0;
  v32 = 0;
  v9 = 0;
  v35 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode || InitSafeBootMode )
  {
    SystemThread = -1073741823;
    goto LABEL_102;
  }
  if ( (What & 0xFFE0FE81) != 0 )
  {
    goto LABEL_5;
  }
  SystemThread = MUIInitializeResourceLock((volatile signed __int64 *)&CMFLock);
  if ( SystemThread >> 30 == 3 )
  {
    goto LABEL_102;
  }
  if ( (What & 0x20000) != 0 )
  {
    if ( (What & 0x40000) != 0 && (What & 0x180000) != 0 || (What & 0x180000) == 0x180000 )
    {
LABEL_5:
      SystemThread = -1073741811;
      goto LABEL_102;
    }
    v11 = What & 0x1C0000;
    if ( v11 == (CMFFlagsCache & 0x1C0000) )
    {
      goto LABEL_11;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(CMFLock, 1u);
    if ( v11 != (CMFFlagsCache & 0x1C0000) )
    {
      if ( CMFDirectorySectionPointer )
      {
        if ( !v11 )
        {
          SystemThread = -1073741637;
LABEL_29:
          ExReleaseResourceLite(CMFLock);
          KeLeaveCriticalRegion();
          goto LABEL_102;
        }
        if ( CMFDirectorySectionPointer )
        {
          v13 = 0x80000000;
          v40 = 0x80000000;
          if ( (CMFFlagsCache & 0x1C0000) != 0 )
          {
            v13 = -1073741824;
          }
          v40 = v13;
          SystemThread = CMFCheckAccess((__int64)CMFDirectorySectionPointer, v13, PreviousMode);
          if ( SystemThread >> 30 == 3 )
          {
            goto LABEL_29;
          }
        }
      }
      v14 = CMFFlagsCache & 0xFFE3FFFF | v11;
      CMFFlagsCache = v14;
      if ( CMFDirectorySectionPointer && (v14 & 0x180000) != 0 )
      {
        MappedBase = 0LL;
        ViewSize = 104LL;
        v39 = 0LL;
        if ( MmMapViewInSessionSpace(CMFDirectorySectionPointer, &MappedBase, &ViewSize) >= 0 )
        {
          v15 = MappedBase;
          if ( MappedBase )
          {
            if ( ViewSize >= 0x68 )
            {
              *((_DWORD *)MappedBase + 12) &= 0xFFE3FFFF;
              v15[12] |= (CMFFlagsCache & 0x80000) != 0 ? 0x80000 : 0x100000;
              v15 = MappedBase;
            }
            MiRemoveFromSystemSpace((ULONG_PTR)v15);
            MappedBase = 0LL;
          }
        }
        CMFUnmapModules((CMFFlagsCache & 0x100000) != 0 ? 304 : 32);
        CMFRegisterEventTime(4u);
      }
    }
    SystemThread = 0;
    goto LABEL_29;
  }
  v16 = KeGetCurrentThread();
  --v16->KernelApcDisable;
  ExAcquireResourceSharedLite(CMFLock, 1u);
  if ( CMFFlagsCache )
  {
    if ( (CMFFlagsCache & 0xF) != 0 )
    {
      v17 = What & 0xFFFFFFF0 | CMFFlagsCache & 0xF;
    }
    else
    {
      v17 = What | 1;
    }
    if ( (CMFFlagsCache & 0x100000) != 0 )
    {
      if ( (v17 & 0x10000) == 0 )
      {
LABEL_36:
        SystemThread = -1073741672;
        goto LABEL_92;
      }
      v17 |= 0x100000u;
    }
    else if ( (CMFFlagsCache & 0x80000) != 0 )
    {
      if ( (v17 & 0x130) == 0x20 && (v17 & 0x10000) == 0 )
      {
        goto LABEL_36;
      }
      v17 |= 0x80000u;
    }
    else if ( (CMFFlagsCache & 0x40000) != 0 )
    {
      v17 |= 0x40000u;
    }
  }
  else
  {
    v17 = What | 1;
  }
  v9 = v17 & 0xFFFFFECF;
  v33 = v9;
  v35 = v17 & 0xFFFFFECF;
  v18 = v17 & 0x130;
  v38 = (v9 & 0x40) != 0 ? 4 : 2;
  v37 = (v9 & 0x40) != 0 ? -1073741824 : 0x80000000;
  v8 = 10000;
  v32 = 10000;
  switch ( v18 )
  {
    case 16:
      if ( (unsigned int)CMFCacheIndex < 0x2710 )
      {
        v8 = CMFCacheIndex;
        v32 = CMFCacheIndex;
LABEL_52:
        v34 = (v9 & 2) != 0;
        v29 = (v9 & 2) != 0;
        v19 = &CMFDirectorySectionPointer;
        v41 = &CMFDirectorySectionPointer;
        v20 = CMFDirectorySectionPointer;
        break;
      }
      if ( (unsigned int)v6 < 0x2710 )
      {
        v8 = v6;
        v32 = v6;
        goto LABEL_52;
      }
      if ( CMFFirstAccess )
      {
        CMFRegisterEventTime(1u);
        CMFFirstAccess = 0;
      }
LABEL_91:
      SystemThread = -1073741811;
      goto LABEL_92;
    case 32:
      if ( (unsigned int)v6 >= 0x1E || CMFCacheIndex == 10000 )
      {
        goto LABEL_91;
      }
      v8 = CMFCacheIndex;
      v32 = CMFCacheIndex;
      if ( !CMFSegmentSectionPointer )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'cmfP');
        MappedBase = Pool2;
        if ( !Pool2 )
        {
          SystemThread = -1073741801;
          goto LABEL_92;
        }
        memset_0(Pool2, 0, 0xF0uLL);
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)&CMFSegmentSectionPointer,
               (signed __int64)MappedBase,
               0LL) )
        {
          ExFreePoolWithTag(MappedBase, 0);
        }
        MappedBase = 0LL;
      }
      v34 = (v9 & 4) != 0;
      v29 = (v9 & 4) != 0;
      v19 = (PVOID *)((char *)CMFSegmentSectionPointer + 8 * v6);
      v41 = v19;
      v20 = *v19;
      break;
    case 256:
      v8 = CMFCacheIndex;
      v32 = CMFCacheIndex;
      v34 = (v9 & 8) != 0;
      v29 = (v9 & 8) != 0;
      v19 = &CMFHitsSectionPointer;
      v41 = &CMFHitsSectionPointer;
      if ( CMFHitsSectionPointer )
      {
        goto LABEL_81;
      }
      CMFHitsLastFlushTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v20 = 0LL;
      break;
    default:
      goto LABEL_91;
  }
  if ( !v20 )
  {
    ExReleaseResourceLite(CMFLock);
    ExAcquireResourceExclusiveLite(CMFLock, 1u);
    if ( (v33 & 0x1C0000) != (CMFFlagsCache & 0x1C0000) )
    {
      if ( (CMFFlagsCache & 0x180000) != 0 )
      {
        SystemThread = -1073741823;
        v9 = v33;
        goto LABEL_92;
      }
      v19 = v41;
    }
    if ( *v19 )
    {
      v9 = v33;
    }
    else
    {
      LODWORD(v43) = 0x8000000;
      *(_QWORD *)((char *)&v43 + 4) = __PAIR64__(v37, v8);
      BYTE12(v43) = v34;
      v9 = v33;
      *((_QWORD *)&v44 + 1) = __PAIR64__(Index, v33);
      LODWORD(v45) = v38;
      *((_QWORD *)&v45 + 1) = v19;
      LODWORD(v46) = v18;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *(_QWORD *)&v44 = &Event;
      *(_DWORD *)v48 = 48;
      *(_QWORD *)&v48[8] = 0LL;
      *(_DWORD *)&v48[24] = 512;
      *(_QWORD *)&v48[16] = 0LL;
      *(_OWORD *)&v48[32] = 0LL;
      SystemThread = PsCreateSystemThreadEx(
                       (__int64)&Handle,
                       0x1FFFFF,
                       (__int64)v48,
                       0LL,
                       0LL,
                       (__int64)CMFSystemThreadRoutine,
                       (__int64)&v43,
                       0LL,
                       0LL);
      if ( SystemThread >> 30 == 3 )
      {
        goto LABEL_92;
      }
      ZwClose(Handle);
      v22 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      SystemThread = v22;
      if ( v22 )
      {
        if ( v22 >= 0 )
        {
          SystemThread = -1073741823;
        }
        goto LABEL_92;
      }
      v9 = DWORD2(v44);
      v35 = DWORD2(v44);
      SystemThread = DWORD1(v45);
      if ( DWORD1(v45) >> 30 == 3 )
      {
        goto LABEL_92;
      }
      if ( v18 == 16 )
      {
        CMFRegisterEventTime(2u);
      }
    }
    ExConvertExclusiveToSharedLite(CMFLock);
  }
LABEL_81:
  MappedBase = 0LL;
  ViewSize = 0LL;
  v39 = 0LL;
  if ( BaseAddress )
  {
    if ( v18 == 256 || (SystemThread = CMFCheckAccess((__int64)*v19, v37, PreviousMode), SystemThread >> 30 != 3) )
    {
      SystemThread = MmMapViewOfSection(
                       (__int64)*v19,
                       (__int64)KeGetCurrentThread()->ApcState.Process,
                       (unsigned __int64 *)&MappedBase,
                       0LL,
                       0LL,
                       &v39,
                       (__int64 *)&ViewSize,
                       1,
                       0x400000,
                       v38,
                       v29);
      if ( SystemThread >> 30 == 3 )
      {
        MappedBase = 0LL;
      }
      else if ( v18 == 256 )
      {
        v23 = CMFHitsLastFlushTime;
        if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > CMFHitsLastFlushTime + 36000000000LL
          && v23 == _InterlockedCompareExchange64(
                      &CMFHitsLastFlushTime,
                      *(signed __int64 *)&SharedUserData.SystemTime.LowPart,
                      CMFHitsLastFlushTime)
          && (int)CMFFlushHitsFile(MappedBase, ViewSize) < 0 )
        {
          _InterlockedCompareExchange64(
            &CMFHitsLastFlushTime,
            v23,
            *(signed __int64 *)&SharedUserData.SystemTime.LowPart);
        }
      }
    }
  }
LABEL_92:
  ExReleaseResourceLite(CMFLock);
  KeLeaveCriticalRegion();
  if ( SystemThread >> 30 != 3 )
  {
    if ( BaseAddress )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
      RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
      *BaseAddress = MappedBase;
      MappedBase = 0LL;
    }
    if ( ViewSizeOut )
    {
      ULongFromUser = RtlReadULongFromUser(ViewSizeOut);
      RtlWriteULongToUser(ViewSizeOut, ULongFromUser);
      *ViewSizeOut = ViewSize;
    }
    if ( CacheIndexOut )
    {
      v26 = RtlReadULongFromUser(CacheIndexOut);
      RtlWriteULongToUser(CacheIndexOut, v26);
      *CacheIndexOut = v8;
    }
    if ( CacheFlagsOut )
    {
      v27 = RtlReadULongFromUser(CacheFlagsOut);
      RtlWriteULongToUser(CacheFlagsOut, v27);
      *CacheFlagsOut = v9;
    }
LABEL_11:
    SystemThread = 0;
  }
LABEL_102:
  if ( MappedBase )
  {
    MiUnmapViewOfSection(KeGetCurrentThread()->ApcState.Process, (__int64)MappedBase, 0, 0);
  }
  return SystemThread;
}
