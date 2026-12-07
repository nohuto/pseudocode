/*
 * XREFs of NtQuerySystemEnvironmentValueEx
 * Callers:
 *     DifNtQuerySystemEnvironmentValueExWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetFirmwareEnvironmentVariable
 *     ExLockUserBuffer
 *     ExpFirmwareAccessAppContainerCheck
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForRead
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     PsIsProcessAppContainer
 *     RtlCheckTokenMembershipEx
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQuerySystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        PULONG BufferLength,
        PULONG Attributes)
{
  WCHAR *v9; // rsi
  char v10; // di
  int ULongFromUser; // eax
  unsigned __int16 v12; // di
  void *ULong64FromUser; // rax
  volatile void *v14; // r15
  unsigned int *v15; // rsi
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  WCHAR *Pool2; // rax
  NTSTATUS EnvironmentVariable; // edi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v23; // eax
  BOOLEAN v24; // cl
  BOOLEAN IsMember[4]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-A4h] BYREF
  int v27; // [rsp+38h] [rbp-A0h] BYREF
  int v28; // [rsp+3Ch] [rbp-9Ch]
  WCHAR *v29; // [rsp+48h] [rbp-90h]
  PVOID P[2]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int *v31; // [rsp+60h] [rbp-78h]
  __int128 v32; // [rsp+70h] [rbp-68h] BYREF
  __int64 v33; // [rsp+80h] [rbp-58h]
  __int128 Destination; // [rsp+88h] [rbp-50h] BYREF

  v31 = BufferLength;
  Destination = 0LL;
  v26 = 0;
  v27 = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return ExGetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)VariableName,
             (LPGUID)VendorGuid,
             Buffer,
             BufferLength,
             Attributes);
  }
  v9 = 0LL;
  v29 = 0LL;
  v10 = SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1);
  if ( v10 )
  {
    goto LABEL_4;
  }
  if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v10 = ExpFirmwareAccessAppContainerCheck(1);
  }
  if ( v10 )
  {
    goto LABEL_4;
  }
  IsMember[0] = 0;
  v23 = RtlCheckTokenMembershipEx(0LL, SeExports->SeUserModeDriversSid, 0, IsMember);
  v24 = IsMember[0];
  if ( v23 < 0 )
  {
    v24 = 0;
  }
  if ( v24 )
  {
LABEL_4:
    if ( (_DWORD)qword_140F03C30 == 2 )
    {
      if ( ((unsigned __int8)VariableName & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_OWORD *)P = 0LL;
      ULongFromUser = RtlReadULongFromUser((unsigned int *)&VariableName->Length);
      v12 = ULongFromUser;
      LODWORD(P[0]) = ULongFromUser;
      ULong64FromUser = (void *)RtlReadULong64FromUser((__int64)&VariableName->Buffer);
      v14 = ULong64FromUser;
      P[1] = ULong64FromUser;
      v32 = *(_OWORD *)P;
      if ( v12 )
      {
        ProbeForRead(ULong64FromUser, v12, 2u);
        v33 = 1LL;
        ProbeForRead((volatile void *)VendorGuid, 1uLL, 4u);
        v15 = v31;
        v16 = RtlReadULongFromUser(v31);
        RtlWriteULongToUser(v15, v16);
        v17 = RtlReadULongFromUser(v15);
        v26 = v17;
        if ( !Buffer )
        {
          v26 = 0;
          v17 = 0;
        }
        if ( v17 )
        {
          ProbeForWrite(Buffer, v17, 1u);
        }
        if ( Attributes )
        {
          v18 = RtlReadULongFromUser(Attributes);
          RtlWriteULongToUser(Attributes, v18);
        }
        RtlCopyFromUser(&Destination, (volatile void *)VendorGuid, 0x10uLL);
        Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 2LL, 'rvnE');
        v9 = Pool2;
        v29 = Pool2;
        if ( Pool2 )
        {
          RtlCopyFromUser(Pool2, v14, v12);
          v9[(unsigned __int64)v12 >> 1] = 0;
          P[0] = 0LL;
          *(_QWORD *)&v32 = 0LL;
          if ( !v26
            || (EnvironmentVariable = ExLockUserBuffer((unsigned __int64)Buffer, v26, 1, 1, &v32, (struct _MDL **)P),
                EnvironmentVariable >= 0) )
          {
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
            EnvironmentVariable = IoGetEnvironmentVariableEx(v9, (__int64)&Destination, v32, (int *)&v26, &v27);
            ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
            KeLeaveCriticalRegion();
            if ( P[0] )
            {
              ExUnlockUserBuffer((struct _MDL *)P[0]);
            }
          }
          if ( (int)(EnvironmentVariable + 0x80000000) < 0 || EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
          {
            RtlWriteULongToUser(v31, v26);
          }
          if ( Attributes && EnvironmentVariable >= 0 )
          {
            RtlWriteULongToUser(Attributes, v27);
          }
        }
        else
        {
          EnvironmentVariable = STATUS_INSUFFICIENT_RESOURCES;
          v28 = -1073741670;
        }
      }
      else
      {
        EnvironmentVariable = STATUS_ACCESS_VIOLATION;
        v28 = -1073741819;
      }
    }
    else
    {
      EnvironmentVariable = STATUS_NOT_IMPLEMENTED;
    }
  }
  else
  {
    EnvironmentVariable = STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return EnvironmentVariable;
}
