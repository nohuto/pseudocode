/*
 * XREFs of PsDispatchIumService
 * Callers:
 *     VslpEnterIumSecureMode
 * Callees:
 *     __security_check_cookie
 *     DbgkForwardException
 *     DbgkMapViewOfSection
 *     DbgkPostModuleMessage
 *     DbgkpResumeProcess
 *     DbgkpSendErrorMessage
 *     DbgkpSuspendProcess
 *     DbgPrintEx
 *     EtwRegister
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     HvlpDepositPages
 *     IoFreeMdl
 *     KeAlertThreadByThreadIdEx
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForAlertByThreadId
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MmAllocateVirtualMemory
 *     MmCommitHotPatchTable
 *     MmCreateSectionForHotpatch
 *     MmFreeSecurePoolMemory
 *     MmFreeVirtualMemory
 *     MmGetSectionStrongImageReference
 *     MmInsertSecureImageActivePatch
 *     MmLockLoadedModuleListExclusive
 *     MmMapDriverTablePage
 *     MmMapLockedPagesSpecifyCache
 *     MmMapProtectedKernelPage
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmRemoveSecureImageActivePatch
 *     MmUnlockLoadedModuleListExclusive
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     MmUnmapProtectedKernelPageRange
 *     MmUnmapViewOfSection
 *     MmUpdateSlabRangeType
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PsAdjustBasicEnclaveThreadList
 *     PspIumAlertMultipleThreadByThreadId
 *     PspIumAllocatePartitionState
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionState
 *     PspIumFreePhysicalPages
 *     PspIumGetSystemData
 *     PspIumReplenishPartitionPages
 *     PspIumResolveVirtualFault
 *     PspIumVerifyParentSd
 *     PspMapView
 *     PspTerminateThreadByPointer
 *     PsTerminateVsmEnclave
 *     VslAllocatePool
 *     VslFreePoolTransferObject
 *     VslHandleKsrCall
 *     ZwTerminateProcess
 */

