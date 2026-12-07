/*
 * XREFs of NtCreateWnfStateName
 * Callers:
 *     DifNtCreateWnfStateNameWrapper
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpExposeWnfStateName
 *     ExpWnfCreateNameInstance
 *     ExpWnfGenerateStateName
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSpecializeSecurityDescriptor
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeCaptureSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateWnfStateName(
        PWNF_STATE_NAME StateName,
        WNF_STATE_NAME_LIFETIME NameLifetime,
        WNF_DATA_SCOPE DataScope,
        BOOLEAN PersistData,
        PCWNF_TYPE_ID TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  PVOID v12; // rsi
  PVOID v13; // rbx
  NTSTATUS NameInstance; // edi
  __int64 v15; // r9
  BOOL v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rbx
  _KPROCESS *Process; // r15
  PVOID P; // [rsp+38h] [rbp-C0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-B8h]
  int v24[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A0h] BYREF
  __int128 *p_Destination; // [rsp+60h] [rbp-98h]
  _EX_RUNDOWN_REF *v27[2]; // [rsp+68h] [rbp-90h] BYREF
  _DWORD v28[2]; // [rsp+78h] [rbp-80h] BYREF
  __int128 *v29; // [rsp+80h] [rbp-78h]
  PVOID v30; // [rsp+88h] [rbp-70h]
  _QWORD *v31; // [rsp+90h] [rbp-68h]
  __int128 *v32; // [rsp+98h] [rbp-60h]
  __int128 Destination; // [rsp+A0h] [rbp-58h] BYREF

  v31 = StateName;
  Source = SecurityDescriptor;
  v27[1] = (_EX_RUNDOWN_REF *)SecurityDescriptor;
  Destination = 0LL;
  v25 = 0LL;
  v27[0] = 0LL;
  v28[1] = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_QWORD *)v24 = 0LL;
  v12 = 0LL;
  P = 0LL;
  p_Destination = 0LL;
  if ( PreviousMode )
  {
    ProbeForWrite(StateName, 8uLL, 1u);
  }
  if ( TypeId )
  {
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, (volatile void *)TypeId, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, TypeId, 0x10uLL);
    }
    p_Destination = &Destination;
    v32 = &Destination;
  }
  v13 = (PVOID)Source;
  if ( Source )
  {
    NameInstance = SeCaptureSecurityDescriptor((unsigned __int16 *)Source, PreviousMode, 1, 1, (unsigned __int16 **)&P);
    if ( NameInstance >= 0 )
    {
      v12 = P;
      ExpWnfSpecializeSecurityDescriptor(P);
      v16 = (unsigned int)NameLifetime < WnfPersistentStateName || (unsigned int)(NameLifetime - 2) <= 1;
      if ( !v16
        || NameLifetime == WnfWellKnownStateName
        || ((unsigned int)DataScope >= WnfDataScopeMachine && (unsigned int)(DataScope - 4) > 1 ? (v17 = 0) : (v17 = 1),
            !v17
         || PersistData && ((DataScope & 0xFFFFFFFB) != 0 || NameLifetime != WnfPermanentStateName)
         || MaximumStateSize > 0x1000
         || DataScope == WnfDataScopeProcess && NameLifetime == WnfTemporaryStateName
         || DataScope == WnfDataScopePhysicalMachine) )
      {
        NameInstance = STATUS_INVALID_PARAMETER;
      }
      else if ( NameLifetime == WnfTemporaryStateName
             || SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
      {
        LOBYTE(v15) = PersistData;
        NameInstance = ExpWnfGenerateStateName(
                         (unsigned __int64 *)&v25,
                         (unsigned int)NameLifetime,
                         (unsigned int)DataScope,
                         v15);
        if ( NameInstance >= 0 )
        {
          v18 = v25;
          ExpExposeWnfStateName(v25, v31, PreviousMode);
          v28[0] = MaximumStateSize;
          v29 = p_Destination;
          v30 = v12;
          if ( NameLifetime == WnfTemporaryStateName )
          {
            if ( PreviousMode )
            {
              Process = KeGetCurrentThread()->ApcState.Process;
            }
            else
            {
              Process = PsInitialSystemProcess;
            }
            NameInstance = ExpWnfResolveScopeInstance(
                             (_EX_RUNDOWN_REF **)v24,
                             (__int64)Process,
                             0LL,
                             (unsigned int)DataScope,
                             0LL);
            if ( NameInstance >= 0 )
            {
              NameInstance = ExpWnfCreateNameInstance(
                               *(__int64 *)v24,
                               v18,
                               (__int64)v28,
                               (unsigned __int64)Process,
                               v27);
              if ( NameInstance >= 0 )
              {
                ExReleaseRundownProtection_0(v27[0] + 1);
              }
            }
          }
          else
          {
            NameInstance = ExpWnfRegisterPermanentName(v18, (__int64)v28);
          }
          v13 = (PVOID)Source;
        }
      }
      else
      {
        NameInstance = STATUS_PRIVILEGE_NOT_HELD;
      }
    }
    else
    {
      v12 = P;
    }
  }
  else
  {
    NameInstance = STATUS_ACCESS_VIOLATION;
  }
  if ( *(_QWORD *)v24 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v24 + 8LL));
  }
  if ( v12 && (unsigned __int8)PreviousMode <= 1u && v12 != v13 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  KeLeaveCriticalRegion();
  return NameInstance;
}
