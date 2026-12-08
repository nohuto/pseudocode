/*
 * XREFs of NtCreateUserProcess
 * Callers:
 *     DifNtCreateUserProcessWrapper
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     FsRtlFreeExtraCreateParameterList
 *     IoCreateFileEx
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     MmCreateSpecialImageSection
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsDisableImpersonation
 *     PsGetProcessServerSilo
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspBuildCreateProcessContext
 *     PspCaptureCreateInfo
 *     PspCaptureProcessParameters
 *     PspCheckForInvalidAccessByProtection
 *     PspCreateObjectHandle
 *     PspCreateUserContext
 *     PspCreateUserProcessEcp
 *     PspDeleteCpuAndMemoryPartitionContext
 *     PspDeleteCreateProcessContext
 *     PspEstimateNewProcessServerSilo
 *     PspGetContextThreadInternal
 *     PspGetCpuAndMemoryPartitionContext
 *     PspGetProcessParameterOverrides
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspInsertThread
 *     PspIsSiloInSilo
 *     PspMapThreadCreationFlags
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 *     PspUpdateCreateInfo
 *     PspValidateCreateProcessProtection
 *     PsRestoreImpersonation
 *     PsTerminateProcess
 *     PsTestProtectedProcessIncompatibility
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeAdjustAntiTamperCreatorAccess
 *     SeCompareSigningLevels
 *     SeDeleteAccessState
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeQueryServerSiloToken
 *     SeQuerySigningPolicy
 *     SeSinglePrivilegeCheck
 *     ZwSystemDebugControl
 */

