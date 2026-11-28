/*
 * XREFs of GetIdleTimeoutPeriodFromRegistry @ 0x14002AA28
 * Callers:
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall GetIdleTimeoutPeriodFromRegistry(__int64 a1)
{
  _DWORD *v2; // rbx
  int v3; // edx
  NTSTATUS v4; // esi
  __int64 v5; // rcx
  _DWORD *Pool2; // rbp
  NTSTATUS v7; // eax
  int v8; // r14d
  int v9; // r15d
  unsigned int v11; // eax
  int v12; // r9d
  int v13; // [rsp+30h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v2 = (_DWORD *)(a1 + 864);
  v4 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &KeyHandle);
  if ( v4 < 0 )
    goto LABEL_10;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IdleTimeoutPeriodInMilliSec");
  v5 = 256LL;
  if ( ExDefaultNonPagedPoolType == 1 )
    v5 = 64LL;
  Pool2 = (_DWORD *)ExAllocatePool2(v5, 16LL, 1130525525LL);
  if ( Pool2 )
  {
    v7 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &ResultLength);
    v4 = 0;
    if ( v7 != -2147483643 )
      v4 = v7;
    v8 = 0;
    v9 = 0;
    if ( v4 >= 0 )
    {
      if ( v2 )
      {
        v11 = Pool2[2];
        if ( v11 > 4 )
          v11 = 4;
        memmove(v2, Pool2 + 3, v11);
      }
      v8 = Pool2[1];
      v9 = Pool2[2];
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
    v2 = (_DWORD *)(a1 + 864);
  }
  else
  {
    v8 = 0;
    v4 = -1073741670;
    v9 = 0;
  }
  ZwClose(KeyHandle);
  if ( v4 >= 0 && v8 == 4 && v9 == 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 23;
      v13 = *(_DWORD *)(a1 + 864);
LABEL_23:
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        v3,
        1,
        v12,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        *(_QWORD *)(a1 + 32),
        v13);
    }
  }
  else
  {
LABEL_10:
    *v2 = 1000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 22;
      LOBYTE(v13) = -24;
      goto LABEL_23;
    }
  }
  return (unsigned int)v4;
}
