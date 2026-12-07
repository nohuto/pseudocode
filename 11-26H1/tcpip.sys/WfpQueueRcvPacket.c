/*
 * XREFs of WfpQueueRcvPacket
 * Callers:
 *     IppInspectLocalPacketsIn
 * Callees:
 *     LwEnqueueEx
 *     NetioRetreatNetBuffer
 *     WfpCreateAndInsertOrderEntry
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
  _WORD *v9; // rdi
  _NET_BUFFER *v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // r15d
  int NetioCloneNetBufferList; // eax
  __int64 v17; // rcx
  const char *v18; // rdx
  __int64 inserted; // rbx
  _QWORD *v20; // rdi
  int v21; // eax
  __int64 v22; // rax
  USHORT CurrentNodeNumber; // ax
  _WORD *v25; // [rsp+98h] [rbp+60h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  v25 = 0LL;
  a7 = 0LL;
  v13 = *(_NET_BUFFER **)(a6 + 8);
  ++dword_140233F74;
  v14 = *(_QWORD *)(qword_140233F68 + 8LL * KeGetCurrentNodeNumber());
  v15 = (unsigned int)(*(_DWORD *)(v14 + 17412) + 1) < 0x80 ? *(_DWORD *)(v14 + 17412) + 1 : 0;
  *(_DWORD *)(v14 + 17412) = v15;
  NetioCloneNetBufferList = NetioRetreatNetBuffer(v13, a8, 0);
  if ( NetioCloneNetBufferList )
  {
    v18 = "NetioRetreatNetBuffer";
    goto LABEL_5;
  }
  NetioCloneNetBufferList = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, (__int64)&netBufferList);
  if ( NetioCloneNetBufferList )
  {
    v18 = "FwppAllocateNetioCloneNetBufferList";
LABEL_5:
    inserted = WfpReportSysErrorAsNtStatus(v17, v18, NetioCloneNetBufferList);
    if ( !inserted )
    {
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  inserted = WfpPoolAllocNonPaged(0x30uLL, 'qpwF', &v25);
  if ( !inserted )
  {
    inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7);
    if ( !inserted )
    {
      v20 = v25;
      if ( a1 == 41 )
      {
        v25[12] = 23;
      }
      else
      {
        v25[12] = 2;
      }
      v20[2] = netBufferList;
      v21 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *((_DWORD *)v20 + 7) = v21;
      v22 = a7;
      *((_DWORD *)v20 + 8) = a3;
      v20[5] = v22;
      *((_DWORD *)v20 + 2) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueueEx((_QWORD **)(*(_QWORD *)(qword_140233F68 + 8LL * CurrentNodeNumber) + 136LL * v15), v20, 1);
      goto LABEL_16;
    }
  }
  v9 = v25;
LABEL_14:
  ++dword_140233F78;
  if ( v9 )
  {
    WfpNamedPoolFree('qpwF', (PVOID *)&v25);
  }
LABEL_16:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpQueueRcvPacket");
  }
  return inserted;
}
