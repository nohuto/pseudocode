/*
 * XREFs of PiRebalanceOptOut
 * Callers:
 *     PnpQueryStopDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     IoGetDeviceProperty
 */

bool __fastcall PiRebalanceOptOut(__int64 a1)
{
  __int64 v1; // rdx
  bool v3; // bl
  struct _DEVICE_OBJECT *v4; // rcx
  _BYTE v6[4]; // [rsp+60h] [rbp-49h] BYREF
  int v7; // [rsp+64h] [rbp-45h] BYREF
  int v8; // [rsp+68h] [rbp-41h] BYREF
  int v9; // [rsp+6Ch] [rbp-3Dh] BYREF
  ULONG ResultLength[4]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE PropertyBuffer[80]; // [rsp+80h] [rbp-29h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  ResultLength[0] = 0;
  v8 = 0;
  v9 = 0;
  v7 = 0;
  v6[0] = 0;
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              v1,
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_DHP_Rebalance_Policy,
              &v7,
              &v8,
              4u,
              (__int64)&v9,
              0) >= 0
    && v7 == 7 )
  {
    if ( v8 == 1 )
    {
      return 1;
    }
    if ( v8 == 2 )
    {
      return v3;
    }
  }
  v4 = *(struct _DEVICE_OBJECT **)(a1 + 32);
  ResultLength[0] = 0;
  if ( IoGetDeviceProperty(v4, DevicePropertyClassGuid, 0x4Eu, PropertyBuffer, ResultLength) >= 0
    && (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)PropertyBuffer,
              2u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_DeviceClass_DHPRebalanceOptOut,
              &v7,
              v6,
              1u,
              (__int64)&v9,
              0) >= 0
    && v7 == 17
    && v9 == 1 )
  {
    return v6[0] == 0xFF;
  }
  return v3;
}
