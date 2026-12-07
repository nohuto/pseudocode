/*
 * XREFs of NtGetNextProcess
 * Callers:
 *     DifNtGetNextProcessWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetCurrentServerSilo
 *     PsGetNextProcess
 *     PsGetPreviousProcess
 *     PsIsProcessInSilo
 *     PspLockUnlockProcessExclusive
 *     RtlWriteULong64ToUser
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtGetNextProcess(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewProcessHandle)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  KPROCESSOR_MODE AccessMode; // r15
  NTSTATUS result; // eax
  ULONG v13; // r12d
  void *PreviousProcess; // rax
  __int64 v15; // rbx
  BOOLEAN v16; // r13
  struct _KTHREAD *CurrentThread; // rsi
  PESILO CurrentServerSilo; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  NTSTATUS v22; // esi
  void *NextProcess; // rax
  bool v24; // zf
  PVOID Object; // [rsp+48h] [rbp-1F0h] BYREF
  ACCESS_MASK v26; // [rsp+50h] [rbp-1E8h]
  ULONG HandleAttributesa; // [rsp+54h] [rbp-1E4h]
  HANDLE Handle; // [rsp+60h] [rbp-1D8h] BYREF
  _EJOB *v29; // [rsp+68h] [rbp-1D0h]
  struct _KTHREAD *v30; // [rsp+70h] [rbp-1C8h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+80h] [rbp-1B8h] BYREF
  _QWORD v32[28]; // [rsp+120h] [rbp-118h] BYREF

  v26 = DesiredAccess;
  Object = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v32, 0, sizeof(v32));
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  if ( AccessMode )
  {
    RtlWriteULong64ToUser(NewProcessHandle, 0LL);
  }
  else
  {
    *NewProcessHandle = 0LL;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessHandle
    || (result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   0,
                   (__int64)PsProcessType,
                   AccessMode,
                   'nEsP',
                   &Object,
                   0LL,
                   0LL),
        result >= 0) )
  {
    v13 = Flags & 1;
    if ( v13 )
    {
      PreviousProcess = (void *)PsGetPreviousProcess(Object, v8, v9, v10);
    }
    else
    {
      PreviousProcess = PsGetNextProcess(Object);
    }
    v15 = (__int64)PreviousProcess;
    Object = PreviousProcess;
    if ( !PreviousProcess )
    {
      return STATUS_NO_MORE_ENTRIES;
    }
    HandleAttributesa = (AccessMode != 0 ? 7666 : 73714) & HandleAttributes;
    v16 = SeSinglePrivilegeCheck(SeDebugPrivilege, AccessMode);
    CurrentThread = KeGetCurrentThread();
    v30 = CurrentThread;
    CurrentServerSilo = PsGetCurrentServerSilo();
    v29 = CurrentServerSilo;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v15 + 500) & 0x4000000) == 0 )
      {
        PspLockUnlockProcessExclusive(v15, (__int64)CurrentThread);
        if ( (*(_DWORD *)(v15 + 500) & 0x4000000) == 0 )
        {
          goto LABEL_21;
        }
        CurrentServerSilo = v29;
      }
      if ( PsIsProcessInSilo((struct _KPROCESS *)v15, (__int64)CurrentServerSilo) )
      {
        v22 = SeCreateAccessState(&PassedAccessState, v32, v26, (_DWORD *)PsProcessType + 19);
        if ( v22 < 0 )
        {
          goto LABEL_28;
        }
        if ( v16 )
        {
          if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
          {
            PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
          }
          else
          {
            PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
          }
          PassedAccessState.RemainingDesiredAccess = 0;
        }
        v22 = ObOpenObjectByPointer(
                (PVOID)v15,
                HandleAttributesa,
                &PassedAccessState,
                0,
                (POBJECT_TYPE)PsProcessType,
                AccessMode,
                &Handle);
        SeDeleteAccessState((__int64)&PassedAccessState);
        if ( v22 >= 0 )
        {
          if ( AccessMode )
          {
            RtlWriteULong64ToUser(NewProcessHandle, (__int64)Handle);
          }
          else
          {
            *NewProcessHandle = Handle;
          }
LABEL_28:
          if ( v15 )
          {
            ObfDereferenceObjectWithTag((PVOID)v15, 'nEsP');
          }
          return v22;
        }
        if ( v22 != STATUS_ACCESS_DENIED )
        {
          goto LABEL_28;
        }
        CurrentThread = v30;
      }
LABEL_21:
      if ( v13 )
      {
        NextProcess = (void *)PsGetPreviousProcess((_QWORD *)v15, v19, v20, v21);
      }
      else
      {
        NextProcess = PsGetNextProcess((_QWORD *)v15);
      }
      v15 = (__int64)NextProcess;
      Object = NextProcess;
      v24 = NextProcess == 0LL;
      CurrentServerSilo = v29;
      if ( v24 )
      {
        v22 = STATUS_NO_MORE_ENTRIES;
        goto LABEL_28;
      }
    }
  }
  return result;
}
