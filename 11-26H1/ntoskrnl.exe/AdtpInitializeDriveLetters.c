/*
 * XREFs of AdtpInitializeDriveLetters
 * Callers:
 *     AdtpInitializeAuditingCommon
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtClose
 *     NtOpenSymbolicLinkObject
 *     NtQuerySymbolicLinkObject
 *     RtlInitUnicodeString
 *     StringCopyWorkerW
 */

__int64 __fastcall AdtpInitializeDriveLetters(__int64 a1, size_t a2, size_t *a3, const wchar_t *a4)
{
  NTSTATUS SymbolicLinkObject; // ebx
  __int64 v5; // rdi
  wchar_t *Buffer; // r15
  unsigned int i; // esi
  PVOID Pool2; // r14
  HANDLE v9; // rcx
  char *v10; // r12
  unsigned int v12; // ebx
  __int64 v13; // r15
  char v14; // r14
  unsigned int v15; // eax
  size_t v16; // [rsp+20h] [rbp-79h]
  HANDLE LinkHandle; // [rsp+30h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  wchar_t pszDest[32]; // [rsp+78h] [rbp-21h] BYREF

  SymbolicLinkObject = 0;
  LinkHandle = 0LL;
  v5 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  StringCopyWorkerW(pszDest, a2, a3, a4, v16);
  RtlInitUnicodeString(&DestinationString, pszDest);
  Buffer = DestinationString.Buffer;
  for ( i = 0; i < 0x1A; ++i )
  {
    Buffer[12] = i + 65;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    SymbolicLinkObject = NtOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
    if ( SymbolicLinkObject >= 0 )
    {
      *((_WORD *)&DriveMappingArray + 12 * v5) = Buffer[12];
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'kAeS');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      v9 = LinkHandle;
      v10 = (char *)&DriveMappingArray + 24 * v5;
      *((_DWORD *)v10 + 2) = 0x1000000;
      *((_QWORD *)v10 + 2) = Pool2;
      SymbolicLinkObject = NtQuerySymbolicLinkObject(v9, (PUNICODE_STRING)(v10 + 8), 0LL);
      NtClose(LinkHandle);
      if ( SymbolicLinkObject < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        RtlInitUnicodeString((PUNICODE_STRING)(v10 + 8), 0LL);
      }
      else
      {
        v5 = (unsigned int)(v5 + 1);
      }
    }
  }
  if ( SymbolicLinkObject == STATUS_NO_MEMORY )
  {
    return 3221225495LL;
  }
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    do
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      v13 = 3LL * v12;
      v14 = 0;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)&DriveMappingArray + 8 * v13 + 8);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes) >= 0 )
      {
        if ( NtQuerySymbolicLinkObject(LinkHandle, (PUNICODE_STRING)((char *)&DriveMappingArray + 8 * v13 + 8), 0LL) < 0 )
        {
          ExFreePoolWithTag(*((PVOID *)&DriveMappingArray + 3 * v12 + 2), 0);
          RtlInitUnicodeString((PUNICODE_STRING)((char *)&DriveMappingArray + 8 * v13 + 8), 0LL);
        }
        else
        {
          v14 = 1;
        }
        NtClose(LinkHandle);
      }
      v15 = v12 + 1;
      if ( v14 )
      {
        v15 = v12;
      }
      v12 = v15;
    }
    while ( v15 < (unsigned int)v5 );
  }
  return 0LL;
}
