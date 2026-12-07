/*
 * XREFs of ExpWnfRegisterPermanentName
 * Callers:
 *     NtCreateWnfStateName
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfComposeValueName
 *     ExpWnfGetNameStoreRegistryRoot
 *     memmove
 *     RtlLengthSecurityDescriptor
 *     ZwSetValueKey
 */

__int64 __fastcall ExpWnfRegisterPermanentName(unsigned __int64 a1, __int64 a2)
{
  NTSTATUS NameStoreRegistryRoot; // edi
  int v6; // ebp
  __int64 v7; // rdi
  ULONG DataSize; // ebp
  char *Pool2; // rax
  char *Data; // rbx
  _OWORD *v11; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-68h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-60h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)&ValueName.Length = 2228224LL;
  ValueName.Buffer = (wchar_t *)&v14;
  ExpWnfComposeValueName(a1, &ValueName);
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot((a1 >> 4) & 3, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot >= 0 )
  {
    v6 = 20;
    v7 = RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 16));
    if ( !*(_QWORD *)(a2 + 8) )
    {
      v6 = 4;
    }
    DataSize = v7 + v6;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, DataSize, ' fnW');
    Data = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a2 + 16), (unsigned int)v7);
      *(_DWORD *)&Data[v7] = *(_DWORD *)a2;
      v11 = *(_OWORD **)(a2 + 8);
      if ( v11 )
      {
        *(_OWORD *)&Data[v7 + 4] = *v11;
      }
      NameStoreRegistryRoot = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, DataSize);
      ExFreePoolWithTag(Data, ' fnW');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)NameStoreRegistryRoot;
}
