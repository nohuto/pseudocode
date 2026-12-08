/*
 * XREFs of PsOpenProcess
 * Callers:
 *     NtAlpcOpenSenderProcess
 *     NtOpenProcess
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     EtwWriteTransfer
 *     ExRaiseDatatypeMisalignment
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ProbeForRead
 *     PsGetProcessId
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspIsTamperProtectedProcess
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsOpenProcess(
        HANDLE *a1,
        int a2,
        POBJECT_ATTRIBUTES a3,
        _OWORD *a4,
        char a5,
        KPROCESSOR_MODE AccessMode)
{
  int v9; // r15d
  void *Process; // rdi
  __int64 ULong64FromUser; // rax
  bool v12; // r14
  ULONG v13; // r12d
  char v14; // al
  int v15; // r12d
  int v16; // ebx
  PETHREAD v17; // rbx
  int v18; // r14d
  int v19; // r12d
  ULONG v20; // r13d
  KPROCESSOR_MODE v21; // bl
  NTSTATUS v22; // eax
  char v24; // [rsp+41h] [rbp-307h] BYREF
  KPROCESSOR_MODE v25; // [rsp+42h] [rbp-306h] BYREF
  ULONG HandleAttributes; // [rsp+44h] [rbp-304h] BYREF
  PETHREAD Thread; // [rsp+48h] [rbp-300h] BYREF
  bool v28; // [rsp+50h] [rbp-2F8h]
  int v29; // [rsp+54h] [rbp-2F4h]
  int v30; // [rsp+58h] [rbp-2F0h] BYREF
  int v31; // [rsp+60h] [rbp-2E8h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-2E0h] BYREF
  int v33; // [rsp+70h] [rbp-2D8h]
  HANDLE Handle; // [rsp+80h] [rbp-2C8h] BYREF
  HANDLE *v35; // [rsp+88h] [rbp-2C0h]
  HANDLE ThreadId[2]; // [rsp+90h] [rbp-2B8h] BYREF
  int v37; // [rsp+A0h] [rbp-2A8h]
  __int64 v38; // [rsp+A8h] [rbp-2A0h]
  __int64 v39; // [rsp+B0h] [rbp-298h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-290h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+D0h] [rbp-278h] BYREF
  _QWORD v42[28]; // [rsp+170h] [rbp-1D8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+250h] [rbp-F8h] BYREF
  int *v44; // [rsp+260h] [rbp-E8h]
  __int64 v45; // [rsp+268h] [rbp-E0h]
  int *v46; // [rsp+270h] [rbp-D8h]
  __int64 v47; // [rsp+278h] [rbp-D0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+280h] [rbp-C8h] BYREF
  void *v49; // [rsp+290h] [rbp-B8h]
  int v50; // [rsp+298h] [rbp-B0h]
  int v51; // [rsp+29Ch] [rbp-ACh]
  ULONG *p_HandleAttributes; // [rsp+2A0h] [rbp-A8h]
  __int64 v53; // [rsp+2A8h] [rbp-A0h]
  int *v54; // [rsp+2B0h] [rbp-98h]
  __int64 v55; // [rsp+2B8h] [rbp-90h]
  int *v56; // [rsp+2C0h] [rbp-88h]
  __int64 v57; // [rsp+2C8h] [rbp-80h]
  char *v58; // [rsp+2D0h] [rbp-78h]
  __int64 v59; // [rsp+2D8h] [rbp-70h]
  KPROCESSOR_MODE *v60; // [rsp+2E0h] [rbp-68h]
  __int64 v61; // [rsp+2E8h] [rbp-60h]
  __int64 *v62; // [rsp+2F0h] [rbp-58h]
  __int64 v63; // [rsp+2F8h] [rbp-50h]

  v35 = a1;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v42, 0, sizeof(v42));
  *(_OWORD *)ThreadId = 0LL;
  Handle = 0LL;
  v9 = 0;
  v29 = 0;
  Process = 0LL;
  Thread = 0LL;
  v33 = -1;
  if ( a5 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    RtlWriteULong64ToUser(a1, ULong64FromUser);
    v38 = 1LL;
    ProbeForRead(a3, 1uLL, 4u);
    v12 = RtlReadULong64FromUser((__int64)&a3->ObjectName) != 0;
    v28 = v12;
    LOWORD(v13) = RtlReadULongFromUser(&a3->Attributes) & 0x1DF2;
    HandleAttributes = (unsigned __int16)v13;
    v37 = (unsigned __int16)v13;
    if ( a4 )
    {
      if ( ((unsigned __int8)a4 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(ThreadId, a4, 0x10uLL);
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
  }
  else
  {
    v12 = a3->ObjectName != 0LL;
    v15 = 73714;
    if ( AccessMode )
    {
      v15 = 7666;
    }
    v13 = a3->Attributes & v15;
    HandleAttributes = v13;
    if ( a4 )
    {
      *(_OWORD *)ThreadId = *a4;
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
  }
  if ( v12 || !v14 )
  {
    v16 = -1073741776;
    goto LABEL_48;
  }
  if ( ThreadId[1] )
  {
    Thread = 0LL;
    v16 = PsLookupThreadByThreadId(ThreadId[1], &Thread);
    if ( v16 < 0 )
    {
      goto LABEL_48;
    }
    v17 = Thread;
    if ( (HANDLE)Thread[1].CycleTime != ThreadId[0] )
    {
      ObfDereferenceObject(Thread);
      v16 = -1073741813;
      goto LABEL_48;
    }
    Process = Thread->Process;
    ObfReferenceObjectWithTag(Process, 'tlfD');
    Thread = (PETHREAD)Process;
    ObfDereferenceObject(v17);
  }
  else
  {
    v16 = PsLookupProcessByProcessId(ThreadId[0], (PEPROCESS *)&Thread);
    Process = Thread;
    if ( v16 < 0 )
    {
      goto LABEL_48;
    }
  }
  v33 = *((_DWORD *)Process + 116);
  v18 = 0;
  v16 = SeCreateAccessState(&PassedAccessState, v42, a2, (_DWORD *)PsProcessType + 19);
  if ( v16 < 0 )
  {
LABEL_38:
    v9 = 0;
    goto LABEL_48;
  }
  v19 = v13 & 0x400;
  v20 = HandleAttributes;
  while ( 1 )
  {
    v9 = 1;
    v29 = 1;
    if ( !v19 || (v21 = 1, v18) )
    {
      v21 = AccessMode;
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, v21) || PspIsTamperProtectedProcess((__int64)Process) )
      {
        goto LABEL_33;
      }
    }
    else if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, v21) )
    {
      goto LABEL_33;
    }
    PassedAccessState.PreviouslyGrantedAccess |= (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0
                                               ? 0x1FFFFFu
                                               : PassedAccessState.RemainingDesiredAccess;
    PassedAccessState.RemainingDesiredAccess = 0;
LABEL_33:
    v22 = ObOpenObjectByPointer(
            Process,
            HandleAttributes,
            &PassedAccessState,
            0,
            (POBJECT_TYPE)PsProcessType,
            AccessMode,
            &Handle);
    v16 = v22;
    if ( v22 >= 0 )
    {
      break;
    }
    if ( !v19 || v22 != STATUS_ACCESS_DENIED || v18 )
    {
      goto LABEL_48;
    }
    v18 = 1;
    SeDeleteAccessState((__int64)&PassedAccessState);
    v16 = SeCreateAccessState(&PassedAccessState, v42, a2, (_DWORD *)PsProcessType + 19);
    if ( v16 < 0 )
    {
      goto LABEL_38;
    }
  }
  if ( v18
    && (unsigned int)dword_140E08560 > 5
    && (qword_140E08570 & 0x400000000000LL) != 0
    && (qword_140E08578 & 0x400000000000LL) == qword_140E08578 )
  {
    HandleAttributes = (unsigned int)PsGetProcessId((PEPROCESS)Process);
    p_HandleAttributes = &HandleAttributes;
    v53 = 4LL;
    v30 = a2;
    v54 = &v30;
    v55 = 4LL;
    v31 = v20;
    v56 = &v31;
    v57 = 4LL;
    v24 = a5;
    v58 = &v24;
    v59 = 1LL;
    v25 = AccessMode;
    v60 = &v25;
    v61 = 1LL;
    v39 = 0x1000000LL;
    v62 = &v39;
    v63 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = (ULONGLONG)off_140E08568;
    UserData.Size = *(unsigned __int16 *)off_140E08568;
    UserData.Reserved = 2;
    v49 = &unk_140055638;
    v50 = 131;
    v51 = 1;
    v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E08580, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  if ( a5 )
  {
    RtlWriteULong64ToUser(v35, (__int64)Handle);
  }
  else
  {
    *v35 = Handle;
  }
LABEL_48:
  v30 = v16;
  v31 = a2;
  v32 = v33;
  v43.Ptr = (ULONGLONG)&v32;
  *(_QWORD *)&v43.Size = 4LL;
  v44 = &v31;
  v45 = 4LL;
  v46 = &v30;
  v47 = 4LL;
  EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_OPENPROCESS, 0LL, 3u, &v43);
  if ( v9 )
  {
    SeDeleteAccessState((__int64)&PassedAccessState);
  }
  if ( Process )
  {
    ObfDereferenceObject(Process);
  }
  return (unsigned int)v16;
}
