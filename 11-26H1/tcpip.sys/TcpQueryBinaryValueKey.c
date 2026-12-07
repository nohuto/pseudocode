/*
 * XREFs of TcpQueryBinaryValueKey
 * Callers:
 *     TcpQueryGlobalObjectSecurity
 * Callees:
 *     memmove
 */

__int64 __fastcall TcpQueryBinaryValueKey(HANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // eax
  PVOID v12; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  ResultLength = 0;
  ValueName = 0LL;
  *a5 = 0LL;
  RtlInitUnicodeString(&ValueName, L"TcpGlobalObject");
  v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v8 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength, 'NpcT');
    v10 = Pool2;
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( v10[1] == 3 )
        {
          v11 = v10[2];
          if ( v11 )
          {
            v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'NpcT');
            *v5 = v12;
            if ( v12 )
            {
              memmove(v12, v10 + 3, (unsigned int)v10[2]);
            }
            else
            {
              v8 = STATUS_NO_MEMORY;
            }
          }
        }
        else
        {
          v8 = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      ExFreePoolWithTag(v10, 'NpcT');
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
