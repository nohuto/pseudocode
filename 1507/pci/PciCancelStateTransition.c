/*
 * XREFs of PciCancelStateTransition @ 0x1C002DB88
 * Callers:
 *     PciBus_Start @ 0x1C002C010 (PciBus_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciBus_CancelRemove @ 0x1C0047A70 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0047A90 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C00483D0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C00483F0 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 Default; // rdi
  int v6; // edx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-18h]

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  v9 = v3;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xFu, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a1, v9);
  v7 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v7 )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(Default, v6, 2, 16, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v7;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(Default, v6, 2, 17, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids);
    return 0LL;
  }
}
