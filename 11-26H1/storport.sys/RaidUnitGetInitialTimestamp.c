/*
 * XREFs of RaidUnitGetInitialTimestamp
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 */

__int64 __fastcall RaidUnitGetInitialTimestamp(__int64 a1)
{
  __int64 result; // rax
  UNICODE_STRING v3; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  int KeyHandle; // [rsp+70h] [rbp+18h] BYREF
  __int64 v6; // [rsp+78h] [rbp+20h] BYREF
  __int64 v7; // [rsp+80h] [rbp+28h] BYREF
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF

  KeyHandle = 8;
  v7 = (__int64)&v8;
  DestinationString = 0LL;
  v3 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Storport");
  RtlInitUnicodeString(&v3, L"InitialTimestamp");
  result = PortRegistryReadDeviceKey(
             *(_DEVICE_OBJECT **)(a1 + 8),
             &DestinationString,
             (__int64)&v3,
             0xBu,
             &v7,
             &KeyHandle);
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (int)result < 0 || *(__int64 *)&SharedUserData.SystemTime.LowPart < v8 )
  {
    PortRegistryWriteDeviceKey(*(_DEVICE_OBJECT **)(a1 + 8), &DestinationString, (__int64)&v3, 0xBu, &v6, 8u);
    *(_QWORD *)(a1 + 3360) = v6;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 3360) = v8;
  }
  return result;
}
