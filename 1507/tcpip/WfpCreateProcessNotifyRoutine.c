/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0003C44
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0003B40 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAppTriggerCopySid @ 0x1C0004570 (WfpAppTriggerCopySid.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0005B58 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0005C08 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     RtlStringCbCopyW @ 0x1C00906EC (RtlStringCbCopyW.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A6B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsEqualSecurityDescriptor @ 0x1C014A7AC (WfpIsEqualSecurityDescriptor.c)
 *     WfpLookupFilePathEntry @ 0x1C014A8D8 (WfpLookupFilePathEntry.c)
 */

int __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  struct _FLT_FILE_NAME_INFORMATION *v3; // r14
  _FILE_OBJECT *v5; // rcx
  _QWORD *v7; // r13
  UNICODE_STRING *p_Name; // rsi
  NTSTATUS FileNameInformationUnsafe; // eax
  const wchar_t *v10; // rcx
  USHORT MaximumLength; // ax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  PSLIST_ENTRY v15; // rdi
  __int64 v16; // rbx
  size_t v17; // r8
  USHORT v18; // ax
  PSID *PoolWithTag; // rdi
  _SLIST_ENTRY *v20; // rsi
  PACCESS_TOKEN v21; // r14
  __int64 v22; // rax
  const WCHAR *Buffer; // r14
  __int64 v24; // rbx
  __int64 v25; // rdi
  PSLIST_ENTRY v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64); // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdi
  PEPROCESS *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  _DWORD **v40; // rax
  PSLIST_ENTRY v41; // rsi
  BOOLEAN v42; // r12
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v44; // r14
  bool v45; // bl
  __int64 v46; // rcx
  _DWORD **v47; // rax
  PSECURITY_DESCRIPTOR v48; // r15
  bool v49; // bl
  __int64 v50; // rcx
  _DWORD **v51; // rax
  bool v52; // zf
  char v53; // r9
  signed __int32 v54; // edx
  unsigned __int32 v55; // ecx
  __int64 v56; // rax
  NTSTATUS v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rdx
  NTSTATUS v60; // eax
  __int64 v61; // rcx
  NTSTATUS v62; // ebx
  int v63; // r8d
  const char *v64; // rdx
  int v65; // r8d
  __int64 v66; // rax
  size_t v67; // rdi
  const char *v68; // rdx
  int v69; // r8d
  _SLIST_ENTRY *v70; // rdi
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rbx
  __int64 v76; // rdx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v84; // [rsp+68h] [rbp-98h]
  _SLIST_ENTRY *v85; // [rsp+70h] [rbp-90h] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp-68h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v93; // [rsp+B8h] [rbp-48h]
  NTSTRSAFE_PWSTR pszDest; // [rsp+C0h] [rbp-40h] BYREF
  _SLIST_ENTRY *v95; // [rsp+C8h] [rbp-38h]
  _SLIST_ENTRY *v96; // [rsp+D0h] [rbp-30h]
  int v97; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v98; // [rsp+E0h] [rbp-20h]
  NTSTATUS AccessStatus; // [rsp+E8h] [rbp-18h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+F0h] [rbp-10h] BYREF
  PEPROCESS v101; // [rsp+F8h] [rbp-8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+100h] [rbp+0h] BYREF
  char v103[16]; // [rsp+108h] [rbp+8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+118h] [rbp+18h] BYREF
  int v105; // [rsp+128h] [rbp+28h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+138h] [rbp+38h] BYREF
  __int64 v107; // [rsp+158h] [rbp+58h]
  __int64 v108; // [rsp+160h] [rbp+60h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v110[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v111[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+220h] [rbp+120h] BYREF
  struct _LOCK_STATE_EX v114; // [rsp+280h] [rbp+180h] BYREF
  struct _LOCK_STATE_EX v115; // [rsp+288h] [rbp+188h] BYREF

  v3 = 0LL;
  DestinationString.Length = 0;
  v5 = *(_FILE_OBJECT **)(a3 + 40);
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  v7 = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  FileHandle = 0LL;
  Object = 0LL;
  v52 = (*((_DWORD *)v5 + 20) & 0x4000) == 0;
  v85 = 0LL;
  if ( !v52 )
  {
    pImageFileName = 0LL;
    v60 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v60 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v62 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v62 < 0 )
      {
        v63 = v62;
LABEL_98:
        v56 = WfpReportSysErrorAsNtStatus(v61, (int)"WfpCreateProcessNotifyRoutine", v63);
        v33 = v56;
        goto LABEL_80;
      }
      v60 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      if ( v60 >= 0 )
      {
        v5 = (_FILE_OBJECT *)Object;
        goto LABEL_2;
      }
    }
    v63 = v60;
    goto LABEL_98;
  }
