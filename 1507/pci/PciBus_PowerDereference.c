/*
 * XREFs of PciBus_PowerDereference @ 0x1C0002650
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x1C000DE6C (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000DF00 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C000E1D0 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000E62C (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C00108C0 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0010980 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0010AF0 (PciDevice_SetPower.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C00115A0 (PciPowerUpDeviceTimerDpc.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0015EF0 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C002F7F0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0037740 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  __int64 result; // rax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  char v8; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v8 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 90), a2, 5, 21, (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 136], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 89);
    result = (unsigned int)(v6 - 1);
    if ( v7 )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(v7, 0LL, 2LL);
      }
      else if ( !(_DWORD)result )
      {
        return PoFxSetDeviceIdleTimeout(v7, 0LL);
      }
    }
    else
    {
      LOBYTE(v4) = 4;
      return WPP_RECORDER_SF_(
               *((_QWORD *)a1 + 90),
               v4,
               5,
               22,
               (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids);
    }
  }
  return result;
}
