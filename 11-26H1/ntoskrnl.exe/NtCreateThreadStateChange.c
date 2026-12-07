/*
 * XREFs of NtCreateThreadStateChange
 * Callers:
 *     DifNtCreateThreadStateChangeWrapper
 * Callees:
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpReferenceObjectByHandleWithTag
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateThreadStateChange(
        PHANDLE ThreadStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ThreadHandle,
        ULONG Reserved)
{
  char PreviousMode; // r14
  NTSTATUS inserted; // edi
  __int64 ULong64FromUser; // rax
  PVOID *v13; // rcx
  ULONG Tag; // [rsp+20h] [rbp-88h]
  PVOID Object; // [rsp+60h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-40h] BYREF
  PVOID v17[7]; // [rsp+70h] [rbp-38h] BYREF

  Object = 0LL;
  v17[0] = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ThreadStateChangeHandle);
    RtlWriteULong64ToUser(ThreadStateChangeHandle, ULong64FromUser);
  }
  if ( Reserved )
  {
    inserted = STATUS_INVALID_PARAMETER;
  }
  else
  {
    inserted = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ThreadHandle,
                 0x20u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'cTsP',
                 &Object,
                 0LL,
                 0LL);
    if ( inserted >= 0 )
    {
      inserted = ObCreateObjectEx(
                   PreviousMode,
                   (_DWORD *)PspThreadStateChangeType,
                   (volatile void *)ObjectAttributes,
                   PreviousMode,
                   Tag,
                   24,
                   0,
                   0,
                   v17,
                   0LL);
      if ( inserted >= 0 )
      {
        v13 = (PVOID *)v17[0];
        *(_OWORD *)v17[0] = 0LL;
        v13[2] = 0LL;
        v13[1] = 0LL;
        *v13 = Object;
        *((_DWORD *)v13 + 5) = 0;
        Object = 0LL;
        inserted = ObInsertObjectEx(v13, 0LL, DesiredAccess, 0, 0, 0LL, (__int64 *)&Handle);
        if ( inserted >= 0 )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(ThreadStateChangeHandle, (__int64)Handle);
          }
          else
          {
            *ThreadStateChangeHandle = Handle;
          }
          Handle = 0LL;
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'cTsP');
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return inserted;
}
