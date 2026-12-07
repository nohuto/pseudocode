/*
 * XREFs of IopIsReportedAlready
 * Callers:
 *     IoReportDetectedDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PnpIsDuplicateDevice
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwSetValueKey
 */

char __fastcall IopIsReportedAlready(__int64 a1, void *a2, const UNICODE_STRING *a3, _DWORD *a4, _DWORD *a5)
{
  const wchar_t *v7; // rdx
  void *v10; // rbx
  PVOID v11; // rsi
  NTSTATUS RegistryValue; // ebx
  bool v13; // sf
  _DWORD *v14; // rdx
  NTSTATUS v15; // eax
  char v16; // di
  HANDLE v17; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int Data; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v24; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[256]; // [rsp+80h] [rbp-80h] BYREF

  v21 = 512;
  *a5 = 0;
  v7 = *(const wchar_t **)(a1 + 8);
  P = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v24 = 0LL;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  Data = 0;
  v20 = 0;
  if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v7, a2, 5, &v20, SourceString, &v21, 0) >= 0
    && v20 == 1
    && v21
    && RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
    && RtlEqualUnicodeString(a3, &DestinationString, 1u) )
  {
    if ( (int)CmOpenDeviceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(const wchar_t **)(a1 + 8),
                20,
                0,
                131097,
                0,
                (__int64)&Handle,
                0LL) >= 0
      && (RegistryValue = IopGetRegistryValue(Handle, L"BootConfig", 0, &v24),
          ZwClose(Handle),
          v13 = RegistryValue < 0,
          v10 = v24,
          !v13)
      && v24[1] == 8
      && v24[3] )
    {
      v14 = (_DWORD *)((char *)v24 + (unsigned int)v24[2]);
      if ( a4 )
      {
        if ( !v14 || !(unsigned int)PnpIsDuplicateDevice(a4, v14) )
        {
          goto LABEL_17;
        }
LABEL_16:
        *a5 = 1;
        goto LABEL_17;
      }
    }
    else
    {
      v14 = 0LL;
      if ( a4 )
      {
        goto LABEL_17;
      }
    }
    if ( v14 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
LABEL_17:
  if ( (int)CmOpenDeviceRegKey(
              *(_QWORD **)&PiPnpRtlCtx,
              *(const wchar_t **)(a1 + 8),
              19,
              0,
              983103,
              0,
              (__int64)&KeyHandle,
              0LL) >= 0 )
  {
    v15 = IopGetRegistryValue(KeyHandle, L"DeviceReported", 0, &P);
    v11 = P;
    if ( v15 >= 0 )
    {
      v16 = 0;
      goto LABEL_26;
    }
  }
  v16 = 0;
  if ( *a5 )
  {
    v17 = KeyHandle;
    if ( !KeyHandle )
    {
      if ( (int)CmOpenDeviceRegKey(
                  *(_QWORD **)&PiPnpRtlCtx,
                  *(const wchar_t **)(a1 + 8),
                  19,
                  0,
                  983103,
                  1,
                  (__int64)&KeyHandle,
                  0LL) < 0 )
      {
        goto LABEL_26;
      }
      v17 = KeyHandle;
    }
    *(_DWORD *)&DestinationString.Length = 1966108;
    DestinationString.Buffer = L"DeviceReported";
    Data = 1;
    if ( ZwSetValueKey(v17, &DestinationString, 0, 4u, &Data, 4u) >= 0 )
    {
      v16 = 1;
    }
  }
LABEL_26:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v16;
}