LABEL_2:
  p_Name = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v5, 0LL, 0x101u, &FileNameInformation);
  if ( FileNameInformationUnsafe >= 0 )
  {
    v3 = FileNameInformation;
    p_Name = &FileNameInformation->Name;
  }
  if ( FileNameInformationUnsafe )
  {
    v64 = "WfpAleQueryNormalizedImageFileName";
    goto LABEL_103;
  }
  if ( !p_Name->Length )
  {
    v10 = L"Unknown";
    v66 = -1LL;
    do
      ++v66;
    while ( aUnknown[v66] );
    v67 = 2 * v66 + 2;
    if ( v67 > 0x20 )
    {
      v65 = -1073741789;
      v64 = "WfpAleCaptureImageFileName";
      goto LABEL_105;
    }
    v16 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &pszDest);
    if ( v16 )
      goto LABEL_18;
    FileNameInformationUnsafe = RtlStringCbCopyW(pszDest, v67, L"Unknown");
    if ( !FileNameInformationUnsafe )
    {
      v7 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
      goto LABEL_18;
    }
    v64 = "RtlStringCbCopyW";
LABEL_103:
    v65 = FileNameInformationUnsafe;
LABEL_105:
    v16 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)v64, v65);
    goto LABEL_18;
  }
  MaximumLength = p_Name->MaximumLength;
  if ( MaximumLength > 0x200u )
  {
    v16 = WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
    if ( v16 )
      goto LABEL_18;
    v15 = v96;
    v17 = p_Name->MaximumLength + 2LL;
  }
  else
  {
    v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)processPathLookasideListLarge )
      v12 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
    v13 = *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList(
        processPathLookasideListLarge,
        *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v12));
    ++*(_DWORD *)(v13 + 20);
    v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
    if ( !v15 )
    {
      ++*(_DWORD *)(v13 + 24);
      v15 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v13 + 48))(
                            *(unsigned int *)(v13 + 36),
                            *(unsigned int *)(v13 + 44),
                            *(unsigned int *)(v13 + 40),
                            v13);
    }
    v16 = 0LL;
    v96 = v15;
    if ( !v15 )
      v16 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v16 )
    {
      WfpReportError(v16, (int)"WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_18;
    }
    v7 = processPathLookasideListLarge;
    v17 = 514LL;
  }
  memset(v15, 0, v17);
  v18 = p_Name->MaximumLength;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v18;
  DestinationString.Buffer = (PWCH)v15;
  FileNameInformationUnsafe = RtlDowncaseUnicodeString(&DestinationString, p_Name, 0);
  if ( FileNameInformationUnsafe )
  {
    v64 = "RtlDowncaseUnicodeString";
    goto LABEL_103;
  }
