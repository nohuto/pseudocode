/*
 * XREFs of DpiPdoSetDevicePower
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPower
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiSetPowerState
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoSetDevicePower(PDEVICE_OBJECT a1, int a2, unsigned int a3)
{
  unsigned int *DeviceExtension; // rbx
  int v4; // edi
  __int64 v8; // r14
  _KEVENT *v9; // rcx
  __int64 v11; // r12
  __int64 v12; // r8

  DeviceExtension = (unsigned int *)a1->DeviceExtension;
  v4 = 0;
  if ( DeviceExtension[71] != a2 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
    DeviceExtension[71] = a2;
    if ( (*(_BYTE *)(v8 + 4041) & 4) == 0 )
    {
      v11 = *((_QWORD *)DeviceExtension + 5);
      v4 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( v4 >= 0 )
      {
        DxgkAcquireAdapterDdiSync(*(_QWORD *)(v8 + 4032), 1);
        DpiDxgkDdiSetPowerState(v11, *((_QWORD *)DeviceExtension + 6), DeviceExtension[126], a2, a3);
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
        DpiReleaseCoreSyncAccessSafe(a1, 1, v12);
        v4 = 0;
      }
    }
    v9 = (_KEVENT *)(DeviceExtension + 246);
    if ( a2 == 1 )
    {
      KeClearEvent(v9);
      KeSetEvent((PRKEVENT)DeviceExtension + 42, 0, 0);
    }
    else
    {
      KeSetEvent(v9, 0, 0);
      KeClearEvent((PRKEVENT)DeviceExtension + 42);
    }
  }
  return (unsigned int)v4;
}
