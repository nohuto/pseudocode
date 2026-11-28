/*
 * XREFs of WfpQueueRcvPacket @ 0x140075F24
 * Callers:
 *     IppInspectLocalPacketsIn @ 0x1400779B0 (IppInspectLocalPacketsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WfpCreateAndInsertOrderEntry @ 0x140170DCC (WfpCreateAndInsertOrderEntry.c)
 *     LwEnqueueEx @ 0x140171EFC (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        NET_BUFFER_LIST *netBufferList,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // r14
  __int64 v9; // rdi
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // r15d
  NDIS_STATUS v16; // eax
  __int64 v17; // rcx
  const char *v18; // rdx
  __int64 inserted; // rbx
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rax
  USHORT CurrentNodeNumber; // ax
  __int64 v25; // [rsp+98h] [rbp+60h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  v25 = 0LL;
  a7 = 0LL;
  v13 = *(struct _NET_BUFFER **)(a6 + 8);
  ++dword_140233F74;
  v14 = *(_QWORD *)(qword_140233F68 + 8LL * KeGetCurrentNodeNumber());
  v15 = (unsigned int)(*(_DWORD *)(v14 + 17412) + 1) < 0x80 ? *(_DWORD *)(v14 + 17412) + 1 : 0;
  *(_DWORD *)(v14 + 17412) = v15;
  v16 = NetioRetreatNetBuffer(v13, a8, 0);
  if ( v16 )
  {
    v18 = "NetioRetreatNetBuffer";
    goto LABEL_5;
  }
  v16 = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, &netBufferList);
  if ( v16 )
  {
    v18 = "FwppAllocateNetioCloneNetBufferList";
LABEL_5:
    inserted = WfpReportSysErrorAsNtStatus(v17, (int)v18, v16);
    if ( !inserted )
      goto LABEL_16;
    goto LABEL_14;
  }
  inserted = WfpPoolAllocNonPaged(48LL, 1903195974LL, &v25);
  if ( !inserted )
  {
    inserted = WfpCreateAndInsertOrderEntry(netBufferList, &a7);
    if ( !inserted )
    {
      v20 = v25;
      if ( a1 == 41 )
        *(_WORD *)(v25 + 24) = 23;
      else
        *(_WORD *)(v25 + 24) = 2;
      *(_QWORD *)(v20 + 16) = netBufferList;
      v21 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *(_DWORD *)(v20 + 28) = v21;
      v22 = a7;
      *(_DWORD *)(v20 + 32) = a3;
      *(_QWORD *)(v20 + 40) = v22;
      *(_DWORD *)(v20 + 8) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueueEx((PVOID)(*(_QWORD *)(qword_140233F68 + 8LL * CurrentNodeNumber) + 136LL * v15));
      goto LABEL_16;
    }
  }
  v9 = v25;
LABEL_14:
  ++dword_140233F78;
  if ( v9 )
    WfpNamedPoolFree(0x71707746u);
LABEL_16:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( inserted )
    WfpReportError(inserted, "WfpQueueRcvPacket");
  return inserted;
}