LABEL_18:
  if ( v3 )
    FltReleaseFileNameInformation(v3);
  if ( v16 )
  {
    v68 = "WfpAleCaptureImageFileName";
LABEL_121:
    LODWORD(v56) = (unsigned int)WfpReportError(v16, (int)v68);
    goto LABEL_122;
  }
  TokenHandle = 0LL;
  v16 = 0LL;
  ReturnLength = 0;
  PoolWithTag = 0LL;
  v95 = 0LL;
  v20 = 0LL;
  TokenInformation = 0;
  v85 = 0LL;
  v21 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v21, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_24;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
  {
LABEL_23:
    v85 = v20;
    goto LABEL_24;
  }
  v57 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v57 != -1073741789 )
    goto LABEL_118;
  PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength, 0x6E707641u);
  if ( !PoolWithTag )
  {
    v69 = -1073741670;
LABEL_119:
    v16 = WfpReportSysErrorAsNtStatus(v58, (int)"WfpCapturePackageSid", v69);
    goto LABEL_24;
  }
  v57 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, PoolWithTag, ReturnLength, &ReturnLength);
  if ( v57 < 0 )
  {
LABEL_118:
    v69 = v57;
    goto LABEL_119;
  }
  if ( !*PoolWithTag )
    goto LABEL_23;
  v16 = WfpAppTriggerCopySid(*PoolWithTag);
  if ( !v16 )
  {
    v20 = v95;
    goto LABEL_23;
  }
