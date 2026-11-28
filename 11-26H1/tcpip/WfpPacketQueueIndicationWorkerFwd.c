/*
 * XREFs of WfpPacketQueueIndicationWorkerFwd @ 0x140171234
 * Callers:
 *     WfpPacketQueueIndicationWorker @ 0x140171210 (WfpPacketQueueIndicationWorker.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WfpFirePacketQueueDiagEvent @ 0x140171014 (WfpFirePacketQueueDiagEvent.c)
 */

int __fastcall WfpPacketQueueIndicationWorkerFwd(void *a1, __int64 a2)
{
  HANDLE v2; // rcx
  IF_INDEX interfaceIndex; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  IF_INDEX subInterfaceIndex; // [rsp+28h] [rbp-30h]
  NET_BUFFER_LIST *v9; // [rsp+30h] [rbp-28h]
  PVOID v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  v2 = qword_140233F38;
  if ( *(_WORD *)(a2 + 24) == 2 )
    v2 = qword_140233F28;
  v9 = *(NET_BUFFER_LIST **)(a2 + 16);
  subInterfaceIndex = *(_DWORD *)(a2 + 32);
  interfaceIndex = *(_DWORD *)(a2 + 28);
  v10 = (PVOID)a2;
  LODWORD(v5) = FwpsInjectNetworkReceiveAsync0(
                  v2,
                  0LL,
                  0,
                  DEFAULT_COMPARTMENT_ID,
                  interfaceIndex,
                  subInterfaceIndex,
                  v9,
                  WfpQueueInjectionComplete,
                  (HANDLE)a2);
  if ( (_DWORD)v5 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v6, (int)"FwpsInjectNetworkReceiveAsync0", v5);
    if ( v5 )
    {
      WfpFirePacketQueueDiagEvent(0LL, *(_WORD *)(a2 + 24), *(_QWORD *)(a2 + 16), v5);
      FwpsFreeCloneNetBufferList0(*(NET_BUFFER_LIST **)(a2 + 16), 0);
      LODWORD(v5) = WfpNamedPoolFree(0x71707746u, &v10);
      ++dword_140233F7C;
    }
  }
  else
  {
    ++dword_140233F70;
  }
  return v5;
}
