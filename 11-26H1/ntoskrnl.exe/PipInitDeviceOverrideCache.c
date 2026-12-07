/*
 * XREFs of PipInitDeviceOverrideCache
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     RtlCreateUnicodeString
 *     RtlHashUnicodeString
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwQueryKey
 */

__int64 PipInitDeviceOverrideCache()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  __int64 i; // rcx
  unsigned int v3; // eax
  char *Pool2; // rax
  unsigned int v5; // r9d
  unsigned int j; // edx
  __int64 v7; // rcx
  char *v8; // rcx
  ULONG k; // edi
  NTSTATUS v10; // eax
  UNICODE_STRING *v11; // rax
  UNICODE_STRING *v12; // rbx
  NTSTATUS v13; // eax
  ULONG v14; // r8d
  __int64 v15; // rdx
  UNICODE_STRING **v16; // rax
  ULONG HashValue; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v21; // [rsp+40h] [rbp-C0h] BYREF
  __int128 KeyInformation; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  __int128 v24; // [rsp+70h] [rbp-90h]
  char v25[12]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+8Ch] [rbp-74h]
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)&v21.Length = 8781956LL;
  KeyHandle = 0LL;
  v21.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DeviceOverrides";
  ResultLength = 0;
  HashValue = 0;
  KeyInformation = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v0 = IopOpenRegistryKeyEx(&KeyHandle, 0LL, &v21, 0x20019u);
  v1 = v0;
  if ( v0 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_2;
  }
  if ( v0 < 0 )
  {
    goto LABEL_34;
  }
  v1 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
  if ( (int)(v1 + 0x80000000) >= 0 && v1 != -2147483643 )
  {
    goto LABEL_34;
  }
  if ( !DWORD1(v23) )
  {
LABEL_2:
    v1 = 0;
    goto LABEL_34;
  }
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( DWORD1(v23) < 3 * *((_DWORD *)qword_14002F8C0 + i) )
    {
      PnpDeviceOverrideHashListSize = *((_DWORD *)qword_14002F8C0 + i);
      break;
    }
  }
  v3 = PnpDeviceOverrideHashListSize;
  if ( !PnpDeviceOverrideHashListSize )
  {
    v3 = 257;
    PnpDeviceOverrideHashListSize = 257;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v3, 'nipP');
  PnpDeviceOverrideHashList = (__int64)Pool2;
  if ( !Pool2 )
  {
    PnpDeviceOverrideHashListSize = 0;
    goto LABEL_33;
  }
  v5 = PnpDeviceOverrideHashListSize;
  for ( j = 0; j < v5; *(_QWORD *)v8 = v8 )
  {
    v7 = j++;
    v8 = &Pool2[16 * v7];
    *((_QWORD *)v8 + 1) = v8;
  }
  for ( k = 0; ; ++k )
  {
    v10 = ZwEnumerateKey(KeyHandle, k, KeyBasicInformation, v25, 0x218u, &ResultLength);
    v1 = v10;
    if ( v10 >= 0 )
    {
      break;
    }
    if ( v10 == STATUS_NO_MORE_ENTRIES )
    {
      goto LABEL_2;
    }
    if ( v10 != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_34;
    }
LABEL_30:
    ;
  }
  if ( v26 > 0x200 )
  {
    goto LABEL_30;
  }
  SourceString[(unsigned __int64)v26 >> 1] = 0;
  v11 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'nipP');
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_33;
  }
  if ( RtlCreateUnicodeString(v11 + 1, SourceString) )
  {
    v13 = RtlHashUnicodeString(v12 + 1, 1u, 0, &HashValue);
    v14 = HashValue;
    if ( v13 < 0 )
    {
      v14 = 0;
    }
    HashValue = v14;
    v15 = PnpDeviceOverrideHashList + 16LL * (v14 % PnpDeviceOverrideHashListSize);
    v16 = *(UNICODE_STRING ***)(v15 + 8);
    if ( *v16 != (UNICODE_STRING *)v15 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v12->Length = v15;
    v12->Buffer = (wchar_t *)v16;
    *v16 = v12;
    *(_QWORD *)(v15 + 8) = v12;
    goto LABEL_30;
  }
  ExFreePoolWithTag(v12, 0);
LABEL_33:
  v1 = -1073741670;
LABEL_34:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v1;
}
