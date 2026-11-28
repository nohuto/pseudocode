/*
 * XREFs of ParentFindOriginalConfiguration @ 0x14002640C
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // di
  int v5; // edx
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  _DWORD *Pool2; // rsi
  NTSTATUS v9; // eax
  int v10; // r14d
  __int64 result; // rax
  unsigned int v12; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-18h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  ULONG v16; // [rsp+88h] [rbp+48h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0;
  v15 = 0;
  DeviceRegKey = 0LL;
  v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &DeviceRegKey);
  if ( v6 < 0 )
    goto LABEL_10;
  v16 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"OriginalConfigurationValue");
  v7 = 256LL;
  if ( ExDefaultNonPagedPoolType == 1 )
    v7 = 64LL;
  Pool2 = (_DWORD *)ExAllocatePool2(v7, 16LL, 1130525525LL);
  if ( Pool2 )
  {
    v9 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v16);
    v6 = 0;
    if ( v9 != -2147483643 )
      v6 = v9;
    v10 = 0;
    if ( v6 >= 0 )
    {
      v12 = Pool2[2];
      if ( v12 > 4 )
        v12 = 4;
      memmove(&v15, Pool2 + 3, v12);
      v10 = Pool2[1];
      v2 = v15;
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  else
  {
    v6 = -1073741670;
    v10 = 0;
  }
  ZwClose(DeviceRegKey);
  if ( v6 >= 0 )
  {
    if ( v10 == 4 )
      goto LABEL_13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 8, 72, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
  }
  else
  {
LABEL_10:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v6;
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v5,
        8,
        71,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        ResultLength);
    }
  }
  v2 = 0;
LABEL_13:
  result = 0LL;
  *a2 = v2;
  return result;
}
