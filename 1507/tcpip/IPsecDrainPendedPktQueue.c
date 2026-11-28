/*
 * XREFs of IPsecDrainPendedPktQueue @ 0x1C01F7628
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C01F66C8 (IPSecPendOrCopyPacket.c)
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecDrainPendedPktQueue(unsigned int a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
  v4 = (_QWORD *)(a2 + 440);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = *(_QWORD **)(a2 + 448);
    v6 = (_QWORD *)v5[1];
    if ( (_QWORD *)*v5 != v4 || (_QWORD *)*v6 != v5 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 448) = v6;
    *v6 = v4;
    --*(_DWORD *)(a2 + 432);
    IPSecUnPendPacket(a1, (__int64)v5, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