NTSTATUS NtCreateUserProcess(
        PHANDLE ProcessHandle,
        PHANDLE ThreadHandle,
        ACCESS_MASK ProcessDesiredAccess,
        ACCESS_MASK ThreadDesiredAccess,
        PCOBJECT_ATTRIBUTES ProcessObjectAttributes,
        PCOBJECT_ATTRIBUTES ThreadObjectAttributes,
        ULONG ProcessFlags,
        ULONG ThreadFlags,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        PPS_CREATE_INFO CreateInfo,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  unsigned __int64 v12; // rbx
  char v13; // r15
  ULONG v14; // r13d
  void *v15; // rax
  __int64 ULong64FromUser; // rax
  __int64 v17; // rax
  KPROCESSOR_MODE v18; // r14
  unsigned int ULongFromUser; // edx
  signed int Info; // esi
  char P1Home; // bl
  __int64 v22; // r9
  NTSTATUS ServerSiloToken; // eax
  unsigned __int8 v24; // bl
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int P1Home_low; // ecx
  char v32; // r12
  int v33; // eax
  int v34; // ecx
  BOOLEAN v35; // si
  char v36; // r12
  __int64 v37; // rdx
  PS_PROTECTION v38; // bl
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 Dr7; // r12
  _BYTE *v42; // r12
  char P2Home; // dl
  int v44; // edx
  int v45; // r13d
  ULONG64 Rcx; // rsi
  ULONG64 EnabledExtendedFeatures; // rax
  ULONG v48; // ecx
  unsigned __int64 v49; // rax
  void *v50; // rsp
  _CONTEXT *p_Context; // r13
  __int64 v52; // rax
  __int64 High; // rax
  unsigned __int64 v54; // r13
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned __int16 *v57; // rax
  int inserted; // ebx
  __int64 ProcessServerSilo; // rax
  KPROCESSOR_MODE v60; // dl
  _CONTEXT Context; // [rsp+80h] [rbp+0h] BYREF
  int v63; // [rsp+630h] [rbp+5B0h]
  char v64; // [rsp+634h] [rbp+5B4h]
  HANDLE Handle; // [rsp+638h] [rbp+5B8h]
  struct _ACCESS_STATE AccessState; // [rsp+640h] [rbp+5C0h] BYREF
  int v67; // [rsp+7C0h] [rbp+740h]
  HANDLE v68; // [rsp+7C8h] [rbp+748h]
  _BYTE v69[32]; // [rsp+7D0h] [rbp+750h] BYREF

  Context.Rsp = (unsigned __int64)ThreadHandle;
  Context.Rbp = (unsigned __int64)ProcessHandle;
  LODWORD(Context.P5Home) = ProcessDesiredAccess;
  LODWORD(Context.P6Home) = ThreadDesiredAccess;
  Context.Rsi = (unsigned __int64)ProcessObjectAttributes;
  Context.Header[1].High = (__int64)ThreadObjectAttributes;
  Context.Rbx = (unsigned __int64)ProcessParameters;
  Context.Dr1 = (unsigned __int64)CreateInfo;
  WORD2(Context.P4Home) = 0;
  memset_0(&Context.Xmm2, 0, 0x268uLL);
  LODWORD(Context.P4Home) = 0;
  memset(&Context.Rdi, 0, 34);
  memset_0(&Context.Legacy[5], 0, 0x48uLL);
  Context.P3Home = 0LL;
  Context.Dr3 = 0LL;
  memset_0(&Context.VectorRegister[19], 0, 0x190uLL);
  BYTE4(Context.P1Home) = 0;
  *(_WORD *)((char *)&Context.P2Home + 1) = 0;
  LOBYTE(Context.P2Home) = 0;
  memset(v69, 0, 25);
  memset_0(&AccessState, 0, 0x190uLL);
  Context.ContextFlags = 0;
  memset(&Context.SegCs, 0, 24);
  memset(&Context.Legacy[0].High, 0, 72);
  Context.Dr2 = (unsigned __int64)KeGetCurrentThread();
  v12 = *(_QWORD *)(Context.Dr2 + 184);
  Context.Dr7 = v12;
  v13 = *(_BYTE *)(Context.Dr2 + 562);
  Context.Dr6 = 0LL;
  Context.Rdx = 0LL;
  memset(&Context.Rdi, 0, 84);
  v14 = ProcessFlags;
  if ( ThreadFlags & 0xFFFFFFFE | ProcessFlags & 0xFF317838 )
  {
    LODWORD(v15) = -1073741811;
    return (int)v15;
  }
  if ( (ProcessFlags & 0x8400) == 0x8400 )
  {
    LODWORD(v15) = -1073741776;
    return (int)v15;
  }
  BYTE3(Context.P2Home) = v13;
  v64 = v13;
  if ( v13 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ProcessHandle);
    RtlWriteULong64ToUser(ProcessHandle, ULong64FromUser);
    v17 = RtlReadULong64FromUser(Context.Rsp);
    RtlWriteULong64ToUser((_QWORD *)Context.Rsp, v17);
  }
  if ( ProcessObjectAttributes )
  {
    v18 = 1;
    if ( v13 )
    {
      Context.Header[1].Low = 1LL;
      ProbeForRead((volatile void *)ProcessObjectAttributes, 1uLL, 4u);
      ULongFromUser = RtlReadULongFromUser(&ProcessObjectAttributes->Attributes);
    }
    else
    {
      ULongFromUser = ProcessObjectAttributes->Attributes;
    }
    Context.FltSave.ErrorOffset = ULongFromUser;
    v63 = (v13 != 0 ? 7666 : 73714) & ULongFromUser;
  }
  else
  {
    v18 = 1;
  }
  BYTE6(Context.P1Home) = 0;
  v15 = memset_0(&Context.Xmm2, 0, 0x268uLL);
  if ( AttributeList )
  {
    LODWORD(v15) = PspBuildCreateProcessContext(
                     (char *)AttributeList,
                     v13,
                     0,
                     (__int64)&Context.FltSave.XmmRegisters[2]);
    if ( (int)v15 < 0 )
    {
      return (int)v15;
    }
    BYTE6(Context.P1Home) = Context.VectorRegister[2].High != 0;
  }
  LOBYTE(v15) = 0;
  LODWORD(Context.P1Home) = (_DWORD)v15;
  HIBYTE(Context.P1Home) = 0;
  if ( (ProcessFlags & 0x40) != 0 && (Context.FltSave.XmmRegisters[2].High & 0x20000) != 0 && !BYTE1(Context.Xmm2.Low) )
  {
    v14 = ProcessFlags & 0xFFFFFFBF;
    ProcessFlags &= ~0x40u;
    Context.FltSave.XmmRegisters[2].High &= ~0x20000uLL;
  }
  if ( (v14 & 4) != 0 )
  {
    Context.Rcx = 2048LL;
  }
  else
  {
    Context.Rcx = 2048LL;
    if ( (Context.Xmm2.High & 0x800) != 0 )
    {
      goto LABEL_21;
    }
  }
  if ( (Context.FltSave.XmmRegisters[2].High & 0x20000) != 0 && (v14 & 0x40) == 0 )
  {
    goto LABEL_21;
  }
  Info = PspCaptureCreateInfo(v13, (volatile void *)Context.Dr1, (__int64)&Context.FltSave.XmmRegisters[2]);
  if ( Info < 0 )
  {
    goto LABEL_22;
  }
  if ( (Context.Xmm2.High & 1) != 0 )
  {
    Info = ObpReferenceObjectByHandleWithTag(
             Context.FltSave.XmmRegisters[10].Low,
             128,
             (__int64)PsProcessType,
             v13,
             'rCsP',
             &Context.SegGs,
             0LL,
             0LL);
    if ( Info < 0 )
    {
      goto LABEL_22;
    }
    v12 = *(_QWORD *)&Context.SegGs;
    Context.FltSave.XmmRegisters[10].High = *(_QWORD *)&Context.SegGs;
  }
  *(_QWORD *)&Context.SegGs = v12;
  Context.VectorRegister[6].High = PspEstimateNewProcessServerSilo(
                                     v12,
                                     Context.VectorRegister[3].Low,
                                     HIDWORD(Context.VectorRegister[3].High),
                                     v22);
  if ( ((BYTE1(Context.Xmm3.Low) >> 2) & 3) == 1
    && (v12 != Context.Dr7 || (*(_DWORD *)(Context.Dr7 + 1532) & 0x1000) != 0) )
  {
    goto LABEL_21;
  }
  ServerSiloToken = PspReferenceTokenForNewProcess(
                      v12,
                      (void *)Context.FltSave.XmmRegisters[11].High,
                      v13,
                      &Context.FltSave.XmmRegisters[12].Low);
  Info = ServerSiloToken;
  if ( ServerSiloToken < 0 )
  {
    Context.FltSave.XmmRegisters[12].Low = 0LL;
    goto LABEL_22;
  }
  if ( Context.FltSave.XmmRegisters[11].High )
  {
    ServerSiloToken = SeQueryServerSiloToken(
                        (PACCESS_TOKEN)Context.FltSave.XmmRegisters[12].Low,
                        (PESILO *)&Context.SegCs);
    if ( ServerSiloToken >= 0 && !PspIsSiloInSilo(*(_EJOB **)&Context.SegCs, Context.VectorRegister[6].High) )
    {
LABEL_21:
      Info = -1073741811;
LABEL_22:
      P1Home = Context.P1Home;
LABEL_23:
      if ( Context.FltSave.XmmRegisters[13].High && qword_140F09BB0 )
      {
        guard_dispatch_icall_no_overrides(Context.FltSave.XmmRegisters[13].High);
      }
      goto LABEL_26;
    }
  }
  Context.FltSave.FloatRegisters[0].Low = Context.Dr7;
  if ( (Context.Xmm2.High & 0x20) == 0 )
  {
    if ( v12 != Context.Dr7
      || !v13
      || Context.Rbx
      || ((BYTE1(Context.Xmm3.Low) >> 2) & 3) != 0
      || SLOBYTE(Context.Xmm2.High) < 0
      || (Context.FltSave.XmmRegisters[2].High & 0x20000) != 0
      || (Context.Xmm3.Low & 0x10) != 0 )
    {
      goto LABEL_21;
    }
    LOBYTE(Context.Xmm3.Low) &= ~4u;
    v38.Level = *(_BYTE *)(v12 + 1530);
    LOBYTE(Context.P2Home) = *(_BYTE *)(*(_QWORD *)&Context.SegGs + 1529LL);
    LOBYTE(ServerSiloToken) = *(_BYTE *)(*(_QWORD *)&Context.SegGs + 1528LL);
    *(_DWORD *)&Context.SegCs = ServerSiloToken;
    if ( (v14 & 0x40) != 0 && (v38.Level & 7) == 0 )
    {
      Info = -1073741790;
      goto LABEL_22;
    }
    Info = PspValidateCreateProcessProtection(Context.Dr7, (__int64)&Context.FltSave.XmmRegisters[2], v13, v14, v38);
    if ( Info < 0 )
    {
      goto LABEL_22;
    }
    v42 = 0LL;
    P2Home = Context.P2Home;
    goto LABEL_127;
  }
  v24 = (Context.FltSave.XmmRegisters[2].High & 0x20000) != 0 ? BYTE1(Context.Xmm2.Low) : 0;
  BYTE5(Context.P1Home) = v24;
  if ( (NtGlobalFlag & 0x40000) != 0 )
  {
    Context.Legacy[3] = (_M128A)*((_OWORD *)&Context.1 + 27);
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &Context.Legacy[3], 0x10u, 0LL, 0, 0LL);
  }
  if ( (v14 & 0x400000) != 0 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v13) )
  {
    goto LABEL_51;
  }
  Info = SeQuerySigningPolicy(
           (void *)Context.FltSave.XmmRegisters[12].Low,
           (UNICODE_STRING *)&Context.1 + 27,
           (v14 & 0x40) != 0,
           v24,
           (char *)&Context.P1Home + 4,
           (char *)&Context.P2Home + 1,
           (unsigned __int8 *)&Context.P1Home + 5);
  if ( Info < 0 )
  {
    goto LABEL_22;
  }
  if ( (v14 & 0x20000) != 0 )
  {
    LOBYTE(v25) = 8;
    LOBYTE(v26) = BYTE4(Context.P1Home);
    v27 = SeCompareSigningLevels(v26, v25);
    LODWORD(v12) = BYTE4(Context.P1Home);
    if ( !v27 )
    {
      LODWORD(v12) = 8;
    }
  }
  else
  {
    LOBYTE(v12) = BYTE4(Context.P1Home);
  }
  *(_DWORD *)&Context.SegCs = v12;
  LODWORD(Context.R12) = 48;
  Context.R13 = 0LL;
  v28 = 1600;
  if ( v13 != 1 )
  {
    v28 = 576;
  }
  LODWORD(Context.R15) = v28;
  Context.R14 = (unsigned __int64)&Context.1 + 432;
  *(_OWORD *)&Context.Rip = 0LL;
  Info = 0;
  if ( qword_140FD73D0 )
  {
    Info = guard_dispatch_icall_no_overrides(Context.FltSave.XmmRegisters[12].Low);
  }
  if ( Info < 0 )
  {
    goto LABEL_22;
  }
  Info = PspGetCpuAndMemoryPartitionContext(
           *(__int64 *)&Context.SegGs,
           v14,
           Context.VectorRegister[3].Low,
           HIDWORD(Context.VectorRegister[3].High),
           &Context.Dr6,
           &Context.Rdx);
  if ( Info < 0 )
  {
    goto LABEL_22;
  }
  Info = PspCreateUserProcessEcp((__int64)&Context.Rdi, Context.FltSave.XmmRegisters[12].Low);
  if ( Info < 0 )
  {
    goto LABEL_22;
  }
  Info = IoCreateFileEx(
           (PHANDLE)&Context.FltSave.XmmRegisters[13],
           HIDWORD(Context.Xmm12.High) | 0x100020,
           (POBJECT_ATTRIBUTES)&Context.R12,
           (PIO_STATUS_BLOCK)&Context.Legacy[4],
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0,
           (PIO_DRIVER_CREATE_CONTEXT)&Context.Rdi);
  if ( Info < 0 && HIDWORD(Context.Xmm12.High) )
  {
    Info = IoCreateFileEx(
             (PHANDLE)&Context.FltSave.XmmRegisters[13],
             0x100020u,
             (POBJECT_ATTRIBUTES)&Context.R12,
             (PIO_STATUS_BLOCK)&Context.Legacy[4],
             0LL,
             0x80u,
             FILE_SHARE_READ|FILE_SHARE_DELETE,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0,
             (PIO_DRIVER_CREATE_CONTEXT)&Context.Rdi);
  }
  if ( Info < 0 )
  {
    Context.FltSave.XmmRegisters[13].Low = 0LL;
    v29 = 1;
LABEL_70:
    PspUpdateCreateInfo(v29, (__int64)&Context.FltSave.XmmRegisters[2], 0LL);
    goto LABEL_22;
  }
  Context.Dr1 = 0LL;
  Info = ObReferenceObjectByHandle(
           (HANDLE)Context.FltSave.XmmRegisters[13].Low,
           0x100020u,
           (POBJECT_TYPE)IoFileObjectType,
           0,
           (PVOID *)&Context.Dr1,
           0LL);
  Context.FltSave.XmmRegisters[13].High = Context.Dr1;
  if ( Info >= 0 )
  {
    Context.R14 = 0LL;
    if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() )
    {
      v33 = SeDuplicateTokenWithPredictedClaims(
              (HANDLE)Context.FltSave.XmmRegisters[12].Low,
              (void *)Context.FltSave.XmmRegisters[13].High,
              Context.VectorRegister[4].High,
              Context.VectorRegister[5].Low,
              SHIDWORD(Context.VectorRegister[4].High),
              (PVOID *)&Context.Dr0);
      Info = v33;
      if ( v33 < 0 )
      {
        goto LABEL_22;
      }
      if ( Context.Dr0 )
      {
        LOBYTE(v34) = 1;
        LODWORD(Context.P1Home) = v34;
        HIBYTE(Context.P1Home) = 1;
      }
      else
      {
        LOBYTE(v33) = 0;
        LODWORD(Context.P1Home) = v33;
        HIBYTE(Context.P1Home) = 0;
        Context.Dr0 = Context.FltSave.XmmRegisters[12].Low;
      }
      if ( (Context.VectorRegister[4].High & 8) != 0 )
      {
        v35 = PsDisableImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.Legacy[0].High);
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, v13) )
        {
          if ( v35 )
          {
            PsRestoreImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.Legacy[0].High);
          }
