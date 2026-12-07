/*
 * XREFs of VidSchiSubmitHwPagingCommand
 * Callers:
 *     VidSchSubmitPagingCommand
 * Callees:
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSubmitCommandPacketToHwQueue
 */

void __fastcall VidSchiSubmitHwPagingCommand(__int64 a1, __int128 *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *HwQueuePacket; // rax
  __int128 v7; // xmm0
  _QWORD *v8; // r8
  __int128 v9; // xmm1
  __int64 v10; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0

  v3 = VidSchiSchedulerNodeToDriverEngine(a1, *((_DWORD *)a2 + 17));
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 344) + 8LL * v3);
  HwQueuePacket = VidSchiAllocateHwQueuePacket(v5, 1);
  v7 = *a2;
  v8 = HwQueuePacket;
  v9 = a2[1];
  *(_DWORD *)HwQueuePacket = 895576406;
  *((_DWORD *)HwQueuePacket + 12) = 8;
  HwQueuePacket[7] = SharedUserData.TickCountQuad;
  v10 = *(_QWORD *)a2;
  *((_DWORD *)v8 + 13) = 2;
  v8[12] = v5;
  CurrentThread = KeGetCurrentThread();
  *(_OWORD *)(v8 + 35) = v7;
  v8[13] = CurrentThread;
  v12 = a2[2];
  *(_OWORD *)(v8 + 37) = v9;
  v8[9] = v10;
  v13 = a2[3];
  *(_OWORD *)(v8 + 39) = v12;
  v14 = a2[4];
  *(_OWORD *)(v8 + 41) = v13;
  *(_OWORD *)(v8 + 43) = v14;
  VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)v8);
}
