/*
 * XREFs of SmpRunSecureKernelTrustlets
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     NtPnpGetDeviceInterfaceList
 *     NtPnpInitializeLibrary
 *     NtPnpOpenDeviceInterfaceKey
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     SmpExecuteCommand
 *     SmpLogFailureString
 */

__int64 __fastcall SmpRunSecureKernelTrustlets(_BYTE *a1)
{
  HANDLE v2; // r15
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  wchar_t *Heap; // rdi
  unsigned int v9; // r14d
  int DeviceInterfaceList; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const wchar_t *v14; // r12
  int v15; // eax
  int v16; // r9d
  wchar_t *v17; // r8
  int v18; // edx
  USHORT v19; // r14
  NTSTATUS v20; // eax
  wchar_t *v21; // r8
  int v22; // edx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING CommandLine; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING SourceString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+74h] [rbp-8Ch]
  unsigned int v33; // [rsp+78h] [rbp-88h]
  wchar_t pszSrc[514]; // [rsp+7Ch] [rbp-84h] BYREF
  _BYTE BaseAddress[1024]; // [rsp+480h] [rbp+380h] BYREF

  DestinationString = 0LL;
  CommandLine = 0LL;
  SourceString = 0LL;
  memset_0(BaseAddress, 0, sizeof(BaseAddress));
  v25 = 0;
  v2 = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  *a1 = 0;
  RtlInitUnicodeString(&DestinationString, L"SecureKernelTrustlet");
  RtlInitUnicodeString(&SourceString, L"async secure ");
  v3 = NtPnpInitializeLibrary();
  v7 = v3;
  if ( v3 < 0 )
  {
    SmpLogFailureString("SmpRunSecureKernelTrustlets", 2202, L"Failed to initialize NtPnpApi.", v3);
    return (unsigned int)v7;
  }
  Heap = (wchar_t *)BaseAddress;
  v9 = 512;
  while ( 1 )
  {
    DeviceInterfaceList = NtPnpGetDeviceInterfaceList(v5, v4, v6, v9, Heap, &v25);
    v7 = DeviceInterfaceList;
    if ( DeviceInterfaceList != -1073741789 )
    {
      break;
    }
    if ( v25 <= v9 )
    {
      v7 = -1073741595;
      SmpLogFailureString(
        "SmpRunSecureKernelTrustlets",
        2233,
        L"Retrieving the list of interfaces returned that the buffer is too small but the required size is not larger.",
        -1073741595);
      goto LABEL_13;
    }
    if ( Heap && Heap != (wchar_t *)BaseAddress )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
    }
    v9 = v25;
    Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, 2LL * v25);
    if ( !Heap )
    {
      v7 = -1073741670;
      goto LABEL_13;
    }
  }
  if ( DeviceInterfaceList < 0 )
  {
LABEL_13:
    SmpLogFailureString("SmpRunSecureKernelTrustlets", 2257, L"Failed to get list of interfaces.", v7);
    goto LABEL_14;
  }
  v14 = Heap;
  if ( !*Heap )
  {
LABEL_14:
    if ( Heap )
    {
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  do
  {
    if ( v2 )
    {
      NtClose(v2);
      KeyHandle = 0LL;
    }
    v15 = NtPnpOpenDeviceInterfaceKey(v14, v11, v12, &KeyHandle);
    v2 = KeyHandle;
    v7 = v15;
    if ( v15 != -1073741772 )
    {
      if ( v15 < 0 )
      {
        v16 = v15;
        v17 = L"Failed to open interface key.";
        v18 = 2283;
        goto LABEL_49;
      }
      ResultLength = 0;
      v7 = NtQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x410u,
             &ResultLength);
      if ( v7 == -1073741772 )
      {
        v16 = -1073741772;
        v17 = L"SecureKernelTrustlet registry key not found";
        v18 = 2298;
        goto LABEL_49;
      }
      if ( v7 == -2147483643 || v7 == -1073741789 )
      {
        v17 = L"Registry Buffer too small";
        v18 = 2305;
LABEL_48:
        v16 = v7;
LABEL_49:
        SmpLogFailureString("SmpRunSecureKernelTrustlets", v18, v17, v16);
        goto LABEL_50;
      }
      if ( v7 < 0 )
      {
        v17 = L"Failed to query SecureKernelTrustlet registry value.";
        v18 = 2311;
        goto LABEL_48;
      }
      if ( v32 != 1 )
      {
        v16 = -1073741788;
        v17 = L"SecureKernelTrustlet registry value is the wrong type.";
        v18 = 2319;
        goto LABEL_49;
      }
      v19 = SourceString.Length + v33;
      if ( (unsigned __int16)(SourceString.Length + v33) < SourceString.Length || v19 < v33 )
      {
        v16 = -1073741811;
        v17 = L"Provided trustlet path is too long.";
        v18 = 2327;
        goto LABEL_49;
      }
      *a1 = 1;
      CommandLine.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v19);
      if ( !CommandLine.Buffer )
      {
        v16 = -1073741670;
        v17 = L"Failed to allocate memory for trustlet path buffer.";
        v18 = 2341;
        goto LABEL_49;
      }
      CommandLine.MaximumLength = v19;
      CommandLine.Length = 0;
      v20 = RtlUnicodeStringCat(&CommandLine, &SourceString);
      v7 = v20;
      if ( v20 >= 0 )
      {
        v20 = RtlUnicodeStringCatString(&CommandLine, pszSrc);
        v7 = v20;
        if ( v20 >= 0 )
        {
          v7 = SmpExecuteCommand(&CommandLine, 0, v23, 0, 0LL);
LABEL_44:
          if ( CommandLine.Buffer )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, CommandLine.Buffer);
          }
          goto LABEL_50;
        }
        v21 = L"Failed to append registry data to trustlet path.";
        v22 = 2360;
      }
      else
      {
        v21 = L"Failed to add prefix to trustlet path.";
        v22 = 2352;
      }
      SmpLogFailureString("SmpRunSecureKernelTrustlets", v22, v21, v20);
      goto LABEL_44;
    }
LABEL_50:
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v14[v24] );
    v14 += v24 + 1;
  }
  while ( *v14 );
  if ( v2 )
  {
    NtClose(v2);
  }
LABEL_15:
  if ( Heap != (wchar_t *)BaseAddress )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
  }
LABEL_17:
  if ( NtPnpDeviceApiDriverHandle )
  {
    NtClose(NtPnpDeviceApiDriverHandle);
    NtPnpDeviceApiDriverHandle = 0LL;
  }
  return (unsigned int)v7;
}
