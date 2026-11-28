/*
 * XREFs of PciBeginStateTransition @ 0x1C002FD68
 * Callers:
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciBus_Start @ 0x1C002C010 (PciBus_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     PciBus_QueryRemove @ 0x1C0047AE0 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C0047AF0 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0047C40 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C00484B0 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C0048510 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0017A88 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 Default; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // ebp
  unsigned __int16 v10; // r9
  int v11; // [rsp+20h] [rbp-28h]

  v3 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a1, v3);
  v6 = *(int *)(a1 + 4);
  v7 = v6 + 6 * v3;
  v8 = PnpStateTransitionArray[v7];
  if ( v8 >= 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v3;
  if ( v8 == -1073741271 )
  {
    v10 = 11;
LABEL_12:
    WPP_RECORDER_SF_LL(Default, v7, v6, v10, v11);
    goto LABEL_8;
  }
  if ( v8 == -1073741808 )
  {
    v10 = 12;
    goto LABEL_12;
  }
LABEL_8:
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_d(Default, v7, 2, 13, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, v8);
  return (unsigned int)v8;
}