LABEL_51:
          Info = -1073741727;
          goto LABEL_22;
        }
        if ( v35 )
        {
          PsRestoreImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.Legacy[0].High);
        }
        v32 = 9;
      }
      else
      {
        v32 = 1;
      }
    }
    else
    {
      if ( Context.VectorRegister[5].Low )
      {
        v30 = SeDuplicateTokenAndAddOriginClaim(
                Context.FltSave.XmmRegisters[12].Low,
                Context.VectorRegister[5].Low,
                SHIDWORD(Context.VectorRegister[4].High),
                (PVOID *)&Context.Dr0);
        P1Home_low = LOBYTE(Context.P1Home);
        if ( v30 >= 0 )
        {
          P1Home_low = 1;
        }
        LODWORD(Context.P1Home) = P1Home_low;
        HIBYTE(Context.P1Home) = P1Home_low;
      }
      else
      {
        LOBYTE(P1Home_low) = Context.P1Home;
      }
      v32 = 1;
      if ( !(_BYTE)P1Home_low )
      {
        Context.Dr0 = Context.FltSave.XmmRegisters[12].Low;
      }
    }
    v36 = (4 * BYTE6(Context.P1Home)) | v32;
    while ( 1 )
    {
      Info = MmCreateSpecialImageSection(
               &Context.FltSave.XmmRegisters[14],
               (__int64)&Context.R12,
               Context.Dr0,
               v12,
               Context.FltSave.XmmRegisters[13].Low,
               v36);
      if ( Info < 0 )
      {
        Context.FltSave.XmmRegisters[14].Low = 0LL;
        v29 = 2;
        goto LABEL_70;
      }
      Context.Dr1 = 0LL;
      Info = ObReferenceObjectByHandle(
               (HANDLE)Context.FltSave.XmmRegisters[14].Low,
               8u,
               MmSectionObjectType,
               0,
               (PVOID *)&Context.Dr1,
               0LL);
      Context.FltSave.XmmRegisters[15].Low = Context.Dr1;
      if ( Info < 0 )
      {
        Context.FltSave.XmmRegisters[15].Low = 0LL;
        goto LABEL_22;
      }
      v38.Level = BYTE5(Context.P1Home);
      LOBYTE(v37) = BYTE5(Context.P1Home);
      Info = PspGetProcessProtectionRequirementsFromImage(Context.Dr1, v37, (__int64)&Context.P2Home + 2);
      if ( Info < 0 )
      {
        goto LABEL_22;
      }
      if ( BYTE2(Context.P2Home) == v38.Level )
      {
        break;
      }
      Info = SeQuerySigningPolicy(
               (void *)Context.FltSave.XmmRegisters[12].Low,
               (UNICODE_STRING *)&Context.1 + 27,
               1,
               BYTE2(Context.P2Home),
               (char *)&Context.P2Home,
               (char *)&Context.P2Home + 1,
               (unsigned __int8 *)&Context.P1Home + 5);
      if ( Info < 0 )
      {
        goto LABEL_22;
      }
      LOBYTE(v12) = Context.P2Home;
      v40 = *(unsigned int *)&Context.SegCs;
      if ( LOBYTE(Context.P2Home) == LOBYTE(Context.SegCs) )
      {
        v38.Level = BYTE5(Context.P1Home);
        break;
      }
      if ( (Context.SegCs & 0x30) != 0 && (Context.P2Home & 0x30) != (Context.SegCs & 0x30) )
      {
        goto LABEL_21;
      }
      LOBYTE(v39) = Context.SegCs;
      LOBYTE(v40) = Context.P2Home;
      if ( !(unsigned int)SeCompareSigningLevels(v40, v39) )
      {
        goto LABEL_21;
      }
      ObCloseHandle((HANDLE)Context.FltSave.XmmRegisters[14].Low, 0);
      ObfDereferenceObject((PVOID)Context.FltSave.XmmRegisters[15].Low);
      Context.FltSave.XmmRegisters[14].Low = 0LL;
      Context.FltSave.XmmRegisters[15].Low = 0LL;
      LOBYTE(Context.SegCs) = v12;
    }
    Dr7 = Context.Dr7;
    Info = PspValidateCreateProcessProtection(Context.Dr7, (__int64)&Context.FltSave.XmmRegisters[2], v13, v14, v38);
    if ( Info < 0 )
    {
      goto LABEL_22;
    }
    if ( (v14 & 0x40000) != 0
      || (v38.Level & 7) != 1 && PspCheckForInvalidAccessByProtection(v13, *(_BYTE *)(Dr7 + 1530), v38.Level) )
    {
      LOBYTE(Context.Xmm3.Low) |= 8u;
    }
    PspGetProcessParameterOverrides((__int64)&Context.FltSave.XmmRegisters[2], Context.Dr6);
    Info = PspCaptureProcessParameters(v13, (unsigned int *)Context.Rbx, (__int64)&Context.FltSave.XmmRegisters[2]);
    if ( Info < 0 )
    {
      LOBYTE(Context.Xmm3.Low) &= ~4u;
      goto LABEL_22;
    }
    v42 = v69;
    P2Home = BYTE1(Context.P2Home);