void __fastcall PsDispatchIumService(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  void (__fastcall *RelatedActivityId)(__int128 *, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rsi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  _KPROCESS *v13; // r15
  _KPROCESS *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // rax
  int VirtualMemory; // ebx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  _KPROCESS *v22; // rbx
  _KPROCESS *v23; // rcx
  int v24; // eax
  int v25; // esi
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rax
  int PartitionState; // eax
  _KPROCESS *v36; // rcx
  unsigned int v37; // ecx
  unsigned __int64 v38; // rcx
  struct _MDL *v39; // rbx
  void *v40; // rcx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  _KPROCESS *v48; // rbx
  _KPROCESS *Process; // rsi
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  void *v55; // r8
  __int64 v56; // rcx
  const GUID *v57; // rcx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  int SecurePool; // eax
  int v63; // ecx
  struct _MDL *Pool2; // rax
  struct _MDL *v65; // r14
  __int64 MappedSystemVa; // rax
  int v67; // eax
  __int64 v68; // r14
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  char v73; // r14
  int SectionStrongImageReference; // ebx
  int ActivityId; // [rsp+20h] [rbp-248h]
  ULONGLONG RegHandle; // [rsp+60h] [rbp-208h] BYREF
  __int64 v77; // [rsp+68h] [rbp-200h] BYREF
  __int128 v78; // [rsp+70h] [rbp-1F8h] BYREF
  __int128 v79; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v80; // [rsp+90h] [rbp-1D8h]
  _OWORD v81[3]; // [rsp+98h] [rbp-1D0h] BYREF
  _BYTE v82[272]; // [rsp+D0h] [rbp-198h] BYREF
  _OWORD v83[4]; // [rsp+1E0h] [rbp-88h] BYREF
  _BYTE v84[30]; // [rsp+220h] [rbp-48h]
  char v85; // [rsp+23Eh] [rbp-2Ah]

  v77 = a1;
  memset(v81, 0, sizeof(v81));
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  RelatedActivityId = 0LL;
  if ( *(_BYTE *)(a1 + 1) == 5 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(_DWORD *)(a1 + 16));
      v6 = 1;
    }
    else
    {
      v6 = 1;
      PspTerminateThreadByPointer((__int64)KeGetCurrentThread(), 0, 1);
    }
  }
  else
  {
    v6 = 1;
  }
  v7 = *(unsigned __int16 *)(a1 + 2);
  if ( v7 > 0x1B )
  {
    if ( v7 > 0x28 )
    {
      if ( v7 > 0x2F )
      {
        v69 = v7 - 48;
        if ( !v69 )
        {
          PartitionState = MmCommitHotPatchTable(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_173;
        }
        v70 = v69 - 1;
        if ( !v70 )
        {
          MmInsertSecureImageActivePatch(
            *(_DWORD *)(a1 + 8),
            *(_DWORD *)(a1 + 16),
            *(_DWORD *)(a1 + 24),
            *(_DWORD *)(a1 + 32),
            *(_DWORD *)(a1 + 40));
          return;
        }
        v71 = v70 - 1;
        if ( !v71 )
        {
          MmRemoveSecureImageActivePatch(*(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 16));
          return;
        }
        v72 = v71 - 1;
        if ( !v72 )
        {
          PartitionState = PspIumAlertMultipleThreadByThreadId(a1);
          goto LABEL_173;
        }
        if ( v72 != 1 )
        {
          goto LABEL_90;
        }
        v73 = *(_BYTE *)(a1 + 28);
        RegHandle = 0LL;
        v77 = 0LL;
        SectionStrongImageReference = MmCreateSectionForHotpatch(
                                        *(_QWORD *)(a1 + 8),
                                        *(_DWORD *)(a1 + 16),
                                        *(_DWORD *)(a1 + 20),
                                        *(_DWORD *)(a1 + 24),
                                        v73,
                                        &RegHandle);
        if ( SectionStrongImageReference >= 0 )
        {
          SectionStrongImageReference = MmGetSectionStrongImageReference(RegHandle, v73, 0LL, &v77);
          if ( SectionStrongImageReference < 0 )
          {
            ObCloseHandle((HANDLE)RegHandle, v73);
            RegHandle = 0LL;
          }
        }
        *(_DWORD *)(a1 + 8) = SectionStrongImageReference;
        *(_QWORD *)(a1 + 16) = RegHandle;
        MappedSystemVa = v77;
LABEL_168:
        *(_QWORD *)(a1 + 24) = MappedSystemVa;
        return;
      }
      if ( v7 == 47 )
      {
        MmUnlockPages(*(PMDL *)(a1 + 8));
        IoFreeMdl(*(PMDL *)(a1 + 8));
        return;
      }
      v31 = v7 - 41;
      if ( !v31 )
      {
        MmUpdateSlabRangeType(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
        return;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        ExQueueWorkItem(&PspIumWorkItem, DelayedWorkQueue);
        return;
      }
      v45 = v32 - 1;
      if ( !v45 )
      {
        PartitionState = PsAdjustBasicEnclaveThreadList(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
        goto LABEL_173;
      }
      v46 = v45 - 1;
      if ( !v46 )
      {
        SecurePool = PspIumAllocateSecurePool(a1);
        goto LABEL_132;
      }
      v47 = v46 - 1;
      if ( !v47 )
      {
        MmFreeSecurePoolMemory(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40));
        return;
      }
      if ( v47 != 1 )
      {
        goto LABEL_90;
      }
      v48 = *(_KPROCESS **)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != v48 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v81);
      }
      v67 = MmPrepareImagePagesForHotPatch(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), (_QWORD *)(a1 + 16));
    }
    else
    {
      if ( v7 == 40 )
      {
        PsTerminateVsmEnclave(*(_QWORD *)(a1 + 8), 0x80000000);
        return;
      }
      if ( v7 <= 0x22 )
      {
        if ( v7 == 34 )
        {
          PartitionState = PspMapView(a1);
          goto LABEL_173;
        }
        v26 = v7 - 28;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( !v27 )
          {
            v38 = *(_QWORD *)(a1 + 8);
            if ( *(_QWORD *)(a1 + 24) )
            {
              MmMapDriverTablePage(v38, *(_QWORD *)(a1 + 16), (__int64)a3, *(_DWORD *)(a1 + 32));
            }
            else
            {
              MmMapProtectedKernelPage(v38);
            }
            return;
          }
          v28 = v27 - 1;
          if ( !v28 )
          {
            MmUnmapProtectedKernelPageRange(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
            return;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            if ( *(_QWORD *)(a1 + 8) )
            {
              MmLockLoadedModuleListExclusive();
            }
            else
            {
              MmUnlockLoadedModuleListExclusive(*(_BYTE *)(a1 + 16));
            }
            return;
          }
          v37 = v29 - 1;
          if ( !v37 )
          {
            DbgkPostModuleMessage(
              *(_KPROCESS **)(a1 + 8),
              *(char **)(a1 + 16),
              *(void **)(a1 + 24),
              *(_DWORD *)(a1 + 32),
              *(_DWORD *)(a1 + 40),
              *(PRKEVENT *)(a1 + 48));
            return;
          }
          if ( v37 == 1 )
          {
            DbgkMapViewOfSection(
              *(_KPROCESS **)(a1 + 8),
              *(_QWORD *)(a1 + 16),
              *(void **)(a1 + 24),
              a4,
              ActivityId,
              *(_DWORD *)(a1 + 48),
              *(_DWORD *)(a1 + 56));
            return;
          }
          goto LABEL_90;
        }
        v39 = *(struct _MDL **)(a1 + 8);
        MmUnmapLockedPages(v39->MappedSystemVa, v39);
        v40 = v39;
LABEL_129:
        ExFreePoolWithTag(v40, 0);
        return;
      }
      v41 = v7 - 35;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( !v42 )
        {
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
          return;
        }
        v43 = v42 - 1;
        if ( !v43 )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
          return;
        }
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 != 1 )
          {
            goto LABEL_90;
          }
          *(_QWORD *)(a1 + 24) = 0LL;
          if ( PspIumReplenishPartitionPages(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16)) )
          {
            *(_QWORD *)(a1 + 24) = 1LL;
          }
          return;
        }
        if ( !*(_QWORD *)(a1 + 8) )
        {
          PspIumFreePartitionState(*(unsigned int **)(a1 + 16));
          return;
        }
        PartitionState = PspIumAllocatePartitionState(a1);
        goto LABEL_173;
      }
      v48 = *(_KPROCESS **)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != v48 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v81);
      }
      v67 = MmUnmapViewOfSection(v48, *(_QWORD *)(a1 + 16));
    }
    v68 = v67;
    if ( Process != v48 )
    {
      KiUnstackDetachProcess((__int64)v81, 0);
    }
    *(_QWORD *)(a1 + 8) = v68;
    return;
  }
  if ( v7 == 27 )
  {
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'dlmM');
    v65 = Pool2;
    if ( Pool2 )
    {
      Pool2->Next = 0LL;
      *(_DWORD *)&Pool2->Size = 56;
      Pool2->StartVa = 0LL;
      *(_QWORD *)&Pool2->ByteCount = 4096LL;
      Pool2[1].Next = *(struct _MDL **)(a1 + 8);
      Pool2->MdlFlags = 2;
      MmMapLockedPagesSpecifyCache(Pool2, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( (v65->MdlFlags & 1) != 0 )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = v65;
        MappedSystemVa = (__int64)v65->MappedSystemVa;
        goto LABEL_168;
      }
      ExFreePoolWithTag(v65, 0);
    }
    v34 = 3221225626LL;
    goto LABEL_96;
  }
  if ( v7 > 0xE )
  {
    if ( v7 <= 0x15 )
    {
      if ( v7 == 21 )
      {
        v57 = (const GUID *)(a1 + 32);
        if ( !*(_QWORD *)(a1 + 32) && !*(_QWORD *)(a1 + 40) )
        {
          v57 = 0LL;
        }
        if ( *(_QWORD *)(a1 + 48) || *(_QWORD *)(a1 + 56) )
        {
          RelatedActivityId = (void (__fastcall *)(__int128 *, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))(a1 + 48);
        }
        PartitionState = EtwWriteEx(
                           *(_QWORD *)(a1 + 8),
                           (PCEVENT_DESCRIPTOR)(a1 + 16),
                           0LL,
                           0,
                           v57,
                           (LPCGUID)RelatedActivityId,
                           *(_DWORD *)(a1 + 64),
                           *(PEVENT_DATA_DESCRIPTOR *)(a1 + 72));
        goto LABEL_173;
      }
      v50 = v7 - 15;
      if ( !v50 )
      {
        LOBYTE(v34) = DbgkpSuspendProcess(*(_DWORD **)(a1 + 8));
        goto LABEL_93;
      }
      v51 = v50 - 1;
      if ( !v51 )
      {
        DbgkpResumeProcess(*(_QWORD **)(a1 + 8));
        return;
      }
      v52 = v51 - 1;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( !v53 )
        {
          RegHandle = 0LL;
          v55 = *(void **)(a1 + 24);
          if ( v55 )
          {
            RelatedActivityId = VslIumEtwEnableCallback;
          }
          v56 = EtwRegister((LPCGUID)(a1 + 8), (PETWENABLECALLBACK)RelatedActivityId, v55, &RegHandle);
          *(_QWORD *)(a1 + 16) = RegHandle;
          goto LABEL_174;
        }
        v54 = v53 - 1;
        if ( v54 )
        {
          if ( v54 != 1 )
          {
            goto LABEL_90;
          }
          PartitionState = EtwSetInformation(
                             *(_QWORD *)(a1 + 8),
                             *(EVENT_INFO_CLASS *)(a1 + 16),
                             *(PVOID *)(a1 + 24),
                             *(_DWORD *)(a1 + 32));
        }
        else
        {
          PartitionState = EtwUnregister(*(_QWORD *)(a1 + 8));
        }
      }
      else
      {
        memset_0(v82, 0, sizeof(v82));
        PartitionState = DbgkpSendErrorMessage(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16), (__int64)v82);
      }