LABEL_24:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v21 )
    PsDereferencePrimaryToken(v21);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v16 )
  {
    v68 = "WfpCapturePackageSid";
    goto LABEL_121;
  }
  v22 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  Buffer = DestinationString.Buffer;
  v24 = 0LL;
  v101 = Process;
  v93 = 0LL;
  if ( (unsigned int)v22 >= *(_DWORD *)processTableLookasideList )
    v22 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  v25 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v22);
  if ( !*(_BYTE *)(v25 + 112) )
    PplpLazyInitializeLookasideList(
      processTableLookasideList,
      *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v22));
  ++*(_DWORD *)(v25 + 20);
  v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
  v27 = 0LL;
  if ( !v26 )
  {
    v28 = *(unsigned int *)(v25 + 44);
    v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v25 + 48);
    v30 = *(unsigned int *)(v25 + 40);
    v31 = *(unsigned int *)(v25 + 36);
    ++*(_DWORD *)(v25 + 24);
    v26 = (PSLIST_ENTRY)v29(v31, v28, v30, v25);
    v27 = 0LL;
    if ( !v26 )
      v27 = WfpReportSysErrorAsNtStatus(v32, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  }
  LOBYTE(v33) = v27;
  if ( v27 )
  {
    WfpReportError(v27, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  else
  {
    memset(v26, 0, 0x78uLL);
    v34 = &v101;
    v35 = 8LL;
    do
    {
      v36 = *(unsigned __int8 *)v34;
      v34 = (PEPROCESS *)((char *)v34 + 1);
      v24 = v36 + 37 * v24;
      --v35;
    }
    while ( v35 );
    v37 = (v24 << gAleNumHashEntryBits) | 3;
    v26->Next = (_SLIST_ENTRY *)Process;
    RtlInitUnicodeString((PUNICODE_STRING)(&v26->Next + 1), Buffer);
    v26[3].Next = v85;
    *((_QWORD *)&v26[1].Next + 1) = v7;
    v26[2].Next = a2;
    v26[7].Next = (_SLIST_ENTRY *)v37;
    LOBYTE(v37) = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !(_BYTE)v37 && gWfpPerProContext )
    {
      v38 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v38 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v38 = 4;
    }
    v33 = 0LL;
    if ( !v26[7].Next )
      v26[7].Next = (_SLIST_ENTRY *)-1LL;
    if ( !RtlInsertEntryHashTable(
            &gAleMasterHashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v26[6],
            (ULONG_PTR)v26[7].Next,
            0LL) )
    {
      v73 = WfpReportSysErrorAsNtStatus(v39, (int)"RtlCreateHashTable", -1073741801);
      v33 = v73;
      if ( v73 )
        WfpReportError(v73, (int)"WfpHashtableInsert");
    }
    if ( !v33 )
    {
      *((_DWORD *)&v26[4].Next + 2) = 1;
      *((_QWORD *)&v26[5].Next + 1) = WfpAlepProcessInformationCleanup;
      *((_WORD *)&v26[4].Next + 6) = 1;
      v26[5].Next = v26;
      v84 = (volatile signed __int32 *)(&v26[4].Next + 1);
      *((_DWORD *)&v26[4].Next + 2) = *(_DWORD *)(&v26[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v26[4].Next + 1) & 0xFFFFFFFC)
                                                                         + 4);
      ObfReferenceObject(v26->Next);
      v84 = (volatile signed __int32 *)(&v26[4].Next + 1);
      v93 = v26;
      *((_DWORD *)&v26[4].Next + 2) = *(_DWORD *)(&v26[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v26[4].Next + 1) & 0xFFFFFFFC)
                                                                         + 4);
    }
    if ( gWfpPerProContext )
    {
      v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v40 == 4 )
        **v40 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v33 )
    {
      v41 = v93;
      v42 = 0;
      Next = v93[3].Next;
      v44 = v93 + 4;
      *((_DWORD *)&v93[3].Next + 2) = 0;
      v97 = *((unsigned __int16 *)&v41->Next + 5);
      v98 = v41[1].Next;
      if ( Next )
      {
        if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(Next) )
        {
          *((_DWORD *)&v41[3].Next + 2) = 1;
          goto LABEL_74;
        }
        LOBYTE(v59) = 1;
        if ( !(unsigned __int8)WfpLookupFilePathTableAndUpdateCount(&v97, v59, v44) )
        {
          v52 = (unsigned __int8)WfpLookupSecurityDescriptorAndUpdateCount(Process) == 0;
LABEL_72:
          if ( !v52 )
            *((_DWORD *)&v41[3].Next + 2) = 3;
          goto LABEL_74;
        }
      }
      else
      {
        LODWORD(v111[0]) = 0;
        memset(&v111[1], 0, 0x38uLL);
        v45 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(filePathTableLock, &v115, 0);
        if ( !v45 && gWfpPerProContext )
        {
          v46 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v46 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v46 = 4;
        }
        if ( !numFilePathTableEntries )
        {
          if ( gWfpPerProContext )
          {
            v47 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v47 == 4 )
              **v47 = 0;
          }
          NdisReleaseRWLock(filePathTableLock, &v115);
          goto LABEL_62;
        }
        v74 = WfpLookupFilePathEntry(&v97, 0LL);
        v75 = v74;
        if ( v74 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v74 + 56));
          LODWORD(v111[0]) = 1;
          v111[1] = v74 + 40;
          WfpIncrementTriggerCountAndQ(v74 + 40, v111, 0LL);
          v76 = *(_QWORD *)(v75 + 24);
          v107 = v76;
          v44->Next = *(_SLIST_ENTRY **)(v76 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v76 + 24));
        }
        WfpReleaseFastWriteLock(&filePathTableLock, &v115);
        if ( !v75 )
        {
LABEL_62:
          LODWORD(v110[0]) = 0;
          memset(&v110[1], 0, 0x38uLL);
          v48 = 0LL;
          SecurityDescriptor[0] = 0LL;
          SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          v49 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(Lock, &v114, 0);
          if ( !v49 && gWfpPerProContext )
          {
            v50 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v48 = SecurityDescriptor[0];
            *(_QWORD *)(v50 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v50 = 4;
          }
          while ( 1 )
          {
            if ( v48 )
              WfpPoolFree(SecurityDescriptor);
            if ( !qword_1C01CA1A8 || WfpPoolAllocNonPaged(*(int *)(qword_1C01CA1A8 + 32), 0x6E707641u) )
              break;
            v48 = SecurityDescriptor[0];
            memmove(SecurityDescriptor[0], *(const void **)(qword_1C01CA1A8 + 16), *(int *)(qword_1C01CA1A8 + 32));
            v105 = *(_DWORD *)(qword_1C01CA1A8 + 32);
            WfpReleaseFastWriteLock(&Lock, &v114);
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            v42 = SeAccessCheck(
                    v48,
                    &SubjectContext,
                    1u,
                    0x2000000u,
                    0,
                    0LL,
                    FileObjectGenericMapping,
                    1,
                    &GrantedAccess,
                    &AccessStatus);
            WfpAcquireFastReadLock(&Lock, &v114);
            if ( qword_1C01CA1A8 && (unsigned __int8)WfpIsEqualSecurityDescriptor(v78, v103) )
            {
              WfpPoolFree(SecurityDescriptor);
              if ( v42 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(qword_1C01CA1A8 + 36));
                LODWORD(v110[0]) = 5;
                v110[3] = *(_QWORD *)(qword_1C01CA1A8 + 24);
                WfpIncrementTriggerCountAndQ(v110[3], v110, 0LL);
                v79 = *(_QWORD *)qword_1C01CA1A8;
                v108 = v79;
                v44->Next = *(_SLIST_ENTRY **)(v79 + 16);
                _InterlockedIncrement((volatile signed __int32 *)(v79 + 24));
              }
              break;
            }
          }
          if ( gWfpPerProContext )
          {
            v51 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v51 == 4 )
              **v51 = 0;
          }
          NdisReleaseRWLock(Lock, &v114);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          v52 = v42 == 0;
          goto LABEL_72;
        }
      }
      *((_DWORD *)&v41[3].Next + 2) = 2;
