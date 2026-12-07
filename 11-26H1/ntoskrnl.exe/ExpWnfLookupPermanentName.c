/*
 * XREFs of ExpWnfLookupPermanentName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfComposeValueName
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfSpecializeSecurityDescriptor
 *     HalSystemVectorDispatchEntry
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpWnfLookupPermanentName(unsigned __int64 a1, PSECURITY_DESCRIPTOR **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  _EJOB *v9; // rax
  _EJOB *v10; // r14
  char v11; // r15
  NTSTATUS NameStoreRegistryRoot; // ebx
  ULONG Length; // eax
  PSECURITY_DESCRIPTOR *v14; // rdi
  _DWORD *v15; // rsi
  NTSTATUS v16; // eax
  ULONG v17; // ebx
  ULONG v18; // eax
  unsigned int v19; // ebx
  char *v20; // rdx
  char *Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  char v26; // [rsp+50h] [rbp-30h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)&ValueName.Length = 2228224LL;
  ResultLength = 0;
  ValueName.Buffer = (wchar_t *)&v26;
  ExpWnfComposeValueName(a1, &ValueName);
  v8 = (a1 >> 4) & 3;
  if ( v8 )
  {
    v10 = 0LL;
    v11 = 0;
  }
  else
  {
    v9 = (_EJOB *)HalSystemVectorDispatchEntry(v5, v4, v6, v7);
    v10 = PsAttachSiloToCurrentThread(v9);
    v11 = 1;
  }
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(v8, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot < 0 )
  {
    goto LABEL_13;
  }
  Length = 0;
  v14 = 0LL;
  ResultLength = 0;
  v15 = 0LL;
  while ( 1 )
  {
    v16 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v15, Length, &ResultLength);
    NameStoreRegistryRoot = v16;
    if ( v16 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, ' fnW');
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength + 24, ' fnW');
    v14 = (PSECURITY_DESCRIPTOR *)Pool2;
    if ( !Pool2 )
    {
      NameStoreRegistryRoot = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_13;
    }
    v15 = Pool2 + 24;
    Length = ResultLength;
  }
  if ( v16 >= 0 )
  {
    if ( v15[1] == 3 )
    {
      *(_OWORD *)v14 = 0LL;
      v14[2] = 0LL;
      v17 = v15[2];
      v14[2] = v15 + 3;
      if ( RtlValidRelativeSecurityDescriptor(v15 + 3, v17, 0) )
      {
        ExpWnfSpecializeSecurityDescriptor(v14[2]);
        v18 = RtlLengthSecurityDescriptor(v14[2]);
        v19 = v17 - v18;
        if ( v19 >= 4 )
        {
          *(_DWORD *)v14 = *(_DWORD *)((char *)v15 + v18 + 12);
          v20 = (char *)v15 + v18 + 16;
          if ( v19 - 4 < 0x10 )
          {
            v20 = 0LL;
          }
          NameStoreRegistryRoot = 0;
          v14[1] = v20;
          *a2 = v14;
          goto LABEL_13;
        }
      }
    }
    NameStoreRegistryRoot = STATUS_UNSUCCESSFUL;
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, ' fnW');
  }
LABEL_13:
  if ( v11 )
  {
    PsDetachSiloFromCurrentThread(v10);
  }
  return (unsigned int)NameStoreRegistryRoot;
}
