/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x14002A858
 * Callers:
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  void *v1; // r15
  int v3; // edx
  NTSTATUS v4; // ebx
  __int64 v5; // rcx
  _DWORD *Pool2; // rdi
  NTSTATUS v7; // eax
  int v8; // r14d
  int v9; // ebp
  unsigned int v11; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  ULONG v14; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+10h] BYREF

  v1 = (void *)(a1 + 1224);
  KeyHandle = 0LL;
  *(_DWORD *)(a1 + 1224) = 0;
  v4 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &KeyHandle);
  if ( v4 < 0 )
    goto LABEL_10;
  v14 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"UsbccgpCapabilities");
  v5 = 256LL;
  if ( ExDefaultNonPagedPoolType == 1 )
    v5 = 64LL;
  Pool2 = (_DWORD *)ExAllocatePool2(v5, 16LL, 1130525525LL);
  if ( Pool2 )
  {
    v7 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v14);
    v4 = 0;
    if ( v7 != -2147483643 )
      v4 = v7;
    v8 = 0;
    v9 = 0;
    if ( v4 >= 0 )
    {
      if ( v1 )
      {
        v11 = Pool2[2];
        if ( v11 > 4 )
          v11 = 4;
        memmove(v1, Pool2 + 3, v11);
      }
      v8 = Pool2[1];
      v9 = Pool2[2];
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  else
  {
    v8 = 0;
    v4 = -1073741670;
    v9 = 0;
  }
  ZwClose(KeyHandle);
  if ( v4 < 0 || v8 != 4 || v9 != 4 )
  {
LABEL_10:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v4;
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v3,
        1,
        11,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        ResultLength);
    }
    *(_DWORD *)(a1 + 1224) = 0;
  }
  return (unsigned int)v4;
}
