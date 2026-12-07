/*
 * XREFs of NtSetInformationObject
 * Callers:
 *     DifNtSetInformationObjectWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObpEnableObjectRefTrace
 *     ObpLockDirectoryExclusive
 *     ObpUnlockDirectory
 *     ObReferenceObjectByHandle
 *     ObSetHandleAttributes
 *     ProbeForRead
 *     PsGetCurrentProcessSessionId
 *     PsGetSessionObjectById
 *     RtlCopyVolatileMemory
 *     RtlReadUShortFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetInformationObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength)
{
  __int32 v6; // edx
  char v7; // bl
  NTSTATUS v8; // edi
  __int32 v10; // edx
  __int32 v11; // edx
  KPROCESSOR_MODE PreviousMode; // bl
  PVOID v13; // rcx
  KPROCESSOR_MODE v14; // bl
  PVOID v15; // rbx
  unsigned int CurrentProcessSessionId; // eax
  void *SessionObjectById; // rsi
  KPROCESSOR_MODE v18; // bl
  __int16 Destination; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+38h] [rbp-30h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+40h] [rbp-28h] BYREF
  __int128 v22; // [rsp+48h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-10h]

  Destination = 0;
  v6 = ObjectInformationClass - 4;
  if ( v6 )
  {
    v10 = v6 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        Object = 0LL;
        v8 = ObReferenceObjectByHandle(Handle, 0, 0LL, PreviousMode, &Object, 0LL);
        if ( v8 < 0 )
        {
          return v8;
        }
        v8 = ObpEnableObjectRefTrace((__int64)Object);
        v13 = Object;
LABEL_30:
        ObfDereferenceObject(v13);
        return v8;
      }
      v14 = KeGetCurrentThread()->PreviousMode;
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, v14) )
      {
        HandleInformation = 0LL;
        Object = 0LL;
        v8 = ObReferenceObjectByHandle(Handle, 0, ObpDirectoryObjectType, v14, &Object, &HandleInformation);
        if ( v8 < 0 )
        {
          return v8;
        }
        v15 = Object;
        CurrentProcessSessionId = PsGetCurrentProcessSessionId();
        SessionObjectById = PsGetSessionObjectById(CurrentProcessSessionId);
        if ( !SessionObjectById )
        {
          v8 = STATUS_INVALID_SESSION;
LABEL_29:
          v13 = v15;
          goto LABEL_30;
        }
        v22 = 0LL;
        v23 = 0LL;
        ObpLockDirectoryExclusive((__int64)&v22, (__int64)v15);
        if ( *((_QWORD *)v15 + 41) )
        {
          v8 = STATUS_ACCESS_DENIED;
          ObfDereferenceObject(SessionObjectById);
        }
        else
        {
          *((_QWORD *)v15 + 41) = SessionObjectById;
        }
LABEL_28:
        ObpUnlockDirectory((__int64)&v22);
        goto LABEL_29;
      }
    }
    else
    {
      v18 = KeGetCurrentThread()->PreviousMode;
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, v18) )
      {
        HandleInformation = 0LL;
        Object = 0LL;
        v8 = ObReferenceObjectByHandle(Handle, 0, ObpDirectoryObjectType, v18, &Object, &HandleInformation);
        if ( v8 < 0 )
        {
          return v8;
        }
        v15 = Object;
        v22 = 0LL;
        v23 = 0LL;
        ObpLockDirectoryExclusive((__int64)&v22, (__int64)Object);
        *((_DWORD *)v15 + 85) = PsGetCurrentProcessSessionId();
        goto LABEL_28;
      }
    }
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( ObjectInformationLength == 2 )
  {
    v7 = KeGetCurrentThread()->PreviousMode;
    if ( v7 )
    {
      ProbeForRead(ObjectInformation, 2uLL, 1u);
      Destination = RtlReadUShortFromUser((unsigned __int16 *)ObjectInformation);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, ObjectInformation, 2uLL);
    }
    return ObSetHandleAttributes((unsigned __int64)Handle, (char *)&Destination, v7);
  }
  return STATUS_INFO_LENGTH_MISMATCH;
}
