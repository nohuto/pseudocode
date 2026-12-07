/*
 * XREFs of CmpInitializeRegistryNode
 * Callers:
 *     CmpAddProcessorConfigurationEntry
 *     CmpSetupConfigurationTree
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlIntegerToChar
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall CmpInitializeRegistryNode(__int64 a1, void *a2, HANDLE *a3, int a4, int a5, __int64 a6)
{
  UNICODE_STRING *v9; // rax
  NTSTATUS result; // eax
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  HANDLE v13; // rbx
  NTSTATUS v14; // esi
  NTSTATUS v15; // ebx
  ULONG v16; // ebx
  const void *v17; // rdx
  char *Pool2; // rsi
  size_t v19; // r8
  char *v20; // rcx
  _DWORD *v21; // rcx
  PUNICODE_STRING Class; // [rsp+20h] [rbp-C1h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-A1h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-99h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-91h] BYREF
  UNICODE_STRING v26; // [rsp+60h] [rbp-81h] BYREF
  STRING DestinationString; // [rsp+70h] [rbp-71h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-51h] BYREF
  CHAR String[16]; // [rsp+C0h] [rbp-21h] BYREF
  char v31; // [rsp+D0h] [rbp-11h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v26 = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  Disposition = 0;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 28) = 0;
  }
  v9 = (UNICODE_STRING *)((char *)&CmTypeName + 16 * *(int *)(a1 + 28));
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = v9;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v11 = *(int *)(a1 + 28);
      if ( (unsigned int)v11 >= 0x2A )
      {
        v12 = 0;
      }
      else
      {
        v12 = *(_WORD *)(a6 + 2 * v11);
        *(_WORD *)(a6 + 2LL * *(int *)(a1 + 28)) = v12 + 1;
      }
      RtlIntegerToChar(v12, 0xAu, 12, String);
      RtlInitAnsiString(&DestinationString, String);
      *(_DWORD *)&v26.Length = 1572864;
      v26.Buffer = (wchar_t *)&v31;
      RtlAnsiStringToUnicodeString(&v26, &DestinationString, 0);
      v13 = KeyHandle;
      ObjectAttributes.ObjectName = &v26;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      ZwClose(v13);
      if ( v14 < 0 )
      {
        return v14;
      }
    }
    RtlInitUnicodeString(&ValueName, L"Component Information");
    v15 = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, (PVOID)(a1 + 32), 0x10u);
    if ( v15 < 0 )
    {
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a1 + 52) )
    {
      RtlInitUnicodeString(&ValueName, L"Identifier");
      RtlInitAnsiString(&DestinationString, *(PCSZ *)(a1 + 56));
      v15 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( v15 < 0 )
      {
        goto LABEL_11;
      }
      v15 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeAnsiString(&UnicodeString);
      if ( v15 < 0 )
      {
        goto LABEL_11;
      }
    }
    v16 = 0;
    RtlInitUnicodeString(&ValueName, L"Configuration Data");
    v17 = *(const void **)(a1 + 64);
    if ( v17 )
    {
      v16 = *(_DWORD *)(a1 + 48) + 8;
      if ( v16 <= (unsigned int)CmpConfigurationAreaSize )
      {
        v19 = *(unsigned int *)(a1 + 48);
        v20 = (char *)CmpConfigurationData + 8;
      }
      else
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v16, '  MC');
        if ( !Pool2 )
        {
          *(_DWORD *)(a1 + 48) = 0;
          *(_QWORD *)(a1 + 64) = 0LL;
          goto LABEL_22;
        }
        LODWORD(CmpConfigurationAreaSize) = v16;
        ExFreePoolWithTag(CmpConfigurationData, 0);
        v19 = *(unsigned int *)(a1 + 48);
        v20 = Pool2 + 8;
        v17 = *(const void **)(a1 + 64);
        CmpConfigurationData = Pool2;
      }
      memmove(v20, v17, v19);
    }
LABEL_22:
    if ( !*(_QWORD *)(a1 + 64) )
    {
      v16 = 16;
      *((_QWORD *)CmpConfigurationData + 1) = 0LL;
    }
    v21 = CmpConfigurationData;
    Class = (PUNICODE_STRING)CmpConfigurationData;
    *(_DWORD *)CmpConfigurationData = a4;
    v21[1] = a5;
    v15 = ZwSetValueKey(KeyHandle, &ValueName, 0, 9u, Class, v16);
    if ( v15 >= 0 )
    {
      *a3 = KeyHandle;
      return 0;
    }
LABEL_11:
    ZwClose(KeyHandle);
    return v15;
  }
  return result;
}
