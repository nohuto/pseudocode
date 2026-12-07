/*
 * XREFs of NtQueryWnfStateNameInformation
 * Callers:
 *     DifNtQueryWnfStateNameInformationWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryWnfStateNameInformation(
        PCWNF_STATE_NAME StateName,
        WNF_STATE_NAME_INFORMATION NameInfoClass,
        PCSID ExplicitScope,
        PVOID Buffer,
        ULONG BufferLength)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r13
  char v10; // r12
  NTSTATUS v11; // edi
  __int64 v12; // r8
  int v13; // esi
  int v14; // eax
  ACCESS_MASK v15; // r13d
  __int64 v16; // r8
  struct _KTHREAD *v17; // rax
  PEPROCESS Process; // rdx
  int v19; // eax
  void *v20; // rcx
  char v22; // [rsp+30h] [rbp-A8h]
  int v23; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v24; // [rsp+40h] [rbp-98h] BYREF
  int v25; // [rsp+48h] [rbp-90h]
  int v26; // [rsp+4Ch] [rbp-8Ch]
  _QWORD v27[3]; // [rsp+50h] [rbp-88h] BYREF
  int v28[2]; // [rsp+68h] [rbp-70h] BYREF
  PVOID P; // [rsp+70h] [rbp-68h] BYREF
  void *Buf1; // [rsp+78h] [rbp-60h] BYREF
  int v31; // [rsp+80h] [rbp-58h]
  int v32[2]; // [rsp+88h] [rbp-50h]
  unsigned __int64 v33; // [rsp+90h] [rbp-48h]
  PVOID v34[8]; // [rsp+98h] [rbp-40h] BYREF

  v24 = 0LL;
  Buf1 = 0LL;
  *(_OWORD *)v34 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = PreviousMode;
  v10 = PreviousMode;
  P = 0LL;
  *(_QWORD *)v28 = 0LL;
  v27[0] = 0LL;
  v26 = 0;
  *(_OWORD *)v34 = 0LL;
  v11 = ExpCaptureWnfStateName((volatile void *)StateName, &v24, PreviousMode);
  if ( v11 < 0 )
  {
    goto LABEL_42;
  }
  v33 = (v24 >> 4) & 3;
  v31 = (v24 >> 4) & 3;
  *(_QWORD *)v32 = (v24 >> 6) & 0xF;
  v26 = (v24 >> 6) & 0xF;
  LOBYTE(v12) = PreviousMode;
  v11 = ExpWnfCaptureScopeInstanceId(v26, (unsigned int *)&ExplicitScope->Revision, v12, &Buf1, (__int64 **)v34);
  if ( v11 < 0 )
  {
    goto LABEL_42;
  }
  if ( NameInfoClass && (unsigned int)(NameInfoClass - 1) > 1 )
  {
    v11 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_42;
  }
  if ( BufferLength < 4 )
  {
    v11 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    if ( PreviousMode )
    {
      ProbeForWrite(Buffer, BufferLength, 4u);
    }
    v11 = STATUS_INVALID_PARAMETER;
  }
  v13 = 1;
  if ( NameInfoClass )
  {
    v25 = 0;
  }
  else
  {
    v25 = 1;
    if ( ExplicitScope )
    {
      goto LABEL_42;
    }
  }
  if ( PreviousMode && NameInfoClass )
  {
    v14 = 0;
    v23 = 0;
    if ( ExplicitScope )
    {
      v11 = ExpWnfCheckCrossScopeAccess(v24);
      if ( v11 < 0 )
      {
        goto LABEL_42;
      }
      v14 = 0;
    }
  }
  else
  {
    v14 = 1;
    v23 = 1;
  }
  v15 = 0;
  if ( !v14 && (unsigned int)(NameInfoClass - 1) <= 1 )
  {
    v15 = 2;
  }
  v16 = 0LL;
  if ( v22 )
  {
    v17 = KeGetCurrentThread();
    Process = v17->ApcState.Process;
    if ( !v25 )
    {
      v16 = (__int64)v17;
    }
  }
  else
  {
    Process = PsInitialSystemProcess;
  }
  v11 = ExpWnfResolveScopeInstance(
          (_EX_RUNDOWN_REF **)v28,
          (__int64)Process,
          v16,
          (unsigned int)v32[0],
          (__int64 *)Buf1);
  if ( v11 < 0 )
  {
    goto LABEL_51;
  }
  v19 = ExpWnfLookupNameInstance(*(__int64 *)v28, v24, v27);
  v11 = v19;
  if ( v19 != -1073741772 || (_DWORD)v33 == 3 )
  {
    if ( v19 < 0 )
    {
      goto LABEL_51;
    }
    if ( v23 )
    {
      goto LABEL_30;
    }
    v20 = *(void **)(v27[0] + 72LL);
    goto LABEL_29;
  }
  v11 = ExpWnfLookupPermanentName(v24, (PSECURITY_DESCRIPTOR **)&P);
  if ( v11 < 0 )
  {
    goto LABEL_51;
  }
  if ( !v23 )
  {
    v20 = (void *)*((_QWORD *)P + 2);
LABEL_29:
    v11 = ExpWnfCheckCallerAccess(v20, v15);
    if ( v11 >= 0 )
    {
      goto LABEL_30;
    }
LABEL_51:
    PreviousMode = v22;
    goto LABEL_42;
  }
LABEL_30:
  if ( NameInfoClass )
  {
    if ( NameInfoClass == WnfInfoSubscribersPresent )
    {
      if ( !v27[0] || !*(_DWORD *)(v27[0] + 160LL) )
      {
        goto LABEL_34;
      }
    }
    else if ( v27[0] && *(_DWORD *)(v27[0] + 164LL) )
    {
LABEL_34:
      v13 = 0;
    }
  }
  if ( v10 )
  {
    RtlWriteULongToUser(Buffer, v13);
  }
  else
  {
    *(_DWORD *)Buffer = v13;
  }
  v11 = 0;
  PreviousMode = v22;
LABEL_42:
  if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND && NameInfoClass == WnfInfoStateNameExist )
  {
    if ( v10 )
    {
      RtlWriteULongToUser(Buffer, 0);
    }
    else
    {
      *(_DWORD *)Buffer = 0;
    }
    v11 = 0;
  }
  if ( v27[0] )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v27[0] + 8LL));
  }
  if ( *(_QWORD *)v28 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v28 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  ExpWnfReleaseCapturedScopeInstanceId(v26, v34, PreviousMode);
  return v11;
}