LABEL_173:
      v56 = PartitionState;
LABEL_174:
      *(_QWORD *)(a1 + 8) = v56;
      return;
    }
    v58 = v7 - 22;
    if ( !v58 )
    {
      PartitionState = PspIumVerifyParentSd(*(_DWORD *)(a1 + 8), a2, *(wchar_t **)(a1 + 24));
      goto LABEL_173;
    }
    v59 = v58 - 1;
    if ( !v59 )
    {
      VslHandleKsrCall(a1);
      return;
    }
    v60 = v59 - 1;
    if ( !v60 )
    {
      v63 = *(_DWORD *)(a1 + 8);
      if ( v63 == -1070268299 || v63 == -1070268286 )
      {
        LOBYTE(RelatedActivityId) = 1;
      }
      PartitionState = HvlpDepositPages(0, a2, (char)RelatedActivityId, (unsigned int)(v63 + 1070268287) <= 1);
      goto LABEL_173;
    }
    v61 = v60 - 1;
    if ( v61 )
    {
      if ( v61 != 1 )
      {
        goto LABEL_90;
      }
      v40 = (void *)VslFreePoolTransferObject(*(__int64 ***)(a1 + 8), 0LL);
      goto LABEL_129;
    }
    SecurePool = VslAllocatePool(
                   *(_QWORD *)(a1 + 8),
                   *(_DWORD *)(a1 + 16),
                   (_QWORD *)(a1 + 16),
                   (_QWORD *)(a1 + 24),
                   (_QWORD *)(a1 + 32));
