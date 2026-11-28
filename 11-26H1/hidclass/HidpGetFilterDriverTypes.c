/*
 * XREFs of HidpGetFilterDriverTypes @ 0x18000A378
 * Callers:
 *     HidpRestrictAccess @ 0x1800097D0 (HidpRestrictAccess.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x18000ABDC (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 *     memset @ 0x180028440 (memset.c)
 */

__int64 __fastcall HidpGetFilterDriverTypes(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r14
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS DevicePropertyData; // eax
  unsigned __int32 DeviceProperty; // edi
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  PVOID SystemRoutineAddress; // rax
  ULONG Type; // [rsp+60h] [rbp-A0h] BYREF
  ULONG RequiredSize; // [rsp+64h] [rbp-9Ch] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  ULONG ResultLength; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v18[2]; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v20[28]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v23; // [rsp+24Ch] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+250h] [rbp+150h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_DEVICE_OBJECT **)(a1 + 48);
  wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
  *(_OWORD *)P = 0LL;
  RequiredSize = 0;
  ResultLength = 0;
  v15 = 0;
  *(_OWORD *)v18 = 0LL;
  Type = 8210;
  DevicePropertyData = IoGetDevicePropertyData(v5, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
  DeviceProperty = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    *a2 |= 2u;
  }
  else if ( DevicePropertyData != -1073741772 )
  {
    return DeviceProperty;
  }
  v8 = IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(a1 + 48),
         &DEVPKEY_Device_LowerFilters,
         0,
         0,
         0,
         0LL,
         &RequiredSize,
         &Type);
  DeviceProperty = v8;
  if ( v8 == -1073741789 )
  {
    *a2 |= 4u;
  }
  else if ( v8 != -1073741772 )
  {
    return DeviceProperty;
  }
  DeviceProperty = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(a1 + 48),
                     DevicePropertyClassGuid,
                     0x4Eu,
                     PropertyBuffer,
                     &ResultLength);
  if ( (DeviceProperty & 0x80000000) == 0 )
  {
    v23 = 0;
    RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
    memset(v20, 0, sizeof(v20));
    LODWORD(v20[6]) = 4;
    LODWORD(v20[1]) = 304;
    LODWORD(v20[4]) = 117440519;
    v20[2] = L"UpperFilters";
    LODWORD(v20[8]) = 304;
    v20[3] = P;
    LODWORD(v20[11]) = 117440519;
    v20[5] = &v15;
    LODWORD(v20[13]) = 4;
    v20[9] = L"LowerFilters";
    v20[10] = v18;
    v20[12] = &v15;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
    if ( !SystemRoutineAddress )
      SystemRoutineAddress = RtlQueryRegistryValues;
    if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
           0x80000000LL,
           pszDest,
           v20,
           0LL,
           0LL) >= 0 )
    {
      if ( LOWORD(P[0]) > 2u )
        *a2 |= 8u;
      if ( LOWORD(v18[0]) > 2u )
        *a2 |= 0x10u;
    }
    if ( P[1] )
      ExFreePoolWithTag(P[1], 0);
    if ( v18[1] )
      ExFreePoolWithTag(v18[1], 0);
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v9) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v9) = 0;
    }
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqL(
        WPP_GLOBAL_Control->AttachedDevice,
        v9,
        v10,
        *(_QWORD *)(v3 + 704),
        2,
        2,
        14,
        (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        DeviceProperty);
    }
  }
  return DeviceProperty;
}
