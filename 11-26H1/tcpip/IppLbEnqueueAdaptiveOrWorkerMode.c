/*
 * XREFs of IppLbEnqueueAdaptiveOrWorkerMode @ 0x140075DF8
 * Callers:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppLbEnqueueAdaptiveOrWorkerMode(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v10; // rbx
  struct _IO_WORKITEM *v11; // r14
  KIRQL v12; // al
  KIRQL v13; // si
  _QWORD *v14; // rcx
  __int128 Parameter; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]

  v4 = *(unsigned __int8 *)(a1 + 19733);
  v16 = 0LL;
  v6 = a4 % v4;
  v7 = *(_QWORD *)(a1 + 20192);
  Parameter = 0LL;
  v10 = *(_QWORD *)(v7 + 8 * v6);
  v11 = *(struct _IO_WORKITEM **)(*(_QWORD *)(a1 + 20200) + 8LL * (unsigned int)v6);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
  v13 = v12;
  v14 = *(_QWORD **)a2;
  if ( *(_DWORD *)(v10 + 24) <= *(_DWORD *)(a1 + 19740) )
  {
    if ( v14 )
    {
      **(_QWORD **)(v10 + 16) = v14;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(a2 + 8);
    }
    *(_DWORD *)(v10 + 24) += a3;
    if ( !*(_BYTE *)(v10 + 28) )
    {
      if ( *(_DWORD *)(a1 + 19736) == 1 )
      {
        IoQueueWorkItem(v11, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v10);
        *(_BYTE *)(v10 + 28) |= 2u;
      }
      else
      {
        *(_BYTE *)(v10 + 28) = 1;
        *(_QWORD *)&Parameter = v10;
        *((_QWORD *)&Parameter + 1) = v11;
        LOBYTE(v16) = v12;
        KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
          &Parameter,
          0x4800uLL,
          0,
          *(PVOID *)(v10 + 32));
        *(_BYTE *)(v10 + 28) &= ~1u;
      }
    }
  }
  else
  {
    IppCompleteAndFreePacketList(v14, 1u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v10, v13);
}
