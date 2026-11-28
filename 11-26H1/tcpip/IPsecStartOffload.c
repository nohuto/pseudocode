/*
 * XREFs of IPsecStartOffload @ 0x14019BFF8
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPsecStartOffload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0LL;
  IPSecRefSa(a1, a1);
  IPSecRefSa(v6, a2);
  v8 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, &v15);
  if ( v8 )
    goto LABEL_6;
  v9 = v15;
  *(_QWORD *)(v15 + 8) = a2;
  *(_QWORD *)v9 = a1;
  v10 = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(v9 + 16) = v10;
  if ( v10 == 4 )
    *(_DWORD *)(v9 + 20) = *(_DWORD *)(a3 + 116);
  else
    *(_OWORD *)(v9 + 24) = *(_OWORD *)(a3 + 116);
  result = IPSecAllocateAndQueueWorkItem(IPsecStartOffloadWorker);
  v8 = result;
  if ( result )
  {
LABEL_6:
    IPSecDeRefSa(v7, &v13);
    IPSecDeRefSa(v12, &v14);
    WfpReportErrorIPSec(v8, (int)"IPsecStartOffload", 1178);
    return v8;
  }
  return result;
}
