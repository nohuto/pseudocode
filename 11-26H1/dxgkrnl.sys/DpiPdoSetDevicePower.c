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

__int64 __fastcall DpiPdoSetDevicePower(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v8; // r14
  _KEVENT *v9; // rcx
  __int64 v11; // r12
  __int64 v12; // r8

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  if ( *(_DWORD *)(v3 + 284) != a2 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL);
    *(_DWORD *)(v3 + 284) = a2;
    if ( (*(_BYTE *)(v8 + 4041) & 4) == 0 )
    {
      v11 = *(_QWORD *)(v3 + 40);
      v4 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( v4 >= 0 )
      {
        DxgkAcquireAdapterDdiSync(*(_QWORD *)(v8 + 4032), 1);
        DpiDxgkDdiSetPowerState(v11, *(_QWORD *)(v3 + 48), *(unsigned int *)(v3 + 504), a2, a3);
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
        DpiReleaseCoreSyncAccessSafe(a1, 1, v12);
        v4 = 0;
      }
    }
    v9 = (_KEVENT *)(v3 + 984);
    if ( a2 == 1 )
    {
      KeClearEvent(v9);
      KeSetEvent((PRKEVENT)(v3 + 1008), 0, 0);
    }
    else
    {
      KeSetEvent(v9, 0, 0);
      KeClearEvent((PRKEVENT)(v3 + 1008));
    }
  }
  return (unsigned int)v4;
}
