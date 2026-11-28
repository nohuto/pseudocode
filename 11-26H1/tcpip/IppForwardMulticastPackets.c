/*
 * XREFs of IppForwardMulticastPackets @ 0x1400D83D4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppDispatchMfeQueuedPackets @ 0x140195D14 (IppDispatchMfeQueuedPackets.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppCreateMfeForPacket @ 0x1400D814C (IppCreateMfeForPacket.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppFindMfeUnderLock @ 0x1400D8DC0 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400D8E7C (IppDereferenceMfe.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D9194 (IppCreateCopyPacketForForwarding.c)
 *     IppIsMfeSetMemoryQuotaExceeded @ 0x140156E64 (IppIsMfeSetMemoryQuotaExceeded.c)
 *     IppCreateClonePacketForForwarding @ 0x140195C74 (IppCreateClonePacketForForwarding.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x140195DE8 (IppEnqueuePacketToMfeUnderLock.c)
 *     IppNotifyMfeChange @ 0x140196194 (IppNotifyMfeChange.c)
 *     IppRestartMfeTimer @ 0x140196430 (IppRestartMfeTimer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IppForwardMulticastPackets(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  int v5; // edi
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 MfeUnderLock; // rbx
  __int64 v11; // r13
  __int64 v12; // r13
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r13
  __int64 CopyPacketForForwarding; // rax
  __int64 *v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r12
  __int64 ClonePacketForForwarding; // r13
  __int64 v23; // r8
  __int64 v24; // [rsp+60h] [rbp-39h]
  __int64 Buf2; // [rsp+68h] [rbp-31h] BYREF
  __int64 v26; // [rsp+70h] [rbp-29h]
  __int64 v27; // [rsp+78h] [rbp-21h]
  int v28[2]; // [rsp+80h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-11h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+7h]
  char v32; // [rsp+108h] [rbp+6Fh]
  unsigned __int8 v34; // [rsp+118h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v32 = 0;
  v5 = 294;
  v6 = -536850433;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = *(_QWORD *)(a2 + 248);
  v24 = *(_QWORD *)(a2 + 264);
  Buf2 = 0xE0004FFF00000126uLL;
  v9 = *(_QWORD *)(a2 + 280);
  *(_QWORD *)v28 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = v8;
  v34 = *(_BYTE *)(v9 - (&Ipv4Global != (int *)v7) + 8);
  if ( v34 <= 1u )
  {
    v5 = 128;
    v6 = -536854208;
    goto LABEL_25;
  }
  if ( (*(int (__fastcall **)(__int64))(v7 + 168))(v8) < 3 )
  {
    v5 = 288;
    v6 = -536854207;
LABEL_25:
    IppLogPacketDiscard(
      *(unsigned __int16 *)(*(_QWORD *)v28 + 28LL),
      *(unsigned int *)(a2 + 44),
      v24,
      v8,
      v5,
      1,
      1,
      *(_QWORD *)(a2 + 8),
      a1,
      3,
      v6);
    return v32;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, v8, v24);
  v26 = MfeUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 24LL));
  v11 = *(_QWORD *)(v3 + 808);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 16), &LockHandle);
  while ( *(_DWORD *)(v11 + 24) )
    ;
  if ( MfeUnderLock )
  {
    if ( *(_QWORD *)MfeUnderLock != MfeUnderLock )
    {
      if ( !*(_DWORD *)(MfeUnderLock + 60) )
        IppRestartMfeTimer(MfeUnderLock);
      v12 = v24;
      goto LABEL_15;
    }
    IppDereferenceMfe(MfeUnderLock);
  }
  v12 = v24;
  v26 = IppFindMfeUnderLock(v3, v8, v24);
  MfeUnderLock = v26;
  if ( !v26 )
  {
    if ( (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
    {
      v5 = 289;
      v6 = -536854205;
    }
    else
    {
      if ( (int)IppCreateMfeForPacket(v3, v8, v24, a2) < 0 )
      {
        v5 = 264;
        v6 = -536854206;
      }
      IppNotifyMfeChange(v3, 0, a2, (_DWORD)a1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_24;
  }
LABEL_15:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *(_DWORD *)(MfeUnderLock + 60);
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        ++*(_DWORD *)(MfeUnderLock + 140);
        *(_QWORD *)(MfeUnderLock + 144) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
        IppDereferenceMfe(MfeUnderLock);
        v5 = 285;
        v6 = -536854201;
      }
      else
      {
        v5 = 284;
        v6 = -536854200;
      }
      goto LABEL_25;
    }
    v15 = *(_QWORD *)(v3 + 808);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16), &LockHandle);
    while ( *(_DWORD *)(v15 + 24) )
      ;
    if ( *(_QWORD *)MfeUnderLock == MfeUnderLock )
    {
      v5 = 284;
      v6 = -536854202;
    }
    else if ( *(_DWORD *)(MfeUnderLock + 112) >= 4u
           || (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
    {
      v5 = 289;
      v6 = -536854203;
    }
    else
    {
      CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a2, *(_QWORD *)(v3 + 40));
      if ( CopyPacketForForwarding )
      {
        IppEnqueuePacketToMfeUnderLock(MfeUnderLock, CopyPacketForForwarding);
      }
      else
      {
        v5 = 264;
        v6 = -536854204;
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    ++*(_DWORD *)(MfeUnderLock + 140);
    if ( a1[2] != *(_DWORD *)(MfeUnderLock + 40) )
    {
      ++*(_DWORD *)(MfeUnderLock + 152);
      IppNotifyMfeChange(v3, 2, a2, (_DWORD)a1);
      IppDereferenceMfe(MfeUnderLock);
      v5 = 284;
      v6 = -536854199;
      goto LABEL_25;
    }
    *(_QWORD *)(MfeUnderLock + 144) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
    v18 = *(__int64 **)(MfeUnderLock + 96);
    v30 = MfeUnderLock + 96;
    if ( v18 != (__int64 *)(MfeUnderLock + 96) )
    {
      v19 = *(_QWORD *)v28;
      v20 = v8;
      do
      {
        v21 = *(_QWORD *)(v18[2] + 8);
        if ( v34 > *(_BYTE *)(v21 + 449) )
        {
          ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, v19);
          if ( ClonePacketForForwarding )
          {
            IppReferenceNeighborEx(v18[2], 1);
            v23 = v18[2];
            *(_BYTE *)(ClonePacketForForwarding + 184) |= 0x80u;
            *(_QWORD *)(ClonePacketForForwarding + 216) = v23;
            if ( IppForwardPackets(
                   v19,
                   (__int64)a1,
                   *(_QWORD *)(v23 + 8),
                   ClonePacketForForwarding,
                   v23,
                   0,
                   0,
                   (int *)&Buf2,
                   (_DWORD *)&Buf2 + 1) )
            {
              ++*((_DWORD *)v18 + 6);
              v32 = 1;
              **(_QWORD **)(a3 + 8) = ClonePacketForForwarding;
              *(_QWORD *)(a3 + 8) = ClonePacketForForwarding;
            }
            else
            {
              IppLogPacketDiscard(
                *(unsigned __int16 *)(v19 + 28),
                *(unsigned int *)(a2 + 44),
                v24,
                v20,
                Buf2,
                1,
                0,
                *(_QWORD *)(ClonePacketForForwarding + 8),
                v21,
                3,
                -536854196);
              IppCompleteAndFreePacketList((_QWORD *)ClonePacketForForwarding, 0);
            }
            v12 = v24;
          }
          else
          {
            v12 = v24;
            IppLogPacketDiscard(
              *(unsigned __int16 *)(v19 + 28),
              *(unsigned int *)(a2 + 44),
              v24,
              v20,
              264,
              1,
              0,
              *(_QWORD *)(a2 + 8),
              v21,
              3,
              -536854197);
          }
        }
        else
        {
          IppLogPacketDiscard(
            *(unsigned __int16 *)(v19 + 28),
            *(unsigned int *)(a2 + 44),
            v12,
            v20,
            128,
            1,
            0,
            *(_QWORD *)(a2 + 8),
            v21,
            3,
            -536854198);
        }
        v18 = (__int64 *)*v18;
      }
      while ( v18 != (__int64 *)v30 );
      MfeUnderLock = v26;
      v6 = -536850433;
      v8 = v27;
    }
    v5 = 294;
  }
  IppDereferenceMfe(MfeUnderLock);
LABEL_24:
  if ( v5 != 294 )
    goto LABEL_25;
  return v32;
}
