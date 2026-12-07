/*
 * XREFs of ExpWatchLicenseInfoWork
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtClose
 *     NtEnumerateKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyEx
 *     NtQueryKey
 *     NtSetValueKey
 *     PsCreateSystemThreadEx
 *     RtlInitUnicodeString
 *     wcscat_s
 *     wcscpy_s
 *     ZwClose
 */

NTSTATUS __fastcall ExpWatchLicenseInfoWork(PHANDLE KeyHandle)
{
  HANDLE v2; // rcx
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  ULONG v5; // r15d
  char v6; // di
  wchar_t *Pool2; // r14
  _WORD *v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // cx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  SIZE_T v13; // rdx
  NTSTATUS v14; // eax
  ULONG i; // edi
  NTSTATUS v16; // eax
  __int64 v17; // rax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandlea; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+B8h] [rbp-48h] BYREF
  __int128 KeyInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-28h]
  __int128 v29; // [rsp+E8h] [rbp-18h]

  Handle = 0LL;
  ResultLength = 0;
  KeyHandlea = 0LL;
  KeyInformation = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( !ExpSetupModeDetected )
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)KeyHandle[2]);
    v2 = *KeyHandle;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    NtClose(v2);
    v3 = NtOpenKeyEx(KeyHandle, 0x2001Fu, &ObjectAttributes, 0);
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x9Au, 0x12uLL, v3, 0LL, 0LL);
    }
    v4 = NtQueryKey(*KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x9Au, 0x13uLL, v4, 0LL, 0LL);
    }
    v5 = 2 * DWORD2(v28) + 56;
    if ( v5 < DWORD2(v28) || (v6 = 0, v5 < 2 * (unsigned __int64)(unsigned int)(DWORD2(v28) + 16)) )
    {
      v6 = 1;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, ' yeK');
    if ( !Pool2 || v6 )
    {
      KeBugCheckEx(0x9Au, 0x14uLL, v5, 0LL, 0LL);
    }
    v8 = KeyHandle[2];
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v8[v9 + 16] );
    v10 = 2 * (WORD4(v28) + v9);
    v11 = v10;
    DestinationString.Length = v10;
    if ( (unsigned int)v10 < DWORD2(v28) )
    {
      goto LABEL_18;
    }
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v8[v12 + 16] );
    v13 = v11;
    if ( v11 < v12 || v11 < v12 + DWORD2(v28) )
    {
LABEL_18:
      v6 = 1;
      v13 = v11;
    }
    DestinationString.MaximumLength = v11;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, ' yeK');
    if ( !DestinationString.Buffer || v6 )
    {
      KeBugCheckEx(0x9Au, 0x14uLL, DestinationString.Length, 1uLL, 0LL);
    }
    RtlInitUnicodeString(&ValueName, L"ConcurrentLimit");
    v14 = NtSetValueKey(*KeyHandle, &ValueName, 0, 4u, KeyHandle + 1, 4u);
    if ( v14 < 0 )
    {
      KeBugCheckEx(0x9Au, 0x15uLL, v14, 0LL, 0LL);
    }
    for ( i = 0; ; ++i )
    {
      v16 = NtEnumerateKey(*KeyHandle, i, KeyBasicInformation, Pool2, v5, &ResultLength);
      if ( v16 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v16 >= 0 )
      {
        Pool2[((unsigned __int64)*((unsigned int *)Pool2 + 3) >> 1) + 8] = 0;
        wcscpy_s(
          DestinationString.Buffer,
          (unsigned __int64)DestinationString.MaximumLength >> 1,
          (const wchar_t *)KeyHandle[2]);
        wcscat_s(DestinationString.Buffer, (unsigned __int64)DestinationString.MaximumLength >> 1, L"\\");
        wcscat_s(DestinationString.Buffer, (unsigned __int64)DestinationString.MaximumLength >> 1, Pool2 + 8);
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( DestinationString.Buffer[v17] );
        ObjectAttributes.Length = 48;
        DestinationString.Length = 2 * v17;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v18 = NtOpenKeyEx(&KeyHandlea, 0x2001Fu, &ObjectAttributes, 0);
        if ( v18 < 0 )
        {
          KeBugCheckEx(0x9Au, 0x16uLL, v18, 0LL, 0LL);
        }
        v19 = NtSetValueKey(KeyHandlea, &ValueName, 0, 4u, KeyHandle + 1, 4u);
        if ( v19 < 0 )
        {
          KeBugCheckEx(0x9Au, 0x17uLL, v19, 0LL, 0LL);
        }
        NtClose(KeyHandlea);
      }
    }
    ExFreePoolWithTag(Pool2, 0);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  result = NtNotifyChangeMultipleKeys(
             *KeyHandle,
             0,
             0LL,
             0LL,
             (PIO_APC_ROUTINE)(KeyHandle + 3),
             (PVOID)1,
             (PIO_STATUS_BLOCK)(KeyHandle + 7),
             0x10000005u,
             1u,
             KeyHandle + 9,
             4u,
             1u);
  if ( result < 0 )
  {
    KeBugCheckEx(0x9Au, 0x18uLL, result, 0LL, 0LL);
  }
  if ( !ExpSetupModeDetected )
  {
    result = PsCreateSystemThreadEx(
               (__int64)&Handle,
               0x1FFFFF,
               0LL,
               0LL,
               0LL,
               (__int64)ExpExpirationThread,
               3221226090LL,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      return ZwClose(Handle);
    }
  }
  return result;
}
