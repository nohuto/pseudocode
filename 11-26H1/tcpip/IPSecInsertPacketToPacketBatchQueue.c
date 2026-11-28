/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x14019B970
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     LwEnqueueEx @ 0x140171EFC (LwEnqueueEx.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x14019A27C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x14019B620 (IPSecInitializePacketBatchQueue.c)
 *     IPSecUninitializePacketBatchQueue @ 0x14019BB2C (IPSecUninitializePacketBatchQueue.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1401A0184 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecReleaseLockSa @ 0x140280194 (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x140280D10 (IPSecAcquireLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 updated; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  char v16; // [rsp+80h] [rbp+38h] BYREF

  updated = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v16 = 0;
  if ( *(_BYTE *)(a1 + 1056) )
  {
    IPSecAcquireLockSa(a1, &v14);
    if ( *(_BYTE *)(a1 + 1056) )
    {
      if ( *(_QWORD *)(a1 + 976) )
        IPSecUninitializePacketBatchQueue(a1);
      *(_BYTE *)(a1 + 1056) = 0;
    }
LABEL_11:
    IPSecReleaseLockSa(v11, &v14);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1052) )
  {
    updated = IPSecOptionalUpdateSaCpuSchedule(a1, &v16);
    if ( !updated )
    {
      if ( v16 )
      {
        IPSecAcquireLockSa(a1, &v14);
        if ( *(_QWORD *)(a1 + 976) )
          IPSecUninitializePacketBatchQueue(a1);
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  if ( !*(_QWORD *)(a1 + 976) )
  {
    IPSecAcquireLockSa(a1, &v14);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      updated = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( updated )
      {
        IPSecReleaseLockSa(v12, &v14);
        goto LABEL_18;
      }
    }
    IPSecReleaseLockSa(v12, &v14);
  }
  LwEnqueueEx(**(_QWORD ****)(a1 + 976), a2, a5);
LABEL_18:
  if ( !a6 )
    IPsecProcessAllBatchingQueuesForCurrentProcessor();
  if ( updated )
    WfpReportErrorIPSec(updated, (int)"IPSecInsertPacketToPacketBatchQueue", 5985);
  return updated;
}