LABEL_127:
    Info = PspAllocateProcess(
             *(ULONG_PTR *)&Context.SegGs,
             v13,
             (volatile void *)Context.Rsi,
             v38.Level,
             Context.SegCs,
             P2Home,
             (void *)Context.FltSave.XmmRegisters[15].Low,
             (void *)Context.FltSave.XmmRegisters[12].Low,
             v14,
             0,
             &Context.Xmm2,
             Context.FltSave.XmmRegisters[11].High != 0,
             (PVOID)Context.Dr6,
             Context.Rdx,
             (_BYTE *)&Context.P4Home + 4,
             &Context.P3Home);
    if ( Info < 0 )
    {
      goto LABEL_22;
    }
    if ( Context.FltSave.XmmRegisters[15].Low )
    {
      v44 = 1048651;
      v45 = 1048587;
    }
    else
    {
      v44 = 1048667;
      v45 = 1048603;
    }
    if ( (*(_DWORD *)(Context.P3Home + 1876) & 0x4000) != 0 )
    {
      v45 = v44;
      Rcx = 526336LL;
    }
    else
    {
      Context.Rcx = 0LL;
      Rcx = 0x80000LL;
    }
    EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
    if ( !EnabledExtendedFeatures )
    {
      Rcx = Context.Rcx;
    }
    v48 = v45 | 0x100040;
    if ( !EnabledExtendedFeatures )
    {
      v48 = v45;
    }
    *(_DWORD *)&Context.SegCs = v48;
    RtlGetExtendedContextLength2(v48, &Context.ContextFlags, Rcx);
    if ( BYTE6(Context.P1Home) )
    {
      p_Context = 0LL;
      v42 = 0LL;
      Context.FltSave.FloatRegisters[1].High = 0LL;
    }
    else
    {
      v49 = Context.ContextFlags + 15LL;
      if ( v49 <= Context.ContextFlags )
      {
        v49 = 0xFFFFFFFFFFFFFF0LL;
      }
      v50 = alloca(v49 & 0xFFFFFFFFFFFFFFF0uLL);
      p_Context = &Context;
      memset_0(&Context, 0, Context.ContextFlags);
      RtlInitializeExtendedContext2(&Context, *(ULONG *)&Context.SegCs, (PCONTEXT_EX *)&Context.Rsi, Rcx);
      if ( Context.FltSave.XmmRegisters[15].Low )
      {
        if ( *(_QWORD *)(Context.P3Home + 784) )
        {
          v52 = *((unsigned int *)&Context.1 + 107);
        }
        else
        {
          v52 = *(_QWORD *)(Context.P3Home + 736);
        }
        PspCreateUserContext(&Context, 1, qword_140FC2570, Context.FltSave.XmmRegisters[5].High, v52);
      }
      else
      {
        Info = PspGetContextThreadInternal((struct _KTHREAD *)Context.Dr2, (__int64)&Context, 0, 1, 1);
        if ( Info < 0 )
        {
          PspUnlockProcessExclusive(Context.P3Home, Context.Dr2);
          PspRundownSingleProcess((PRKPROCESS)Context.P3Home, 0);
          goto LABEL_22;
        }
        Context.Rax = 297LL;
      }
      Context.FltSave.FloatRegisters[1].High = (__int64)&Context.FltSave.FloatRegisters[5];
    }
    ObfReferenceObjectWithTag((PVOID)Context.P3Home, 'rCsP');
    if ( v42 )
    {
      *v42 = 0;
      High = Context.FltSave.XmmRegisters[6].High;
      if ( Context.FltSave.XmmRegisters[6].High < 0x40000uLL )
      {
        High = 0x40000LL;
      }
      *((_QWORD *)v42 + 3) = High;
      *((_QWORD *)v42 + 2) = Context.FltSave.XmmRegisters[7].Low;
      *((_QWORD *)v42 + 1) = LODWORD(Context.Xmm6.Low);
    }
    Context.ContextFlags = 0;
    PspMapThreadCreationFlags(ThreadFlags, (int *)&Context.P4Home);
    if ( BYTE4(Context.P4Home) )
    {
      Context.ContextFlags = 2;
      LODWORD(Context.P4Home) |= 0x10u;
    }
    if ( BYTE5(Context.P4Home) )
    {
      ProcessFlags |= 0x400u;
    }
    if ( BYTE6(Context.P1Home) )
    {
      LODWORD(Context.P4Home) |= 0x400u;
    }
    LODWORD(Context.P4Home) |= 0x60u;
    Info = PspAllocateThread(
             Context.P3Home,
             (unsigned int *)Context.Header[1].High,
             v13,
             (__int64)&Context.FltSave.XmmRegisters[2],
             (__int64)p_Context,
             (void **)&Context.FltSave.FloatRegisters[1].High,
             0LL,
             0LL,
             (const signed __int32 *)&Context.P4Home,
             &Context.Dr3,
             v42,
             (__int64)&AccessState);
    if ( Info < 0 )
    {
      PspUnlockProcessExclusive(Context.P3Home, Context.Dr2);
      PspRundownSingleProcess((PRKPROCESS)Context.P3Home, 0);
      P1Home = Context.P1Home;
LABEL_207:
      ObfDereferenceObjectWithTag((PVOID)Context.P3Home, 'rCsP');
      goto LABEL_23;
    }
    v54 = Context.Dr7;
    if ( PsTestProtectedProcessIncompatibility(v13, Context.Dr7, Context.P3Home) )
    {
      Feature_ID51912085__private_IsEnabledPreCheck();
      if ( (Context.P5Home & 0x2000000) != 0 )
      {
        v55 = Context.P5Home & 0xFDFFFFFF | ~*(_DWORD *)&RtlProtectedAccess2[12 * ((unsigned __int64)v38.Level >> 4) + 4] & 0x1FFFFF;
        LODWORD(Context.P5Home) = v55;
        if ( !Context.FltSave.XmmRegisters[10].High || v54 == Context.FltSave.XmmRegisters[10].High )
        {
          LODWORD(Context.P5Home) = v55 | 1;
        }
      }
      if ( (Context.P6Home & 0x2000000) != 0 )
      {
        v56 = Context.P6Home & 0xFDFFFFFF | ~*(_DWORD *)&RtlProtectedAccess2[12 * ((unsigned __int64)v38.Level >> 4) + 8] & 0x1FFFFF;
        LODWORD(Context.P6Home) = v56;
        if ( !Context.FltSave.XmmRegisters[10].High || v54 == Context.FltSave.XmmRegisters[10].High )
        {
          LODWORD(Context.P6Home) = v56 | 1;
        }
      }
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
      && ((Info = SeAdjustAntiTamperCreatorAccess((struct _KTHREAD *)Context.P3Home, v13, (int *)&Context.P5Home),
           Info < 0)
       || (Info = SeAdjustAntiTamperCreatorAccess((struct _KTHREAD *)Context.Dr3, v13, (int *)&Context.P6Home), Info < 0)) )
    {
      PspUnlockProcessExclusive(Context.P3Home, Context.Dr2);
    }
    else
    {
      if ( Context.FltSave.XmmRegisters[15].High )
      {
        v57 = (unsigned __int16 *)(Context.FltSave.XmmRegisters[15].High + 112);
      }
      else
      {
        v57 = 0LL;
      }
      Info = PspInsertProcess(
               (_QWORD *)Context.P3Home,
               *(__int64 *)&Context.SegGs,
               Context.P5Home,
               ProcessFlags,
               (HANDLE)Context.FltSave.XmmRegisters[11].Low,
               Context.ContextFlags,
               v57,
               (PACCESS_STATE)&Context.VectorRegister[19]);
      inserted = PspInsertThread(
                   (_QWORD *)Context.Dr3,
                   (PEPROCESS)Context.P3Home,
                   (__int64)&Context.FltSave.FloatRegisters[5],
                   &Context.P4Home,
                   Context.P6Home,
                   v42,
                   (__int64)&Context.FltSave.XmmRegisters[2],
                   0LL,
                   &AccessState,
                   (PVOID *)Context.Rsp,
                   (volatile void *)Context.FltSave.XmmRegisters[3].High);
      KiLeaveCriticalRegionUnsafe((struct _KTHREAD *)Context.Dr2);
      if ( Info >= 0 )
      {
        if ( inserted < 0 )
        {
          Info = inserted;
        }
        else
        {
          ProcessServerSilo = PsGetProcessServerSilo(Context.P3Home);
          if ( ProcessServerSilo == Context.VectorRegister[6].High )
          {
            Info = PspCreateObjectHandle(
                     (void *)Context.P3Home,
                     (__int64)&Context.VectorRegister[19],
                     (struct _OBJECT_TYPE *)PsProcessType);
            if ( Info < 0 )
            {
              P1Home = Context.P1Home;
            }
            else
            {
              if ( Context.FltSave.XmmRegisters[4].High )
              {
                if ( v13 )
                {
                  RtlCopyToUser((volatile void *)Context.FltSave.XmmRegisters[4].High, &Context.Xmm5.High, 0x40uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(
                    (volatile void *)Context.FltSave.XmmRegisters[4].High,
                    &Context.Xmm5.High,
                    0x40uLL);
                }
              }
              if ( v13 )
              {
                RtlWriteULong64ToUser((_QWORD *)Context.Rbp, (__int64)Handle);
              }
              else
              {
                *(_QWORD *)Context.Rbp = Handle;
              }
              P1Home = Context.P1Home;
              Info = PspUpdateCreateInfo(6, (__int64)&Context.FltSave.XmmRegisters[2], Context.P3Home);
              if ( Info >= 0 )
              {
                goto LABEL_204;
              }
              if ( (v63 & 0x200) != 0 || (v60 = 1, (*(_DWORD *)(v54 + 1532) & 0x1000) != 0) )
              {
                v60 = 0;
              }
              ObCloseHandle(Handle, v60);
            }
            if ( (v67 & 0x200) != 0 || (*(_DWORD *)(v54 + 1532) & 0x1000) != 0 )
            {
              v18 = 0;
            }
            ObCloseHandle(v68, v18);
LABEL_204:
            SeDeleteAccessState((__int64)&Context.VectorRegister[19]);
            if ( Info < 0 )
            {
              PsTerminateProcess((_KPROCESS *)Context.P3Home, Info);
            }
            goto LABEL_206;
          }
          Info = -1073741267;
        }
        P1Home = Context.P1Home;
        goto LABEL_204;
      }
    }
    PspRundownSingleProcess((PRKPROCESS)Context.P3Home, 0);
    P1Home = Context.P1Home;
LABEL_206:
    ObfDereferenceObject((PVOID)Context.Dr3);
    goto LABEL_207;
  }
  Context.FltSave.XmmRegisters[13].High = 0LL;
  P1Home = Context.P1Home;
LABEL_26:
  PspDeleteCpuAndMemoryPartitionContext((void *)Context.Dr6, (void *)Context.Rdx);
  PspDeleteCreateProcessContext((__int64)&Context.FltSave.XmmRegisters[2]);
  if ( Context.R8 )
  {
    FsRtlFreeExtraCreateParameterList((PECP_LIST)Context.R8);
  }
  if ( P1Home )
  {
    ObfDereferenceObject((PVOID)Context.Dr0);
  }
  LODWORD(v15) = Info;
  return (int)v15;
}
