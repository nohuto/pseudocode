/*
 * XREFs of VmProxyReadDevicePathsFromRegistry @ 0x1400A7EAC
 * Callers:
 *     PciCreateControlDevice @ 0x140076514 (PciCreateControlDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     VmProxyGetPrefix @ 0x14008CB70 (VmProxyGetPrefix.c)
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rsi
  ULONG *v2; // r14
  _DWORD *Pool2; // rdi
  int RegistryValue; // eax
  unsigned __int32 v6; // ebx
  ULONG i; // esi
  NTSTATUS v9; // eax
  unsigned int v10; // ecx
  __int64 Prefix; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-49h] BYREF
  NTSTATUS v13; // [rsp+38h] [rbp-41h] BYREF
  ULONG v14; // [rsp+3Ch] [rbp-3Dh] BYREF
  HANDLE v15; // [rsp+40h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+98h] [rbp+1Fh] BYREF
  int v21; // [rsp+A0h] [rbp+27h]

  v1 = (_QWORD *)(a1 + 56);
  v2 = (ULONG *)(a1 + 48);
  ResultLength = 0;
  v17 = 0LL;
  v14 = 0;
  KeyHandle = 0LL;
  v15 = 0LL;
  Pool2 = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", 0LL, KeyHandle, 7, v1, v2);
    v6 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741766 && RegistryValue != -1073741772 && RegistryValue != -1073741275 )
        goto LABEL_15;
      *v1 = 0LL;
      *v2 = 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v13 = IoOpenDriverRegistryKey(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink, 1LL, 131097LL, 0LL, &KeyHandle);
  v6 = v13;
  if ( v13 >= 0 )
  {
    if ( PciOpenKey(L"VirtualizedDevices", KeyHandle, 0x20019u, &v15, &v13) )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, 36LL, 1114202960LL);
      if ( Pool2 )
      {
        for ( i = 0; ; ++i )
        {
          *(_OWORD *)Pool2 = 0LL;
          *((_OWORD *)Pool2 + 1) = 0LL;
          Pool2[8] = 0;
          v20 = 0LL;
          v21 = 0;
          v9 = ZwEnumerateKey(v15, i, KeyBasicInformation, Pool2, 0x24u, &ResultLength);
          v6 = v9;
          if ( v9 == -2147483622 )
            break;
          if ( v9 != -2147483643 )
          {
            if ( v9 < 0 )
              goto LABEL_15;
            v10 = Pool2[3];
            if ( (v10 & 1) == 0 && (v10 & 0xFFFFFFFE) <= 0xA )
            {
              if ( v10 )
              {
                memmove(&v20, Pool2 + 4, v10);
                if ( (int)PciGetRegistryValue(L"DevicePaths", (const WCHAR *)&v20, v15, 7, &v17, &v14) >= 0 )
                {
                  Prefix = VmProxyGetPrefix(a1, (const wchar_t *)&v20, 1);
                  if ( !Prefix )
                    goto LABEL_23;
                  *(_QWORD *)(Prefix + 16) = v17;
                  *(_DWORD *)(Prefix + 24) = v14;
                }
              }
            }
          }
        }
        goto LABEL_14;
      }
LABEL_23:
      v6 = -1073741670;
    }
    else
    {
      v6 = v13;
      if ( v13 == -1073741766 || v13 == -1073741772 || v13 == -1073741275 )
LABEL_14:
        v6 = 0;
    }
  }
LABEL_15:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v15 )
  {
    ZwClose(v15);
    v15 = 0LL;
  }
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return v6;
}
