/*
 * XREFs of NtCreateProcessStateChange
 * Callers:
 *     DifNtCreateProcessStateChangeWrapper
 * Callees:
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpReferenceObjectByHandleWithTag
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateProcessStateChange(
        PHANDLE ProcessStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        ULONG Reserved)
{
  char PreviousMode; // r14
  __int64 ULong64FromUser; // rax
  NTSTATUS inserted; // edi
  PVOID *v12; // rcx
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
    ULong64FromUser = RtlReadULong64FromUser((__int64)ProcessStateChangeHandle);
    RtlWriteULong64ToUser(ProcessStateChangeHandle, ULong64FromUser);
  }
  if ( Reserved )
  {
    inserted = STATUS_INVALID_PARAMETER;
  }
  else
  {
    inserted = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 0x200u,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'cPsP',
                 &Object,
                 0LL,
                 0LL);
    if ( inserted >= 0 )
    {
      inserted = ObCreateObjectEx(
                   PreviousMode,
                   (_DWORD *)PspProcessStateChangeType,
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
        v12 = (PVOID *)v17[0];
        *(_OWORD *)v17[0] = 0LL;
        v12[2] = 0LL;
        v12[1] = 0LL;
        *v12 = Object;
        *((_DWORD *)v12 + 4) = 0;
        Object = 0LL;
        inserted = ObInsertObjectEx(v12, 0LL, DesiredAccess, 0, 0, 0LL, (__int64 *)&Handle);
        if ( inserted >= 0 )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(ProcessStateChangeHandle, (__int64)Handle);
          }
          else
          {
            *ProcessStateChangeHandle = Handle;
          }
          Handle = 0LL;
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'cPsP');
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return inserted;
}
