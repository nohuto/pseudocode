/*
 * XREFs of NtOpenProcessTokenEx
 * Callers:
 *     DifNtOpenProcessTokenExWrapper
 *     NtOpenProcessToken
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePrimaryTokenWithTag
 *     RtlWriteULong64ToUser
 */

NTSTATUS __stdcall NtOpenProcessTokenEx(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  KPROCESSOR_MODE AccessMode; // r14
  NTSTATUS result; // eax
  void *v9; // rbx
  int v10; // edi
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF

  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             0x1000u,
             (__int64)PsProcessType,
             KeGetCurrentThread()->PreviousMode,
             'eSsP',
             &Object,
             0LL,
             0LL);
  if ( result < 0 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (void *)PsReferencePrimaryTokenWithTag((__int64)Object, 0x746C6644u);
    ObfDereferenceObjectWithTag(Object, 'eSsP');
    result = 0;
  }
  if ( result >= 0 )
  {
    v10 = ObOpenObjectByPointer(
            v9,
            HandleAttributes & (AccessMode != 0 ? 7666 : 73714),
            0LL,
            DesiredAccess,
            (POBJECT_TYPE)SeTokenObjectType,
            AccessMode,
            &Handle);
    ObfDereferenceObject(v9);
    if ( v10 >= 0 )
    {
      if ( AccessMode )
      {
        RtlWriteULong64ToUser(TokenHandle, (__int64)Handle);
      }
      else
      {
        *TokenHandle = Handle;
      }
    }
    return v10;
  }
  return result;
}
