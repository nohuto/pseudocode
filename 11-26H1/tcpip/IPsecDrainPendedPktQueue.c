/*
 * XREFs of IPsecDrainPendedPktQueue @ 0x14027587C
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecDrainPendedPktQueue(unsigned int a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = (_QWORD *)(a2 + 480);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = *(_QWORD **)(a2 + 488);
    if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
      __fastfail(3u);
    *(_QWORD *)(a2 + 488) = v6;
    *v6 = v4;
    --*(_DWORD *)(a2 + 472);
    IPSecUnPendPacket(a1, v5, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