LABEL_132:
    *(_DWORD *)(a1 + 8) = SecurePool;
    return;
  }
  if ( v7 == 14 )
  {
    v22 = KeGetCurrentThread()->ApcState.Process;
    v36 = *(_KPROCESS **)(a1 + 8);
    if ( v22 != v36 )
    {
      KiStackAttachProcess(v36, 0, (__int64)v81);
    }
    v24 = MmProtectVirtualMemory(
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(a1 + 8),
            (unsigned __int64 *)(a1 + 24),
            (__int64 *)(a1 + 32),
            *(_DWORD *)(a1 + 40),
            (_DWORD *)(a1 + 40));
    goto LABEL_32;
  }
  if ( v7 > 7 )
  {
    v8 = v7 - 8;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        KeLeaveCriticalRegion();
        return;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        memmove(*(void **)(a1 + 8), *(const void **)(a1 + 16), *(unsigned int *)(a1 + 24));
        *(_QWORD *)(a1 + 8) = 0LL;
        return;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( !v12 )
        {
          v13 = KeGetCurrentThread()->ApcState.Process;
          v14 = *(_KPROCESS **)(a1 + 8);
          if ( v13 != v14 )
          {
            KiStackAttachProcess(v14, 0, (__int64)v81);
          }
          v15 = *(_QWORD *)(a1 + 48);
          if ( v15 || *(_QWORD *)(a1 + 56) )
          {
            *(_QWORD *)&v78 = 1LL;
            *((_QWORD *)&v78 + 1) = &v79;
            v79 = v15;
            v80 = *(_QWORD *)(a1 + 56);
            v16 = (unsigned __int64 *)&v78;
          }
          else
          {
            v16 = 0LL;
            v6 = 0;
          }
          VirtualMemory = MmAllocateVirtualMemory(
                            0xFFFFFFFFFFFFFFFFuLL,
                            (__int64 *)(a1 + 24),
                            (__int64 *)(a1 + 32),
                            *(_DWORD *)(a1 + 40),
                            4,
                            v16,
                            v6,
                            0,
                            0x10000000,
                            0,
                            0LL);
          if ( v13 != *(_KPROCESS **)(a1 + 8) )
          {
            KiUnstackDetachProcess((__int64)v81, 0);
          }
          *(_DWORD *)(a1 + 8) = VirtualMemory;
          return;
        }
        if ( v12 == 1 )
        {
          v22 = KeGetCurrentThread()->ApcState.Process;
          v23 = *(_KPROCESS **)(a1 + 8);
          if ( v22 != v23 )
          {
            KiStackAttachProcess(v23, 0, (__int64)v81);
          }
          v24 = MmFreeVirtualMemory(
                  0xFFFFFFFFFFFFFFFFuLL,
                  (unsigned __int64 *)(a1 + 24),
                  (__int64 *)(a1 + 32),
                  *(_DWORD *)(a1 + 40),
                  0,
                  0x10000000);
LABEL_32:
          v25 = v24;
          if ( v22 != *(_KPROCESS **)(a1 + 8) )
          {
            KiUnstackDetachProcess((__int64)v81, 0);
          }
          *(_DWORD *)(a1 + 8) = v25;
          return;
        }
LABEL_90:
        PspTerminateThreadByPointer((__int64)KeGetCurrentThread(), -1073741819, 1);
        return;
      }
      PartitionState = MmGetSectionStrongImageReference(
                         *(_QWORD *)(a1 + 8),
                         *(_BYTE *)(a1 + 24),
                         *(void **)(a1 + 16),
                         (_QWORD *)(a1 + 16));
    }
    else
    {
      PartitionState = KeWaitForAlertByThreadId(
                         *(_BYTE *)(a1 + 8),
                         (a1 + 24) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 16) >> 64),
                         0LL);
    }
    goto LABEL_173;
  }
  if ( v7 == 7 )
  {
    LOBYTE(v34) = KeAlertThreadByThreadIdEx(*(struct _KTHREAD **)(a1 + 8), 0LL, a3);
LABEL_93:
    v34 = (unsigned __int8)v34;
LABEL_96:
    *(_QWORD *)(a1 + 8) = v34;
    return;
  }
  v18 = v7 - 1;
  if ( !v18 )
  {
    PartitionState = PspIumAllocatePhysicalPages(
                       *(_DWORD *)(a1 + 8),
                       *(ULONG_PTR ***)(a1 + 16),
                       *(_DWORD *)(a1 + 24),
                       (__int64 *)(a1 + 16),
                       (_DWORD *)(a1 + 24));
    goto LABEL_173;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    PspIumFreePhysicalPages(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_QWORD *)(a1 + 8));
    return;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( !v21 )
    {
      PspIumResolveVirtualFault(a1);
      return;
    }
    v33 = v21 - 1;
    if ( !v33 )
    {
      PspIumGetSystemData((_DWORD *)a1);
      return;
    }
    if ( v33 != 1 )
    {
      goto LABEL_90;
    }
    LOBYTE(v34) = DbgkForwardException(*(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 16), *(_BYTE *)(a1 + 24));
    goto LABEL_93;
  }
  v83[0] = *(_OWORD *)(a1 + 10);
  v83[1] = *(_OWORD *)(a1 + 26);
  v83[2] = *(_OWORD *)(a1 + 42);
  v83[3] = *(_OWORD *)(a1 + 58);
  *(_OWORD *)v84 = *(_OWORD *)(a1 + 74);
  *(_OWORD *)&v84[14] = *(_OWORD *)(a1 + 88);
  v85 = 0;
  DbgPrintEx(
    0,
    0,
    "IUM [VP:%u,TK:%#02x,LN:%04u] %s\n",
    *(unsigned __int16 *)(a1 + 8) >> 13,
    *(_DWORD *)(a1 + 4),
    (*(unsigned __int16 *)(a1 + 8) >> 1) & 0xFFF,
    (const char *)v83);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    __debugbreak();
  }
}
