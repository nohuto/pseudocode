/*
 * XREFs of PciProbeForRequirements @ 0x1C0004420
 * Callers:
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     ExpressPortObffEnable @ 0x1C0004830 (ExpressPortObffEnable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C00185C8 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  PciDisconnectDevice();
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1448))(a1, a1 + 424);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
    v5 = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
      v5,
      v6);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a1 + 62,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  *(_WORD *)(a1 + 62) = 0;
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 238) )
      PciEnableSriovDecodes(a1);
    ExpressPortObffEnable(*(_QWORD *)(a1 + 136));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x400uLL);
  return v2;
}
