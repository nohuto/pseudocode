/*
 * XREFs of PciCommitStateTransition @ 0x1C004C290
 * Callers:
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciBus_Stop @ 0x1C0047C00 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0047C40 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 Default; // rax
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-18h]

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  v7 = v3;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xEu, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a1, v7);
  result = (unsigned __int8)v3;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)v3;
  return result;
}
