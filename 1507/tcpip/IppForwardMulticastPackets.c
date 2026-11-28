/*
 * XREFs of IppForwardMulticastPackets @ 0x1C01691F4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0168FC0 (IppDispatchMfeQueuedPackets.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0168CF4 (IppCreateClonePacketForForwarding.c)
 *     IppCreateMfeForPacket @ 0x1C0168ED4 (IppCreateMfeForPacket.c)
 *     IppDereferenceMfe @ 0x1C0168FA0 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C0169088 (IppEnqueuePacketToMfeUnderLock.c)
 *     IppFindMfeUnderLock @ 0x1C0169140 (IppFindMfeUnderLock.c)
 *     IppIsMfeSetMemoryQuotaExceeded @ 0x1C0169780 (IppIsMfeSetMemoryQuotaExceeded.c)
 *     IppMulticastForwardingTrace @ 0x1C01697D8 (IppMulticastForwardingTrace.c)
 *     IppNotifyMfeChange @ 0x1C0169868 (IppNotifyMfeChange.c)
 *     IppRestartMfeTimer @ 0x1C0169BDC (IppRestartMfeTimer.c)
 */

char __fastcall IppForwardMulticastPackets(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  const void *v5; // r12
  const char *v6; // r15
  __int64 v8; // rax
  __int64 v9; // r13
  unsigned __int8 v10; // bp
  volatile signed __int32 *MfeUnderLock; // rbx
  int v12; // ecx
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rcx
  char *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r8
  char *ClonePacketForForwarding; // rax
  volatile signed __int32 *v20; // [rsp+40h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int8 v22; // [rsp+C0h] [rbp+8h]
  char v23; // [rsp+C8h] [rbp+10h]
  int v25; // [rsp+D8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = (const void *)a2[32];
  v6 = (const char *)a2[30];
  v8 = a2[34];
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v23 = 0;
  if ( (int *)v9 == &Ipv4Global )
    v10 = *(_BYTE *)(v8 + 8);
  else
    v10 = *(_BYTE *)(v8 + 7);
  v22 = v10;
  if ( v10 <= 1u || (*(int (__fastcall **)(const char *))(v9 + 168))(v6) < 3 )
    return 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, v6, v5);
  v20 = MfeUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 24LL));
  RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v3 + 712) + 16LL, &LockHandle);
  if ( !MfeUnderLock )
    goto LABEL_42;
  if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
  {
    IppDereferenceMfe((__int64)MfeUnderLock);
    MfeUnderLock = 0LL;
    v20 = 0LL;
  }
  else if ( !*((_DWORD *)MfeUnderLock + 15) )
  {
    IppRestartMfeTimer(MfeUnderLock);
  }
  if ( !MfeUnderLock )
  {
LABEL_42:
    v20 = IppFindMfeUnderLock(v3, v6, v5);
    MfeUnderLock = v20;
    if ( !v20 )
    {
      if ( !(unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
      {
        IppCreateMfeForPacket(v3, (__int64)v6, (__int64)v5, (__int64)a2);
        IppNotifyMfeChange(*(_QWORD *)(v3 + 120), 0, (_DWORD)a2, a1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return 0;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 = *((_DWORD *)MfeUnderLock + 15) - 1;
  if ( *((_DWORD *)MfeUnderLock + 15) == 1 )
  {
    RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v3 + 712) + 16LL, &LockHandle);
    if ( *(volatile signed __int32 **)MfeUnderLock != MfeUnderLock
      && *((_DWORD *)MfeUnderLock + 28) < 4u
      && !(unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
    {
      ClonePacketForForwarding = IppCreateClonePacketForForwarding((__int64)a2, *(int **)(v3 + 120));
      if ( ClonePacketForForwarding )
        IppEnqueuePacketToMfeUnderLock((__int64)MfeUnderLock, (__int64)ClonePacketForForwarding);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_38;
  }
  ++*((_DWORD *)MfeUnderLock + 35);
  if ( v12 == 1 )
  {
    *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 8) != *((_DWORD *)MfeUnderLock + 10) )
  {
    ++*((_DWORD *)MfeUnderLock + 38);
    IppNotifyMfeChange(*(_QWORD *)(v3 + 120), 2, (_DWORD)a2, a1);
LABEL_38:
    IppDereferenceMfe((__int64)MfeUnderLock);
    return 0;
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)MfeUnderLock + 12);
  *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
  if ( v13 != MfeUnderLock + 24 )
  {
    do
    {
      v14 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 8LL);
      if ( v10 > *(_BYTE *)(v14 + 449) )
      {
        v15 = IppCreateClonePacketForForwarding((__int64)a2, (int *)v9);
        v16 = (__int64)v15;
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v13 + 2) + 4LL));
          v17 = *((_QWORD *)v13 + 2);
          v15[176] |= 0x80u;
          *((_QWORD *)v15 + 26) = v17;
          if ( IppForwardPackets(v9, (unsigned int *)a1, *(_QWORD *)(v17 + 8), (__int64)v15, v17, 0, 0, &v25) )
          {
            ++*((_DWORD *)v13 + 6);
            v23 = 1;
            **(_QWORD **)(a3 + 8) = v16;
            *(_QWORD *)(a3 + 8) = v16;
          }
          else
          {
            IppCompleteAndFreePacketList(v16, 0LL);
          }
        }
        v10 = v22;
      }
      else
      {
        IppMulticastForwardingTrace(v14, v9, *(_DWORD *)(a1 + 8), (_DWORD)v6, (__int64)v5);
      }
      v13 = *(volatile signed __int32 **)v13;
    }
    while ( v13 != MfeUnderLock + 24 );
    MfeUnderLock = v20;
  }
  IppDereferenceMfe((__int64)MfeUnderLock);
  return v23;
}
