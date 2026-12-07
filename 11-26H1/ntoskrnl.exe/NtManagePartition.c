/*
 * XREFs of NtManagePartition
 * Callers:
 *     DifNtManagePartitionWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     MiCreatePagingFile
 *     MiOpenSpecialPurposeMemory
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmCheckPartitionManagementSupported
 *     MmIssueMemoryListCommand
 *     MmManagePartitionCharges
 *     MmManagePartitionCombineMemory
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionGetMemoryEvents
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionMoveMemory
 *     MmManagePartitionNodeInformation
 *     MmManagePartitionQueryPageFileInformation
 *     MmManagePartitionSetMemoryThresholds
 *     MmManagePartitionUpdateAttributes
 *     MmSetAgingOptions
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtManagePartition(
        HANDLE TargetHandle,
        HANDLE SourceHandle,
        PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  __int64 v6; // rbx
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v9; // rsi
  __int64 v10; // r13
  char v11; // cl
  char PreviousMode; // r14
  unsigned int v13; // esi
  NTSTATUS v14; // edi
  struct _KLOCK_ENTRIES *v15; // r9
  int PageFileInformation; // eax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  __int64 *v21; // rcx
  int v22; // ebx
  int v23; // ebx
  KPROCESSOR_MODE v24; // r8
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  unsigned int v32; // r9d
  char v33; // [rsp+31h] [rbp-B7h]
  char v34; // [rsp+32h] [rbp-B6h]
  __int64 *v35; // [rsp+38h] [rbp-B0h] BYREF
  __int64 *v36; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE v37; // [rsp+50h] [rbp-98h]
  __int64 Destination; // [rsp+60h] [rbp-88h] BYREF
  int v39; // [rsp+6Ch] [rbp-7Ch]
  int v40; // [rsp+80h] [rbp-68h]

  v6 = (unsigned int)PartitionInformationClass;
  v37 = SourceHandle;
  memset_0(&Destination, 0, 0x40uLL);
  v34 = 0;
  v33 = 0;
  CurrentThread = KeGetCurrentThread();
  v36 = 0LL;
  v9 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)v6 >= 0x12 )
  {
    v14 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_16;
  }
  v10 = (unsigned int)v6;
  v11 = HIBYTE(PspPartitionInfoDetails[v6]);
  if ( (v11 & 0x20) == 0 && PartitionInformationLength != WORD2(PspPartitionInfoDetails[v6]) )
  {
    v14 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_16;
  }
  PreviousMode = CurrentThread->PreviousMode;
  if ( (v11 & 1) != 0 )
  {
    if ( PreviousMode
      && PartitionInformationLength
      && ((BYTE6(PspPartitionInfoDetails[v6]) - 1) & (unsigned int)PartitionInformation) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, PartitionInformation, PartitionInformationLength);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, PartitionInformation, PartitionInformationLength);
    }
  }
  v13 = PspPartitionInfoDetails[v6];
  if ( (_DWORD)v6 == 11 && (_DWORD)Destination == 2 )
  {
    v13 = 2;
  }
  v14 = PsReferencePartitionByHandle((ULONG_PTR)TargetHandle, v13, PreviousMode, 'pMsP', &v35);
  if ( v14 < 0 )
  {
    v9 = v35;
    goto LABEL_16;
  }
  v33 = 1;
  if ( (PspPartitionInfoDetails[v6] & 0x800000000000000LL) != 0 )
  {
    v14 = PsReferencePartitionByHandle((ULONG_PTR)v37, v13, PreviousMode, 'pMsP', &v36);
    v9 = v35;
    if ( v14 < 0 )
    {
      goto LABEL_16;
    }
    v34 = 1;
    if ( v36 == v35 && ((_DWORD)v6 != 1 || (v39 & 0x400) == 0) )
    {
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_16;
    }
  }
  else
  {
    v9 = v35;
    if ( v37 )
    {
      v14 = STATUS_INVALID_PARAMETER_2;
      goto LABEL_16;
    }
  }
  v14 = MmCheckPartitionManagementSupported((__int64)v9, v6);
  if ( v14 >= 0 )
  {
    if ( !v36 || (v14 = MmCheckPartitionManagementSupported((__int64)v36, v6), v14 >= 0) )
    {
      if ( (int)v6 > 9 )
      {
        v26 = v6 - 10;
        if ( !v26 )
        {
          PageFileInformation = MiOpenSpecialPurposeMemory(*v9, (__int64)&Destination, PreviousMode);
          goto LABEL_14;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          PageFileInformation = MmManagePartitionCharges(
                                  v9,
                                  (int *)&Destination,
                                  (__int64)PartitionInformation,
                                  PreviousMode);
          goto LABEL_14;
        }
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( !v31 )
              {
                v14 = STATUS_NOT_SUPPORTED;
                goto LABEL_59;
              }
              if ( v31 == 1 )
              {
                PageFileInformation = MmSetAgingOptions(v9, (__int64)&Destination);
              }
              else
              {
                PageFileInformation = MmManagePartitionQueryPageFileInformation(
                                        (ULONG_PTR **)v9,
                                        PreviousMode,
                                        (__int64)&Destination);
              }
            }
            else
            {
              PageFileInformation = MmIssueMemoryListCommand(Destination, PreviousMode, (ULONG_PTR **)v9);
            }
          }
          else
          {
            PageFileInformation = MmManagePartitionSetMemoryThresholds(v9, (__int64)&Destination);
          }
LABEL_14:
          v14 = PageFileInformation;
          if ( PageFileInformation >= 0 )
          {
LABEL_15:
            if ( (PspPartitionInfoDetails[v10] & 0x200000000000000LL) != 0 )
            {
              if ( PreviousMode
                && PartitionInformationLength
                && ((BYTE6(PspPartitionInfoDetails[v10]) - 1) & (unsigned int)PartitionInformation) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( PreviousMode )
              {
                RtlCopyToUser(PartitionInformation, &Destination, PartitionInformationLength);
              }
              else
              {
                RtlCopyVolatileMemory(PartitionInformation, &Destination, PartitionInformationLength);
              }
            }
            goto LABEL_16;
          }
LABEL_59:
          if ( (PspPartitionInfoDetails[v10] & 0x400000000000000LL) == 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_15;
        }
        v32 = 0;
        v24 = PreviousMode;
        v21 = v9;
      }
      else
      {
        if ( (_DWORD)v6 == 9 )
        {
          LOBYTE(v15) = PreviousMode;
          PageFileInformation = MiQuerySpecialPurposeMemoryInformation(
                                  *v9,
                                  PartitionInformation,
                                  PartitionInformationLength,
                                  v15);
          goto LABEL_14;
        }
        if ( !(_DWORD)v6 )
        {
          PageFileInformation = MmManagePartitionMemoryInformation(
                                  (ULONG_PTR **)v9,
                                  PartitionInformation,
                                  PartitionInformationLength,
                                  PreviousMode);
          goto LABEL_14;
        }
        v18 = v6 - 1;
        if ( !v18 )
        {
          LOBYTE(v15) = PreviousMode;
          PageFileInformation = MmManagePartitionMoveMemory(v9, v36, (__int64)&Destination, v15);
          goto LABEL_14;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          PageFileInformation = MiCreatePagingFile(
                                  (__int64)PartitionInformation,
                                  (__int64)PartitionInformation + 16,
                                  (__int64)PartitionInformation + 24,
                                  PreviousMode,
                                  v40,
                                  (ULONG_PTR *)*v9);
          goto LABEL_14;
        }
        v20 = v19 - 1;
        v21 = v9;
        if ( !v20 )
        {
          PageFileInformation = MmManagePartitionCombineMemory((ULONG_PTR **)v9, (__int64)&Destination, PreviousMode);
          goto LABEL_14;
        }
        v22 = v20 - 1;
        if ( !v22 )
        {
          PageFileInformation = MmManagePartitionInitialAddMemory(
                                  v9,
                                  (__int64)&Destination,
                                  (__int64)PartitionInformation,
                                  PreviousMode);
          goto LABEL_14;
        }
        v23 = v22 - 1;
        v24 = PreviousMode;
        if ( !v23 )
        {
          PageFileInformation = MmManagePartitionGetMemoryEvents((PVOID **)v9, (__int64)&Destination, PreviousMode);
          goto LABEL_14;
        }
        v25 = v23 - 1;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            PageFileInformation = MmManagePartitionNodeInformation(v9, (unsigned int *)&Destination, PreviousMode);
          }
          else
          {
            PageFileInformation = MmManagePartitionCreateLargePages(
                                    (ULONG_PTR **)v9,
                                    (__int64)&Destination,
                                    PreviousMode);
          }
          goto LABEL_14;
        }
        v32 = 1;
      }
      PageFileInformation = MmManagePartitionUpdateAttributes(v21, &Destination, v24, v32);
      goto LABEL_14;
    }
  }
LABEL_16:
  if ( v33 )
  {
    PsDereferencePartition((__int64)v9);
  }
  if ( v34 )
  {
    PsDereferencePartition((__int64)v36);
  }
  return v14;
}