LABEL_74:
      v84 = (volatile signed __int32 *)(&v93[4].Next + 1);
      v53 = *((_BYTE *)&v93[4].Next + 12);
      do
      {
        v54 = *v84;
        v55 = *v84 & 3 | (4 * ((unsigned __int32)*v84 >> 2) - 4);
        if ( v53 && ((4 * ((unsigned __int32)*v84 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v55 |= 2u;
        LODWORD(v56) = _InterlockedCompareExchange(v84, v55, v54);
      }
      while ( v54 != (_DWORD)v56 );
      if ( (v55 & 0xFFFFFFFC) == 0 && (v55 & 3) != 1 )
        LODWORD(v56) = (*((__int64 (__fastcall **)(_QWORD))v84 + 2))(*((_QWORD *)v84 + 1));
LABEL_80:
      if ( !v33 )
        goto LABEL_81;
      goto LABEL_122;
    }
  }
  if ( v26 )
  {
    v71 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v71 >= *(_DWORD *)processTableLookasideList )
      v71 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v72 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v71);
    if ( !*(_BYTE *)(v72 + 112) )
      PplpLazyInitializeLookasideList(
        processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v71));
    ++*(_DWORD *)(v72 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v72) < *(_WORD *)(v72 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v72, v26);
    }
    else
    {
      ++*(_DWORD *)(v72 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v72 + 56))(v26, v72);
    }
  }
  LODWORD(v56) = (unsigned int)WfpReportError(v33, (int)"WfpAleInsertProcessInformation");
LABEL_122:
  v70 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v7 )
    {
      v80 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v80 >= *(_DWORD *)v7 )
        v80 = (unsigned int)(*(_DWORD *)v7 - 1);
      v81 = *(_QWORD *)(v7[4] + 8 * v80);
      if ( !*(_BYTE *)(v81 + 112) )
        PplpLazyInitializeLookasideList(v7, *(_QWORD *)(v7[4] + 8 * v80));
      ++*(_DWORD *)(v81 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
      {
        LODWORD(v56) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, v70);
      }
      else
      {
        ++*(_DWORD *)(v81 + 32);
        LODWORD(v56) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v81 + 56))(v70, v81);
      }
    }
    else
    {
      LODWORD(v56) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v85 )
    LODWORD(v56) = WfpPoolFree(&v85);
LABEL_81:
  if ( Object )
    LODWORD(v56) = ObfDereferenceObject(Object);
  if ( FileHandle )
    LODWORD(v56) = ZwClose(FileHandle);
  return v56;
}
