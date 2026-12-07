/*
 * XREFs of WfpCreateProcessNotifyRoutine
 * Callers:
 *     CreateProcessNotifyRoutineEx
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpAleDecrementWaitRef
 *     WfpAleInitializeWaitRef_0
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpAppTriggerCheckProcessCreate
 *     WfpAppTriggerCopySid
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

void __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v4; // rcx
  PFLT_FILE_NAME_INFORMATION v5; // r14
  PVOID v6; // r15
  PVOID v7; // r13
  NTSTATUS FileNameInformationUnsafe; // eax
  __int64 v9; // rcx
  int v10; // ebx
  PFLT_FILE_NAME_INFORMATION v11; // rdi
  __int64 MaximumLength; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  void *v15; // r14
  __int64 v16; // rbx
  USHORT v17; // ax
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // rcx
  NTSTATUS v24; // ebx
  const WCHAR *v25; // r10
  const WCHAR *v26; // r8
  WCHAR *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r13
  PSID *Pool2; // rdi
  PFLT_FILE_NAME_INFORMATION v32; // rsi
  PACCESS_TOKEN v33; // rbx
  NTSTATUS InformationToken; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  const WCHAR *Buffer; // r13
  char *v38; // rbx
  __int64 v39; // rcx
  char *v40; // rdi
  __int64 v41; // rsi
  __int64 v42; // rbx
  __int64 v43; // rcx
  ULONG_PTR v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  char *v48; // rbx
  _DWORD *v49; // rcx
  __int64 v50; // r8
  PLARGE_INTEGER AllocationSize; // [rsp+28h] [rbp-E0h]
  PLARGE_INTEGER AllocationSizea; // [rsp+28h] [rbp-E0h]
  PVOID v53; // [rsp+68h] [rbp-A0h]
  __int64 TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  HANDLE DestinationString; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+80h] [rbp-88h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+90h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-70h] BYREF
  PVOID Object; // [rsp+A0h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+148h] [rbp+40h] BYREF
  PCWSTR SourceString; // [rsp+150h] [rbp+48h] BYREF

  v4 = *(_FILE_OBJECT **)(a3 + 40);
  v5 = 0LL;
  v6 = 0LL;
  Handle = 0LL;
  DestinationString_8 = 0LL;
  if ( !v4 || (v4->Flags & 0x4000) != 0 )
  {
    pImageFileName = 0LL;
    IoStatusBlock = 0LL;
    memset(&ObjectAttributes, 0, 44);
    v20 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v20 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v24 = ZwCreateFile(
              &Handle,
              FILE_GENERIC_READ,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ,
              FILE_OPEN,
              0,
              0LL,
              0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v24 < 0 )
      {
        v22 = v24;
        goto LABEL_29;
      }
      Object = 0LL;
      v20 = ObReferenceObjectByHandle(Handle, 0x400u, 0LL, 0, &Object, 0LL);
      v6 = Object;
      if ( v20 >= 0 )
      {
        v4 = (_FILE_OBJECT *)Object;
        goto LABEL_3;
      }
    }
    v22 = v20;
LABEL_29:
    if ( !WfpReportSysErrorAsNtStatus(v21, "WfpCreateProcessNotifyRoutine", v22) )
    {
      goto LABEL_30;
    }
    v7 = 0LL;
    goto LABEL_24;
  }
LABEL_3:
  v53 = 0LL;
  SourceString = 0LL;
  FileNameInformation = 0LL;
  v7 = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
  v10 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe )
  {
    WfpReportSysErrorAsNtStatus(v9, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
    v16 = WfpReportSysErrorAsNtStatus(v23, "WfpAleQueryNormalizedImageFileName", v10);
    goto LABEL_21;
  }
  v11 = FileNameInformation;
  if ( !FileNameInformation->Name.Length )
  {
    SourceString = 0LL;
    v16 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, &SourceString);
    if ( !v16 )
    {
      v25 = SourceString;
      v26 = L"Unknown";
      v27 = (WCHAR *)SourceString;
      v28 = 2147483646LL;
      v29 = 8LL;
      while ( v28 && *v26 )
      {
        *v27++ = *v26++;
        --v28;
        if ( !--v29 )
        {
          *(v27 - 1) = 0;
          v16 = WfpReportSysErrorAsNtStatus((__int64)v27, "RtlStringCbCopyW", -2147483643);
          goto LABEL_19;
        }
      }
      *v27 = 0;
      v7 = processPathLookasideListSmall;
      v53 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString_8, v25);
    }
    goto LABEL_19;
  }
  MaximumLength = FileNameInformation->Name.MaximumLength;
  if ( (unsigned __int16)MaximumLength > 0x200u )
  {
    v16 = WfpPoolAllocNonPaged(MaximumLength + 2, 'PelA', &SourceString);
    if ( !v16 )
    {
      v53 = 0LL;
      v15 = (void *)SourceString;
      goto LABEL_11;
    }
  }
  else
  {
    v13 = (char *)processPathLookasideListLarge
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v13[176] )
    {
      PplpLazyInitializeLookasideList((__int64)processPathLookasideListLarge, (__int64)(v13 + 64));
    }
    v15 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64));
    if ( v15 )
    {
      v16 = 0LL;
LABEL_10:
      v7 = processPathLookasideListLarge;
      v53 = processPathLookasideListLarge;
      memset(v15, 0, 0x202uLL);
LABEL_11:
      v17 = v11->Name.MaximumLength;
      *(_QWORD *)&DestinationString_8.Length = 0LL;
      DestinationString_8.MaximumLength = v17;
      DestinationString_8.Buffer = (PWCH)v15;
      v18 = RtlDowncaseUnicodeString(&DestinationString_8, &v11->Name, 0);
      if ( v18 )
      {
        v16 = WfpReportSysErrorAsNtStatus(v19, "RtlDowncaseUnicodeString", v18);
      }
      v5 = 0LL;
      goto LABEL_19;
    }
    v16 = WfpReportSysErrorAsNtStatus(v14, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v16
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(AllocationSize) = v16;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAllocateFromPerProcessorLookasideList",
        AllocationSize);
      v5 = 0LL;
    }
    else
    {
      if ( !v16 )
      {
        goto LABEL_10;
      }
      v5 = 0LL;
    }
  }
LABEL_19:
  if ( v11 )
  {
    FltReleaseFileNameInformation(v11);
  }
LABEL_21:
  if ( v16 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(AllocationSize) = v16;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAleCaptureImageFileName",
        AllocationSize);
    }
    goto LABEL_24;
  }
  DestinationString = 0LL;
  v30 = 0LL;
  LODWORD(SourceString) = 0;
  Pool2 = 0LL;
  FileNameInformation = 0LL;
  v32 = 0LL;
  LODWORD(TokenInformation) = 0;
  v33 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v33, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &DestinationString) >= 0 )
  {
    ZwQueryInformationToken(DestinationString, TokenIsAppContainer, &TokenInformation, 4u, (PULONG)&SourceString);
    if ( !(_DWORD)TokenInformation )
    {
LABEL_58:
      v5 = v32;
      goto LABEL_59;
    }
    InformationToken = ZwQueryInformationToken(DestinationString, TokenAppContainerSid, 0LL, 0, (PULONG)&SourceString);
    if ( InformationToken != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_78;
    }
    Pool2 = (PSID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)SourceString, 'npvA');
    if ( !Pool2 )
    {
      v30 = WfpReportSysErrorAsNtStatus(v36, "WfpCapturePackageSid", -1073741670);
      goto LABEL_59;
    }
    InformationToken = ZwQueryInformationToken(
                         DestinationString,
                         TokenAppContainerSid,
                         Pool2,
                         (ULONG)SourceString,
                         (PULONG)&SourceString);
    if ( InformationToken >= 0 )
    {
      if ( !*Pool2 )
      {
        goto LABEL_58;
      }
      v30 = WfpAppTriggerCopySid(*Pool2, &FileNameInformation);
      if ( !v30 )
      {
        v32 = FileNameInformation;
        goto LABEL_58;
      }
    }
    else
    {
LABEL_78:
      v30 = WfpReportSysErrorAsNtStatus(v35, "WfpCapturePackageSid", InformationToken);
    }
  }
LABEL_59:
  if ( DestinationString )
  {
    ObCloseHandle(DestinationString, 0);
  }
  if ( v33 )
  {
    PsDereferencePrimaryToken(v33);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'npvA');
  }
  if ( !v30 )
  {
    Buffer = DestinationString_8.Buffer;
    LOWORD(FileNameInformation) = 0;
    BYTE2(FileNameInformation) = 0;
    v38 = (char *)processTableLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v38[176] )
    {
      PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v38 + 64));
    }
    v40 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 64));
    if ( !v40 )
    {
      v41 = WfpReportSysErrorAsNtStatus(v39, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
      if ( v41
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(AllocationSizea) = v41;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAllocateFromPerProcessorLookasideList",
          AllocationSizea);
        v7 = v53;
LABEL_101:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          LODWORD(AllocationSizea) = v41;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpAleInsertProcessInformation",
            AllocationSizea);
        }
        goto LABEL_24;
      }
      if ( v41 )
      {
        v7 = v53;
        goto LABEL_101;
      }
    }
    memset(v40 + 8, 0, 0x78uLL);
    *(_QWORD *)v40 = Process;
    v42 = ((HIBYTE(Process)
          + 37
          * (BYTE6(Process)
           + 37
           * (BYTE5(Process)
            + 37
            * (BYTE4(Process)
             + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37LL * (unsigned __int8)Process))))))) << gAleNumHashEntryBits) | 3;
    RtlInitUnicodeString((PUNICODE_STRING)(v40 + 8), Buffer);
    v7 = v53;
    *((_QWORD *)v40 + 4) = a2;
    *((_QWORD *)v40 + 3) = v53;
    *((_QWORD *)v40 + 6) = v5;
    *((_QWORD *)v40 + 15) = v42;
    if ( KeGetCurrentIrql() == 2 )
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&FileNameInformation, 0);
    }
    else
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&FileNameInformation, 0);
      if ( gWfpPerProContext )
      {
        v43 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v43 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v43 = 4;
      }
    }
    v44 = *((_QWORD *)v40 + 15);
    v41 = 0LL;
    if ( !v44 )
    {
      v44 = -1LL;
      *((_QWORD *)v40 + 15) = -1LL;
    }
    if ( RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 104), v44, 0LL)
      || (v41 = WfpReportSysErrorAsNtStatus(v46, "RtlCreateHashTable", -1073741801)) == 0 )
    {
      WfpAleInitializeWaitRef_0((__int64)(v40 + 72), v45, v47, (__int64)v40);
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
      ObfReferenceObject(*(PVOID *)v40);
      v48 = v40;
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
    }
    else
    {
      v48 = 0LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(AllocationSizea) = v41;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpHashtableInsert",
          AllocationSizea);
      }
    }
    if ( gWfpPerProContext )
    {
      v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v49 == 4 )
      {
        *v49 = 0;
      }
    }
    NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&FileNameInformation);
    if ( !v41 )
    {
      WfpAppTriggerCheckProcessCreate(
        *((void **)v48 + 6),
        (__int64)(v48 + 8),
        v50,
        (_DWORD *)v48 + 14,
        (_LIST_ENTRY **)v48 + 8);
      WfpAleDecrementWaitRef((__int64)(v48 + 72));
      goto LABEL_30;
    }
    if ( v40 )
    {
      PplFreeToLookasideList((__int64)processTableLookasideList, v40);
    }
    goto LABEL_101;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < 2u
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 )
  {
    v7 = v53;
  }
  else
  {
    LODWORD(AllocationSizea) = v30;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpCapturePackageSid",
      AllocationSizea);
    v7 = v53;
  }
LABEL_24:
  if ( DestinationString_8.Buffer )
  {
    if ( v7 )
    {
      PplFreeToLookasideList((__int64)v7, DestinationString_8.Buffer);
    }
    else
    {
      ExFreePoolWithTag(DestinationString_8.Buffer, 0);
      DestinationString_8.Buffer = (PWCH)0xBADBADFABADBADFALL;
    }
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
LABEL_30:
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
