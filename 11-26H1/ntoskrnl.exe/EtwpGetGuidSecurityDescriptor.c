/*
 * XREFs of EtwpGetGuidSecurityDescriptor
 * Callers:
 *     EtwpAccessCheckFromState
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpInitializeSecurity
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SeValidSecurityDescriptor
 *     ZwQueryValueKey
 */

__int64 __fastcall EtwpGetGuidSecurityDescriptor(UNICODE_STRING *a1, _QWORD *a2)
{
  PVOID Pool2; // rdi
  int v3; // r12d
  SIZE_T v4; // rsi
  HANDLE v5; // r15
  HANDLE v6; // rbp
  _DWORD *v7; // r13
  NTSTATUS v8; // ebx
  PVOID v10; // rax
  unsigned int v11; // eax
  ULONG ResultLength; // [rsp+80h] [rbp+18h] BYREF

  Pool2 = 0LL;
  v3 = 0;
  *a2 = 0LL;
  v4 = 512LL;
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v4, 'PwtE');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v5 = EtwpMutableSecurityKeyHandle;
    v6 = EtwpSecurityKeyHandle;
    ResultLength = 0;
    if ( !EtwpMutableSecurityKeyHandle && !EtwpSecurityKeyHandle )
    {
      v8 = STATUS_INVALID_PARAMETER;
      goto LABEL_17;
    }
    if ( (unsigned int)v4 >= 0xFFFFFFF0 )
    {
      v8 = STATUS_INTEGER_OVERFLOW;
LABEL_17:
      ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)v8;
    }
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v4 + 16), 'mltr');
    if ( !v7 )
    {
      v8 = STATUS_NO_MEMORY;
      goto LABEL_17;
    }
    v8 = STATUS_OBJECT_NAME_NOT_FOUND;
    if ( v5 )
    {
      v8 = ZwQueryValueKey(v5, a1, KeyValuePartialInformation, v7, v4 + 16, &ResultLength);
      if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_12;
      }
    }
    if ( v6 )
    {
      v8 = ZwQueryValueKey(v6, a1, KeyValuePartialInformation, v7, v4 + 16, &ResultLength);
LABEL_12:
      if ( (int)(v8 + 0x80000000) < 0 || v8 == STATUS_BUFFER_OVERFLOW )
      {
        v3 = v7[1];
        if ( v8 >= 0 )
        {
          v11 = v7[2];
          if ( (unsigned int)v4 < v11 )
          {
            v8 = STATUS_BUFFER_OVERFLOW;
          }
          else
          {
            memmove(Pool2, v7 + 3, v11);
          }
        }
        v4 = (unsigned int)v7[2];
      }
    }
    ExFreePoolWithTag(v7, 0);
    if ( v8 != STATUS_BUFFER_OVERFLOW && v8 != STATUS_BUFFER_TOO_SMALL )
    {
      if ( v8 >= 0 && v3 == 3 )
      {
        if ( SeValidSecurityDescriptor(v4, Pool2) )
        {
          v10 = ExAllocatePool2(POOL_FLAG_PAGED, v4, 'PwtE');
          *a2 = v10;
          if ( v10 )
          {
            memmove(v10, Pool2, v4);
          }
          else
          {
            v8 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
        else
        {
          v8 = STATUS_INVALID_SECURITY_DESCR;
        }
      }
      goto LABEL_17;
    }
  }
}
