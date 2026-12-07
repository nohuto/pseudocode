/*
 * XREFs of NtGetNextThread
 * Callers:
 *     DifNtGetNextThreadWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetNextProcessThread
 *     PsSynchronizeWithThreadInsertion
 *     RtlWriteULong64ToUser
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtGetNextThread(
        HANDLE ProcessHandle,
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewThreadHandle)
{
  _QWORD *v7; // rdi
  char AccessMode; // r15
  NTSTATUS result; // eax
  NTSTATUS v10; // esi
  _DWORD *NextProcessThread; // rdi
  BOOLEAN v12; // r13
  struct _KTHREAD *CurrentThread; // rax
  PVOID v14; // rcx
  ULONG HandleAttributesb; // [rsp+44h] [rbp-1F4h]
  PVOID Object; // [rsp+48h] [rbp-1F0h] BYREF
  PVOID v18; // [rsp+50h] [rbp-1E8h] BYREF
  ACCESS_MASK v19; // [rsp+58h] [rbp-1E0h]
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-1D0h]
  HANDLE Handle; // [rsp+70h] [rbp-1C8h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+80h] [rbp-1B8h] BYREF
  _QWORD v23[28]; // [rsp+120h] [rbp-118h] BYREF

  v19 = DesiredAccess;
  BugCheckParameter1 = (ULONG_PTR)ProcessHandle;
  Object = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v23, 0, sizeof(v23));
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  if ( AccessMode )
  {
    RtlWriteULong64ToUser(NewThreadHandle, 0LL);
  }
  else
  {
    *NewThreadHandle = 0LL;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             0x400u,
             (__int64)PsProcessType,
             AccessMode,
             'nEsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( ThreadHandle )
    {
      v10 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              0,
              (__int64)PsThreadType,
              AccessMode,
              'nEsP',
              &v18,
              0LL,
              0LL);
      if ( v10 >= 0 )
      {
        v7 = v18;
        if ( *((PVOID *)v18 + 68) == Object )
        {
          goto LABEL_9;
        }
        ObfDereferenceObjectWithTag(v18, 'nEsP');
        v10 = STATUS_INVALID_PARAMETER;
      }
LABEL_32:
      v14 = Object;
LABEL_26:
      ObfDereferenceObjectWithTag(v14, 'nEsP');
      return v10;
    }
LABEL_9:
    NextProcessThread = PsGetNextProcessThread((__int64)Object, v7);
    v18 = NextProcessThread;
    if ( NextProcessThread )
    {
      HandleAttributesb = (AccessMode != 0 ? 7666 : 73714) & HandleAttributes;
      v12 = SeSinglePrivilegeCheck(SeDebugPrivilege, AccessMode);
      CurrentThread = KeGetCurrentThread();
      BugCheckParameter1 = (ULONG_PTR)CurrentThread;
      while ( 1 )
      {
        if ( (NextProcessThread[360] & 2) != 0
          || (PsSynchronizeWithThreadInsertion((__int64)NextProcessThread, (__int64)CurrentThread),
              (NextProcessThread[360] & 2) != 0) )
        {
          v10 = SeCreateAccessState(&PassedAccessState, v23, v19, (_DWORD *)PsProcessType + 19);
          if ( v10 < 0 )
          {
            goto LABEL_24;
          }
          if ( v12 )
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
          v10 = ObOpenObjectByPointer(
                  NextProcessThread,
                  HandleAttributesb,
                  &PassedAccessState,
                  0,
                  (POBJECT_TYPE)PsThreadType,
                  AccessMode,
                  &Handle);
          SeDeleteAccessState((__int64)&PassedAccessState);
          if ( v10 >= 0 )
          {
            if ( AccessMode )
            {
              RtlWriteULong64ToUser(NewThreadHandle, (__int64)Handle);
            }
            else
            {
              *NewThreadHandle = Handle;
            }
LABEL_24:
            ObfDereferenceObjectWithTag(Object, 'nEsP');
            if ( NextProcessThread )
            {
              v14 = NextProcessThread;
              goto LABEL_26;
            }
            return v10;
          }
          if ( v10 != STATUS_ACCESS_DENIED )
          {
            goto LABEL_24;
          }
        }
        NextProcessThread = PsGetNextProcessThread((__int64)Object, NextProcessThread);
        v18 = NextProcessThread;
        CurrentThread = (struct _KTHREAD *)BugCheckParameter1;
        if ( !NextProcessThread )
        {
          v10 = STATUS_NO_MORE_ENTRIES;
          goto LABEL_24;
        }
      }
    }
    v10 = STATUS_NO_MORE_ENTRIES;
    goto LABEL_32;
  }
  return result;
}
