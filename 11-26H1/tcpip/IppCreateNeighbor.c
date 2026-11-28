/*
 * XREFs of IppCreateNeighbor @ 0x14008C97C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x140022F00 (IppCreateAndInitializeNeighbor.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateNeighbor(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 Pool2; // rax
  __int64 v5; // r8
  __int64 v6; // rbx

  v2 = 1651389513LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_WORD *)(v3 + 28) != 2 )
    v2 = 1651390025LL;
  Pool2 = ExAllocatePool2(72LL, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL) + 200LL, v2);
  v6 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1701736521;
    *(_QWORD *)(Pool2 + 8) = a1;
    TtInitializeTimer(Pool2 + 112);
    *(_QWORD *)(v6 + 160) = v6 + 152;
    *(_QWORD *)(v6 + 152) = v6 + 152;
    *(_DWORD *)(v6 + 28) = 7;
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"neighbor (IPNG)");
  }
  return v6;
}
