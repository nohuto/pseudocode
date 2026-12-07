/*
 * XREFs of EtwpCapturePreviousRegistryData
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObOpenObjectByPointer
 *     ZwClose
 *     ZwQueryValueKey
 */

void __fastcall EtwpCapturePreviousRegistryData(__int64 a1)
{
  UNICODE_STRING *v1; // rax
  void *v3; // rcx
  PVOID Pool2; // rbx
  UNICODE_STRING v5; // xmm1
  ULONG Length; // eax
  NTSTATUS v7; // eax
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-18h] BYREF
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(UNICODE_STRING **)(a1 + 8);
  ValueName = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v3 = *(void **)a1;
  Pool2 = 0LL;
  v5 = *v1;
  KeyHandle = 0LL;
  ValueName = v5;
  if ( ObOpenObjectByPointer(v3, 0x200u, 0LL, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, 0, &KeyHandle) >= 0 )
  {
    do
    {
      Length = NumberOfBytes;
      if ( (_DWORD)NumberOfBytes )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
          Length = NumberOfBytes;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, '1wtE');
        if ( !Pool2 )
        {
          goto LABEL_13;
        }
        Length = NumberOfBytes;
      }
      v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, (PULONG)&NumberOfBytes);
    }
    while ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL );
    if ( v7 < 0 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 40) = Pool2;
    }
  }
LABEL_13:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
