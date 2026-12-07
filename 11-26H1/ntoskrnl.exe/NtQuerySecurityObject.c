/*
 * XREFs of NtQuerySecurityObject
 * Callers:
 *     DifNtQuerySecurityObjectWrapper
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeQuerySecurityAccessMask
 */

NTSTATUS __stdcall NtQuerySecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        PULONG LengthNeeded)
{
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS result; // eax
  PVOID v9; // rdi
  __int64 v10; // rdx
  NTSTATUS v11; // esi
  int ULongFromUser; // eax
  ACCESS_MASK DesiredAccess[3]; // [rsp+54h] [rbp-24h] BYREF
  PVOID Object; // [rsp+60h] [rbp-18h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+68h] [rbp-10h] BYREF
  SECURITY_INFORMATION v16; // [rsp+88h] [rbp+10h] BYREF
  SIZE_T Lengtha; // [rsp+98h] [rbp+20h] BYREF

  LODWORD(Lengtha) = Length;
  v16 = SecurityInformation;
  DesiredAccess[0] = 0;
  HandleInformation = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(LengthNeeded);
    RtlWriteULongToUser(LengthNeeded, ULongFromUser);
    ProbeForWrite(SecurityDescriptor, (unsigned int)Lengtha, 4u);
  }
  SeQuerySecurityAccessMask(v16, (int *)DesiredAccess);
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, DesiredAccess[0], 0LL, PreviousMode, &Object, &HandleInformation);
  if ( result >= 0 )
  {
    v9 = Object;
    HandleInformation = (struct _OBJECT_HANDLE_INFORMATION)Object;
    v10 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
    v11 = guard_dispatch_icall_no_overrides(
            (__int64)Object,
            1LL,
            &v16,
            SecurityDescriptor,
            &Lengtha,
            (char *)Object - 8,
            *(_DWORD *)(v10 + 100),
            v10 + 76,
            PreviousMode);
    if ( PreviousMode )
    {
      RtlWriteULongToUser(LengthNeeded, Lengtha);
    }
    else
    {
      *LengthNeeded = Lengtha;
    }
    ObfDereferenceObject(v9);
    return v11;
  }
  return result;
}
