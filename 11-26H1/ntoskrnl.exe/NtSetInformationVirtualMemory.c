/*
 * XREFs of NtSetInformationVirtualMemory
 * Callers:
 *     DifNtSetInformationVirtualMemoryWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCfgMarkValidEntries
 *     MiGetEffectivePagePriorityThread
 *     MiGetLargestPageIndex
 *     MiModeCopyExceptionFilterEx
 *     MiPrefetchVirtualMemory
 *     MiProcessRemoveFromWorkingSet
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     PsGetIoPriorityThread
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 *     VmPrefetchVirtualAddresses
 */

NTSTATUS NtSetInformationVirtualMemory(
        HANDLE ProcessHandle,
        VIRTUAL_MEMORY_INFORMATION_CLASS VmInformationClass,
        SIZE_T NumberOfEntries,
        PMEMORY_RANGE_ENTRY VirtualAddresses,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  char v9; // r8
  unsigned int ULongFromUser; // ebx
  __int64 v11; // rcx
  struct _KTHREAD *CurrentThread; // rdx
  ULONG_PTR Process; // rax
  int v14; // esi
  char PreviousMode; // di
  size_t v16; // r12
  NTSTATUS result; // eax
  __int64 v18; // r13
  int v19; // edi
  unsigned __int64 *PoolMm; // r15
  size_t v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int64 *i; // rdx
  __int64 v24; // rdx
  int v25; // ebx
  unsigned int v26; // r9d
  int v27; // eax
  NTSTATUS valid; // ebx
  _BYTE *v29; // rsi
  HANDLE v30; // r14
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r8
  unsigned int *v33; // r9
  int CurrentProcessorColor; // eax
  int v35; // eax
  __int64 v36; // rdx
  unsigned int j; // esi
  __int64 v38; // r8
  char v39; // [rsp+50h] [rbp-328h]
  _BYTE *P; // [rsp+58h] [rbp-320h]
  NTSTATUS v42; // [rsp+6Ch] [rbp-30Ch]
  char v43; // [rsp+70h] [rbp-308h]
  PVOID Object; // [rsp+80h] [rbp-2F8h] BYREF
  unsigned int v46; // [rsp+88h] [rbp-2F0h] BYREF
  int v47; // [rsp+8Ch] [rbp-2ECh] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+90h] [rbp-2E8h]
  PVOID v49; // [rsp+98h] [rbp-2E0h]
  HANDLE v50; // [rsp+A0h] [rbp-2D8h]
  PVOID v51; // [rsp+A8h] [rbp-2D0h] BYREF
  volatile void *Address[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  volatile void *Source[2]; // [rsp+C0h] [rbp-2B8h]
  __int64 v54; // [rsp+D0h] [rbp-2A8h]
  volatile void *v55; // [rsp+D8h] [rbp-2A0h]
  volatile void *v56; // [rsp+E0h] [rbp-298h]
  struct _KTHREAD *v57; // [rsp+E8h] [rbp-290h]
  __int128 Destination; // [rsp+F0h] [rbp-288h] BYREF
  _OWORD v59[3]; // [rsp+100h] [rbp-278h] BYREF
  _BYTE v60[256]; // [rsp+130h] [rbp-248h] BYREF
  _BYTE Src[256]; // [rsp+230h] [rbp-148h] BYREF

  v55 = VirtualAddresses;
  v50 = ProcessHandle;
  v56 = VmInformation;
  v9 = 0;
  Object = 0LL;
  memset(v59, 0, sizeof(v59));
  v47 = 0;
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)Source = 0LL;
  v54 = 0LL;
  Destination = 0LL;
  v51 = 0LL;
  ULongFromUser = 0;
  v46 = 0;
  if ( VmInformationClass != 7 )
  {
    switch ( VmInformationClass )
    {
      case 0:
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
        break;
      case 2:
        v11 = VmInformationLength;
        if ( VmInformationLength != 40 )
        {
          return STATUS_INVALID_PARAMETER_6;
        }
        goto LABEL_5;
      case 8:
        v11 = VmInformationLength;
        if ( VmInformationLength == 16 )
        {
          goto LABEL_5;
        }
        return STATUS_INVALID_PARAMETER_6;
      default:
        return STATUS_INVALID_PARAMETER_2;
    }
  }
  if ( !VmInformation )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v11 = VmInformationLength;
  if ( VmInformationLength != 4 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( VmInformationClass == 4 )
  {
    if ( !dword_140E36934 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( NumberOfEntries != 1 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
LABEL_5:
  if ( NumberOfEntries - 1 > 0xFFFFFFFFFFFFFFELL )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v43 = 0;
  CurrentThread = KeGetCurrentThread();
  v57 = CurrentThread;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  BugCheckParameter1 = Process;
  if ( VmInformationClass == 2 && (*(_DWORD *)(Process + 1872) & 0x100) != 0 )
  {
    v14 = 0x40000;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      v9 = 1;
    }
    v43 = v9;
  }
  else
  {
    v14 = 0x40000;
  }
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)Source = 0LL;
  v54 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  v39 = PreviousMode;
  v16 = 16 * NumberOfEntries;
  if ( 16 * NumberOfEntries && ((unsigned __int8)VirtualAddresses & 3) != 0 )
  {
LABEL_10:
    ExRaiseDatatypeMisalignment();
  }
  if ( VmInformationClass == 2 )
  {
    if ( (_DWORD)v11 && ((unsigned __int8)VmInformation & 3) != 0 )
    {
      goto LABEL_10;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(Address, VmInformation, 0x28uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Address, VmInformation, 0x28uLL);
    }
    if ( !LODWORD(Address[0]) || HIDWORD(Address[0]) )
    {
      return STATUS_INVALID_PARAMETER_5;
    }
    if ( PreviousMode )
    {
      ProbeForWrite(Address[1], 4uLL, 4u);
    }
    if ( LODWORD(Address[0]) && ((__int64)Source[0] & 3) != 0 )
    {
      goto LABEL_10;
    }
  }
  else if ( VmInformationClass == 8 )
  {
    if ( (_DWORD)v11 && ((unsigned __int8)VmInformation & 3) != 0 )
    {
      goto LABEL_10;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, VmInformation, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, VmInformation, 0x10uLL);
    }
  }
  else
  {
    if ( ((unsigned __int8)VmInformation & 3) != 0 )
    {
      goto LABEL_10;
    }
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)VmInformation);
    }
    else
    {
      ULongFromUser = *(_DWORD *)VmInformation;
    }
    v46 = ULongFromUser;
  }
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v42 = 0;
    v18 = BugCheckParameter1;
    Object = (PVOID)BugCheckParameter1;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               8u,
               (__int64)PsProcessType,
               PreviousMode,
               'fPmM',
               &Object,
               0LL,
               0LL);
    v42 = result;
    if ( result < 0 )
    {
      return result;
    }
    v18 = (__int64)Object;
  }
  v19 = 0;
  P = v60;
  if ( NumberOfEntries > 0x10 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v11);
    PoolMm = (unsigned __int64 *)ExAllocatePoolMm(
                                   64LL,
                                   16 * NumberOfEntries,
                                   1917676877LL,
                                   CurrentProcessorColor | 0x80000000);
    v49 = PoolMm;
    if ( !PoolMm )
    {
      PoolMm = (unsigned __int64 *)Src;
      valid = STATUS_INSUFFICIENT_RESOURCES;
      v29 = v60;
      goto LABEL_61;
    }
  }
  else
  {
    PoolMm = (unsigned __int64 *)Src;
    v49 = Src;
  }
  if ( VmInformationClass != 2 )
  {
    goto LABEL_41;
  }
  if ( LODWORD(Address[0]) > 0x10 )
  {
    v35 = MmGetCurrentProcessorColor(v11);
    P = ExAllocatePoolMm(64LL, v36, 1917676877LL, v35 | 0x80000000);
    if ( !P )
    {
      v29 = v60;
      valid = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_61;
    }
  }
  if ( !Source[1]
    || (v27 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)Source[1],
                1u,
                (__int64)MmSectionObjectType,
                v39,
                'fPmM',
                &v51,
                0LL,
                0LL),
        v42 = v27,
        v27 >= 0) )
  {
LABEL_41:
    if ( v39 )
    {
      RtlCopyFromUser(PoolMm, v55, v16);
    }
    else
    {
      RtlCopyVolatileMemory(PoolMm, v55, v16);
    }
    if ( VmInformationClass == 2 )
    {
      v21 = 16LL * LODWORD(Address[0]);
      if ( v39 )
      {
        RtlCopyFromUser(P, Source[0], v21);
      }
      else
      {
        RtlCopyVolatileMemory(P, Source[0], v21);
      }
    }
    if ( BugCheckParameter1 != v18 )
    {
      if ( (unsigned int)(VmInformationClass - 3) <= 1 )
      {
        valid = STATUS_INVALID_PARAMETER_1;
        goto LABEL_60;
      }
      KiStackAttachProcess((_KPROCESS *)v18, 0, (__int64)v59);
      v19 = 1;
    }
    v22 = 0LL;
    for ( i = PoolMm; i < &PoolMm[v16 / 8]; i += 2 )
    {
      v31 = i[1];
      if ( !v31
        || (v32 = v31 + *i, v32 > 0x7FFFFFFF0000LL)
        || v32 <= *i
        || v22 + ((v31 + (*i & 0xFFF) + 4095) >> 12) < v22 )
      {
        valid = STATUS_INVALID_PARAMETER_4;
        goto LABEL_60;
      }
      v22 += (v31 + (*i & 0xFFF) + 4095) >> 12;
    }
    if ( VmInformationClass )
    {
      switch ( VmInformationClass )
      {
        case 1:
          if ( ULongFromUser > 5 )
          {
            goto LABEL_106;
          }
          v33 = &v46;
          goto LABEL_88;
        case 2:
          v29 = P;
          if ( NumberOfEntries != 1 )
          {
            valid = STATUS_INVALID_PARAMETER_4;
            goto LABEL_61;
          }
          valid = MiCfgMarkValidEntries(
                    v18,
                    *PoolMm,
                    PoolMm[1],
                    (__int64)P,
                    (unsigned int)Address[0],
                    &v47,
                    v43,
                    (__int64)v51,
                    v54);
          if ( v19 )
          {
            KiUnstackDetachProcess((__int64)v59, 0);
            LOBYTE(v19) = 0;
          }
          if ( v39 )
          {
            RtlWriteULongToUser((_DWORD *)Address[1], v47);
          }
          else
          {
            *(_DWORD *)Address[1] = v47;
          }
          v30 = ProcessHandle;
          goto LABEL_62;
        case 3:
          if ( ULongFromUser )
          {
            valid = STATUS_INVALID_PARAMETER_5;
            goto LABEL_60;
          }
          if ( (*(_DWORD *)(v18 + 500) & 0x10) == 0 )
          {
LABEL_125:
            valid = STATUS_NOT_SUPPORTED;
            goto LABEL_60;
          }
          v33 = 0LL;
LABEL_88:
          v27 = MiProcessVaRangesInfoClass(NumberOfEntries, PoolMm, VmInformationClass, v33, BugCheckParameter1, v39);
          goto LABEL_59;
        case 4:
          goto LABEL_125;
        case 5:
          for ( j = MiGetLargestPageIndex(); j < 3; ++j )
          {
            if ( *(_QWORD *)(v38 + 8LL * j + 84568) == ULongFromUser )
            {
              break;
            }
          }
          if ( j - 1 > 1 )
          {
            valid = STATUS_NOT_SUPPORTED;
            goto LABEL_60;
          }
          if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v39) )
          {
            valid = STATUS_PRIVILEGE_NOT_HELD;
            goto LABEL_60;
          }
          v27 = MiProcessVaContiguityInformation(PoolMm, NumberOfEntries, j);
          goto LABEL_59;
        case 6:
          if ( ULongFromUser )
          {
            valid = STATUS_INVALID_PARAMETER;
            goto LABEL_60;
          }
          v27 = VmPrefetchVirtualAddresses(PoolMm, NumberOfEntries, 1);
          goto LABEL_59;
        case 7:
          if ( (ULongFromUser & 0xFFFFFFFE) != 0 )
          {
            valid = STATUS_INVALID_PARAMETER_5;
            goto LABEL_60;
          }
          v27 = MiProcessRemoveFromWorkingSet(NumberOfEntries, (__int64)PoolMm, ULongFromUser);
          goto LABEL_59;
        case 8:
          if ( (_DWORD)Destination || *((_QWORD *)&Destination + 1) )
          {
LABEL_106:
            valid = STATUS_INVALID_PARAMETER_5;
            goto LABEL_60;
          }
          valid = MiProcessVaRangesInfoClass(
                    NumberOfEntries,
                    PoolMm,
                    VmInformationClass,
                    (unsigned int *)&Destination,
                    BugCheckParameter1,
                    v39);
          if ( *((_QWORD *)&Destination + 1) && valid < 0 )
          {
            valid = STATUS_MORE_ENTRIES;
          }
          if ( v19 )
          {
            KiUnstackDetachProcess((__int64)v59, 0);
            LOBYTE(v19) = 0;
          }
          if ( v39 )
          {
            RtlCopyToUser(v56, &Destination, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v56, &Destination, 0x10uLL);
          }
          v29 = P;
          v30 = ProcessHandle;
          break;
        default:
          valid = v42;
          goto LABEL_60;
      }
      goto LABEL_62;
    }
    if ( (ULongFromUser & 0xFFFFFFFE) != 0 )
    {
      valid = STATUS_INVALID_PARAMETER_5;
      goto LABEL_60;
    }
    MiGetEffectivePagePriorityThread((__int64)v57);
    v25 = ULongFromUser & 1;
    if ( !v25 )
    {
      v14 = 0x4000;
    }
    if ( (int)PsGetIoPriorityThread(v24) <= 1 )
    {
      v14 = 263168;
      if ( !v25 )
      {
        v14 = 17408;
      }
    }
    v27 = MiPrefetchVirtualMemory(NumberOfEntries, (__int64)PoolMm, (_DWORD *)(v18 + 1024), v14 | v26);
  }
LABEL_59:
  valid = v27;
LABEL_60:
  v29 = P;
LABEL_61:
  v30 = ProcessHandle;
LABEL_62:
  if ( (v19 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v59, 0);
  }
  if ( v51 )
  {
    ObfDereferenceObjectWithTag(v51, 'fPmM');
  }
  if ( v30 != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag((PVOID)v18, 'fPmM');
  }
  if ( PoolMm != (unsigned __int64 *)Src )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  if ( v29 != v60 )
  {
    ExFreePoolWithTag(v29, 0);
  }
  return valid;
}
