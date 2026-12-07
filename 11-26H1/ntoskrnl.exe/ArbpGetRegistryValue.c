/*
 * XREFs of ArbpGetRegistryValue
 * Callers:
 *     ArbAddInaccessibleAllocationRange
 *     ArbBuildAssignmentOrdering
 *     ArbRegReadMmConfigRanges
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

__int64 __fastcall ArbpGetRegistryValue(HANDLE KeyHandle, const WCHAR *a2, _QWORD *a3)
{
  NTSTATUS v5; // eax
  PVOID Pool2; // rax
  void *v8; // rbx
  NTSTATUS v9; // edi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  ResultLength = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
  if ( v5 != STATUS_BUFFER_OVERFLOW && v5 != STATUS_BUFFER_TOO_SMALL )
  {
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'MbrA');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformationAlign64, Pool2, ResultLength, &ResultLength);
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v8, 0);
    return (unsigned int)v9;
  }
}
