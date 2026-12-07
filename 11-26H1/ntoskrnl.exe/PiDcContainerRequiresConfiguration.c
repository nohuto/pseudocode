/*
 * XREFs of PiDcContainerRequiresConfiguration
 * Callers:
 *     PiDcHandleCustomDeviceEvent
 *     PiDcHandleDeviceEvent
 *     PiDcHandleInterfaceEvent
 *     PiDcHandleSystemFirmwareUpdate
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     wcscmp
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiDcContainerRequiresConfiguration(const wchar_t *a1)
{
  int ObjectProperty; // ebx
  int v4; // [rsp+88h] [rbp+10h] BYREF
  int v5; // [rsp+90h] [rbp+18h] BYREF
  int v6; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !wcscmp(L"{00000000-0000-0000-0000-000000000000}", a1) )
  {
    return 0;
  }
  else
  {
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a1,
                       5u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_DeviceContainer_ConfigFlags,
                       &v4,
                       &v5,
                       4u,
                       (__int64)&v6,
                       0);
    if ( ObjectProperty < 0 || v4 != 7 || v5 != -1 )
    {
      ObjectProperty = PnpSetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         a1,
                         5u,
                         0LL,
                         0LL,
                         (__int64)&DEVPKEY_DeviceContainer_ConfigFlags,
                         7,
                         (__int64)&unconfiguredConfigFlags,
                         4u,
                         0);
      if ( ObjectProperty >= 0 )
      {
        ZwUpdateWnfStateData(&WNF_PNPC_CONTAINER_CONFIG_REQUESTED, 0LL, 0, 0LL, 0LL, 0, 0);
      }
    }
  }
  return (unsigned int)ObjectProperty;
}
