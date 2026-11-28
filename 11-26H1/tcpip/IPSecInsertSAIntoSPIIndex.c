/*
 * XREFs of IPSecInsertSAIntoSPIIndex @ 0x14027DDDC
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WfpTraceActivityIdStart @ 0x140156508 (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityId @ 0x1401C49B0 (WfpTransferActivityId.c)
 *     IPSecInsertInHashTable @ 0x14027DE88 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecInsertSAIntoSPIIndex(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a1 + 216);
  v2 = IPSecInsertInHashTable(&v9, a1 + 88, qword_140230B00);
  v6 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, (int)"IPSecInsertSAIntoSPIIndex", 741);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids, v9);
    }
    v8 = v9;
    *(_DWORD *)(a1 + 112) |= 1u;
    WfpTraceActivityIdStart(v8, v3, v4, v5);
    WfpTransferActivityId(a1, v9);
  }
  return v6;
}
