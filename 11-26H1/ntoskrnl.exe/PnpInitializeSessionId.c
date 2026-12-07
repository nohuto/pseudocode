/*
 * XREFs of PnpInitializeSessionId
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     _PnpSetObjectProperty
 *     IopGetSessionIdFromPDO
 */

__int64 __fastcall PnpInitializeSessionId(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v7; // r9d
  struct _DEVICE_OBJECT *v8; // rcx
  int *v9; // rcx
  int v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = -1;
  result = *(_QWORD *)(a1 + 16);
  v7 = -1;
  if ( result )
  {
    v8 = *(struct _DEVICE_OBJECT **)(result + 32);
    result = (__int64)v8->DeviceObjectExtension;
    if ( (*(_DWORD *)(result + 32) & 0x400) != 0 )
    {
      result = IopGetSessionIdFromPDO(v8);
      v7 = result;
      v10 = result;
    }
  }
  if ( !a3 || v7 != -1 )
  {
    v9 = &v10;
    if ( v7 == -1 )
    {
      v9 = 0LL;
    }
    return PnpSetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             *(const wchar_t **)(a1 + 48),
             1u,
             a2,
             0LL,
             (__int64)&DEVPKEY_Device_SessionId,
             v7 != -1 ? 7 : 0,
             (__int64)v9,
             v7 != -1 ? 4 : 0,
             a3 != 0 ? 0x20000 : 0);
  }
  return result;
}
