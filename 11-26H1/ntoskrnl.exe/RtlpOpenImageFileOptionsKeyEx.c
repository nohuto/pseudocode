/*
 * XREFs of RtlpOpenImageFileOptionsKeyEx
 * Callers:
 *     PspAllocateProcess
 *     RtlOpenImageFileOptionsKey
 *     SepCheckAndSetAuditModeForProcess
 * Callees:
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpProcessIFEOKeyFilter
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS __fastcall RtlpOpenImageFileOptionsKeyEx(UNICODE_STRING *a1, __int64 a2, __int64 a3, HANDLE *a4)
{
  unsigned int Length; // ecx
  char *v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  bool v10; // r15
  NTSTATUS result; // eax
  HANDLE v12; // rdi
  ULONG v13; // edx
  bool v14; // zf
  __int64 v15; // rdx
  NTSTATUS v16; // ebx
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  Handle = 0LL;
  Length = a1->Length;
  KeyHandle = 0LL;
  v7 = (char *)a1->Buffer + Length;
  v8 = Length;
  v17 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( (_WORD)Length )
  {
    do
    {
      if ( *((_WORD *)v7 - 1) == 92 )
      {
        break;
      }
      v7 -= 2;
      v8 -= 2;
    }
    while ( v8 );
  }
  v9 = Length - v8;
  *((_QWORD *)&v17 + 1) = v7;
  LOWORD(v17) = v9;
  if ( (unsigned __int16)v9 != v9 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v10 = RtlpDisableIFEOCaching != 0;
  result = RtlpOpenBaseImageFileOptionsKey(&Handle);
  if ( result >= 0 )
  {
    v12 = Handle;
    v13 = 1600;
    v14 = KeGetCurrentThread()->PreviousMode == 1;
    ObjectAttributes.Length = 48;
    if ( !v14 )
    {
      v13 = 576;
    }
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Attributes = v13;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v16 = ZwOpenKey(&KeyHandle, 9u, &ObjectAttributes);
    if ( v10 )
    {
      ZwClose(v12);
    }
    if ( v16 >= 0 )
    {
      Handle = KeyHandle;
      v16 = RtlpProcessIFEOKeyFilter(&Handle, v15, a1);
      if ( v16 < 0 )
      {
        if ( Handle )
        {
          ZwClose(Handle);
        }
      }
      else
      {
        *a4 = Handle;
      }
    }
    return v16;
  }
  return result;
}
