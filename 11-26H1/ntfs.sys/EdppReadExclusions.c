/*
 * XREFs of EdppReadExclusions
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     <none>
 */

__int64 __fastcall EdppReadExclusions(UNICODE_STRING *a1, UNICODE_STRING *a2, __int64 a3, UNICODE_STRING *a4)
{
  NTSTATUS v7; // ebx
  PVOID Pool2; // rax
  USHORT v9; // ax
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  if ( a3 )
  {
    ObjectAttributes.ObjectName = a1;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      v7 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      if ( v7 == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'msfE');
        *(_QWORD *)a3 = Pool2;
        if ( Pool2 )
        {
          v7 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
          if ( v7 >= 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)a3 + 4LL) == 7 )
            {
              v9 = *(_WORD *)(*(_QWORD *)a3 + 8LL);
              a4->Length = v9;
              a4->MaximumLength = v9;
              a4->Buffer = (PWCH)(*(_QWORD *)a3 + 12LL);
            }
            else
            {
              v7 = STATUS_INVALID_PARAMETER;
            }
          }
        }
        else
        {
          v7 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
