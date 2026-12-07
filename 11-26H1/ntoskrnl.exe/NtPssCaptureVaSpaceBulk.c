/*
 * XREFs of NtPssCaptureVaSpaceBulk
 * Callers:
 *     DifNtPssCaptureVaSpaceBulkWrapper
 * Callees:
 *     __security_check_cookie
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmIsUserAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmQueryVirtualMemory
 *     MmUnlockPages
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     ZwPssCaptureVaSpaceBulk
 */

NTSTATUS NtPssCaptureVaSpaceBulk(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PNTPSS_MEMORY_BULK_INFORMATION BulkInformation,
        SIZE_T BulkInformationLength,
        PSIZE_T ReturnLength)
{
  PNTPSS_MEMORY_BULK_INFORMATION v6; // r14
  PVOID v7; // rax
  NTSTATUS v9; // edi
  char PreviousMode; // r12
  __int64 ULong64FromUser; // rax
  unsigned int v12; // ebx
  struct _MDL *v13; // r15
  struct _MDL *Mdl; // rax
  SIZE_T v15; // r12
  _NTPSS_MEMORY_BULK_INFORMATION *i; // r13
  char *Address; // [rsp+48h] [rbp-E0h]
  ULONG_PTR v18; // [rsp+50h] [rbp-D8h] BYREF
  HANDLE v19; // [rsp+58h] [rbp-D0h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-C8h]
  PVOID Object; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-B8h] BYREF
  PSIZE_T v23; // [rsp+78h] [rbp-B0h]
  _NTPSS_MEMORY_BULK_INFORMATION v24; // [rsp+80h] [rbp-A8h]
  PVOID v25; // [rsp+90h] [rbp-98h]
  PNTPSS_MEMORY_BULK_INFORMATION v26; // [rsp+98h] [rbp-90h]
  SIZE_T v27; // [rsp+A0h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-80h]
  _BYTE v29[48]; // [rsp+B0h] [rbp-78h] BYREF

  v6 = BulkInformation;
  v7 = BaseAddress;
  Address = (char *)BaseAddress;
  BugCheckParameter1 = (ULONG_PTR)ProcessHandle;
  v19 = ProcessHandle;
  v25 = BaseAddress;
  v26 = BulkInformation;
  v27 = BulkInformationLength;
  v23 = ReturnLength;
  Object = 0LL;
  memset(v29, 0, sizeof(v29));
  v22 = 0LL;
  v18 = 0LL;
  if ( BulkInformationLength < 0x10 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v9 = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v24 = 0LL;
    ProbeForWrite(BulkInformation, BulkInformationLength, 8u);
    if ( ReturnLength )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)ReturnLength);
      RtlWriteULong64ToUser(ReturnLength, ULong64FromUser);
    }
    v24 = *v6;
    v7 = Address;
  }
  else
  {
    v24 = *BulkInformation;
  }
  v12 = 0;
  v13 = 0LL;
  if ( !v24.QueryFlags )
  {
    goto LABEL_9;
  }
  if ( (v24.QueryFlags & 0xFFFFFFFC) != 0 )
  {
    v9 = STATUS_NOT_SUPPORTED;
    goto LABEL_44;
  }
  if ( !MmIsUserAddress(v7) )
  {
    v9 = STATUS_INVALID_ADDRESS;
    goto LABEL_44;
  }
  if ( !PreviousMode )
  {
    LODWORD(v19) = 1;
    goto LABEL_25;
  }
  if ( BulkInformationLength <= 0xFFFFFFFF )
  {
    Mdl = IoAllocateMdl(v6, BulkInformationLength, 0, 0, 0LL);
    v13 = Mdl;
    if ( !Mdl )
    {
      goto LABEL_17;
    }
    v9 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)2LL);
    if ( v9 < 0 )
    {
      goto LABEL_44;
    }
    v12 = 2;
    v6 = (PNTPSS_MEMORY_BULK_INFORMATION)((v13->MdlFlags & 5) != 0
                                        ? v13->MappedSystemVa
                                        : MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000010u));
    if ( !v6 )
    {
LABEL_17:
      v9 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_44;
    }
    LODWORD(v19) = 3;
LABEL_25:
    if ( BugCheckParameter1 != -1LL )
    {
      v9 = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             0x1000u,
             (__int64)PsProcessType,
             PreviousMode,
             'AssP',
             &Object,
             0LL,
             0LL);
      if ( v9 < 0 )
      {
        goto LABEL_44;
      }
      if ( (*((_DWORD *)Object + 383) & 0x1000) != 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'AssP');
        v9 = STATUS_ACCESS_DENIED;
        goto LABEL_44;
      }
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v29);
      v12 = (unsigned int)v19;
    }
    if ( PreviousMode )
    {
      v9 = ZwPssCaptureVaSpaceBulk((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, v6, BulkInformationLength, &v18);
    }
    else
    {
      v6->NumberOfEntries = 0;
      v18 = 16LL;
      v15 = BulkInformationLength - 16;
      if ( BulkInformationLength - 16 >= 0x30 )
      {
        for ( i = v6 + 1; ; i += 3 )
        {
          if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
          {
            v9 = STATUS_THREAD_IS_TERMINATING;
            goto LABEL_44;
          }
          v9 = MmQueryVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, (unsigned __int64)Address, 0, i, 48LL, &v22, 2);
          if ( v9 < 0 )
          {
            break;
          }
          v15 -= v22;
          v18 += v22;
          Address = (char *)i[1].NextValidAddress + *(_QWORD *)&i->QueryFlags;
          ++v6->NumberOfEntries;
          v6->NextValidAddress = Address;
          if ( v15 < 0x30 )
          {
            goto LABEL_41;
          }
        }
        if ( v6->NumberOfEntries )
        {
          v9 = 0;
        }
      }
LABEL_41:
      if ( v9 >= 0 && v6->NextValidAddress != (PVOID)0x7FFFFFFF0000LL )
      {
        v9 = STATUS_MORE_ENTRIES;
      }
    }
    goto LABEL_44;
  }
LABEL_9:
  v9 = STATUS_INVALID_PARAMETER;
LABEL_44:
  if ( (v12 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v29, 0);
  }
  if ( v13 )
  {
    if ( v12 >= 2 )
    {
      MmUnlockPages(v13);
    }
    IoFreeMdl(v13);
  }
  if ( v23 )
  {
    *v23 = v18;
  }
  return v9;
}
