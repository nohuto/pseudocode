/*
 * XREFs of PciBus_DeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     PciLocalDeviceUsage
 */

__int64 __fastcall PciBus_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // r10
  POHANDLE v7; // rcx

  v4 = PciLocalDeviceUsage((volatile signed __int32 *)(a3 + 12), *(_DWORD *)(a2 + 16), *(_BYTE *)(a2 + 8));
  if ( v4 >= 0 && *(_DWORD *)(v5 + 16) == 3 )
  {
    if ( *(_BYTE *)(v5 + 8) )
    {
      v7 = *(POHANDLE *)(a3 + 1232);
      if ( v7 )
      {
        if ( (*(_QWORD *)(a3 + 1112) & 0x400000000LL) == 0 )
        {
          PoFxRegisterCrashdumpDevice(v7);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1112), 0x400000000uLL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
