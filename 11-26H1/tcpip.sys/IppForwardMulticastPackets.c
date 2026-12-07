/*
 * XREFs of IppForwardMulticastPackets
 * Callers:
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 * Callees:
 *     _guard_dispatch_icall
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateMfeForPacket
 *     IppDereferenceMfe
 *     IppEnqueuePacketToMfeUnderLock
 *     IppFindMfeUnderLock
 *     IppForwardPackets
 *     IppIsMfeSetMemoryQuotaExceeded
 *     IppLogPacketDiscard
 *     IppNotifyMfeChange
 *     IppReferenceNeighborEx
 *     IppRestartMfeTimer
 *     RtlAcquireReadLockAtDpcLevel
 */

char __fastcall IppForwardMulticastPackets(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  int v5; // edi
  int v6; // esi
  __int64 v7; // rdx
  unsigned int *v8; // r12
  __int64 v9; // rax
  __int64 **MfeUnderLock; // rbx
  __int64 v11; // r13
  unsigned int *v12; // r13
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r13
  char *CopyPacketForForwarding; // rax
  __int64 *v18; // r15
  __int64 v19; // rbx
  unsigned int *v20; // rsi
  __int64 v21; // r12
  char *ClonePacketForForwarding; // r13
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-79h]
  unsigned int *v25; // [rsp+60h] [rbp-39h]
  __int64 Buf2; // [rsp+68h] [rbp-31h] BYREF
  __int64 **v27; // [rsp+70h] [rbp-29h]
  unsigned int *v28; // [rsp+78h] [rbp-21h]
  int v29[2]; // [rsp+80h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-11h] BYREF
  __int64 **v31; // [rsp+A0h] [rbp+7h]
  char v33; // [rsp+108h] [rbp+6Fh]
  unsigned __int8 v35; // [rsp+118h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v33 = 0;
  v5 = 294;
  v6 = -536850433;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = *(unsigned int **)(a2 + 248);
  v25 = *(unsigned int **)(a2 + 264);
  Buf2 = 0xE0004FFF00000126uLL;
  v9 = *(_QWORD *)(a2 + 280);
  *(_QWORD *)v29 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = v8;
  v35 = *(_BYTE *)(v9 - (&Ipv4Global != (int *)v7) + 8);
  if ( v35 <= 1u )
  {
    v5 = 128;
    v6 = -536854208;
    goto LABEL_25;
  }
  if ( (*(int (__fastcall **)(unsigned int *))(v7 + 168))(v8) < 3 )
  {
    v5 = 288;
    v6 = -536854207;
LABEL_25:
    IppLogPacketDiscard(
      *(_WORD *)(*(_QWORD *)v29 + 28LL),
      *(_DWORD *)(a2 + 44),
      v25,
      v8,
      v5,
      1,
      1,
      *(_QWORD *)(a2 + 8),
      a1,
      3u,
      v6);
    return v33;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, (const char *)v8, v25);
  v27 = MfeUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 24LL));
  v11 = *(_QWORD *)(v3 + 808);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 16), &LockHandle);
  while ( *(_DWORD *)(v11 + 24) )
  {
    ;
  }
  if ( MfeUnderLock )
  {
    if ( *MfeUnderLock != (__int64 *)MfeUnderLock )
    {
      if ( !*((_DWORD *)MfeUnderLock + 15) )
      {
        IppRestartMfeTimer((__int64)MfeUnderLock);
      }
      v12 = v25;
      goto LABEL_15;
    }
    IppDereferenceMfe((__int64)MfeUnderLock);
  }
  v12 = v25;
  v27 = IppFindMfeUnderLock(v3, (const char *)v8, v25);
  MfeUnderLock = v27;
  if ( !v27 )
  {
    if ( IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
    {
      v5 = 289;
      v6 = -536854205;
    }
    else
    {
      if ( (int)IppCreateMfeForPacket(v3, v8, v25, a2) < 0 )
      {
        v5 = 264;
        v6 = -536854206;
      }
      IppNotifyMfeChange(v3, 0, a2, (__int64)a1, v24, 0, 0LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_24;
  }
LABEL_15:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *((_DWORD *)MfeUnderLock + 15);
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        ++*((_DWORD *)MfeUnderLock + 35);
        MfeUnderLock[18] = (__int64 *)((char *)MfeUnderLock[18]
                                     + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL));
        IppDereferenceMfe((__int64)MfeUnderLock);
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
    {
      ;
    }
    if ( *MfeUnderLock == (__int64 *)MfeUnderLock )
    {
      v5 = 284;
      v6 = -536854202;
    }
    else if ( *((_DWORD *)MfeUnderLock + 28) >= 4u || IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
    {
      v5 = 289;
      v6 = -536854203;
    }
    else
    {
      CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a2, *(int **)(v3 + 40));
      if ( CopyPacketForForwarding )
      {
        IppEnqueuePacketToMfeUnderLock((__int64)MfeUnderLock, (__int64)CopyPacketForForwarding);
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
    ++*((_DWORD *)MfeUnderLock + 35);
    if ( a1[2] != *((_DWORD *)MfeUnderLock + 10) )
    {
      ++*((_DWORD *)MfeUnderLock + 38);
      IppNotifyMfeChange(v3, 2, a2, (__int64)a1, v24, 0, 0LL);
      IppDereferenceMfe((__int64)MfeUnderLock);
      v5 = 284;
      v6 = -536854199;
      goto LABEL_25;
    }
    MfeUnderLock[18] = (__int64 *)((char *)MfeUnderLock[18]
                                 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL));
    v18 = MfeUnderLock[12];
    v31 = MfeUnderLock + 12;
    if ( v18 != (__int64 *)(MfeUnderLock + 12) )
    {
      v19 = *(_QWORD *)v29;
      v20 = v8;
      do
      {
        v21 = *(_QWORD *)(v18[2] + 8);
        if ( v35 > *(_BYTE *)(v21 + 449) )
        {
          ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, (int *)v19);
          if ( ClonePacketForForwarding )
          {
            IppReferenceNeighborEx(v18[2], 1);
            v23 = v18[2];
            ClonePacketForForwarding[184] |= 0x80u;
            *((_QWORD *)ClonePacketForForwarding + 27) = v23;
            if ( IppForwardPackets(
                   v19,
                   (__int64)a1,
                   *(_QWORD *)(v23 + 8),
                   (__int64)ClonePacketForForwarding,
                   v23,
                   0,
                   0,
                   (int *)&Buf2,
                   (_DWORD *)&Buf2 + 1) )
            {
              ++*((_DWORD *)v18 + 6);
              v33 = 1;
              **(_QWORD **)(a3 + 8) = ClonePacketForForwarding;
              *(_QWORD *)(a3 + 8) = ClonePacketForForwarding;
            }
            else
            {
              IppLogPacketDiscard(
                *(_WORD *)(v19 + 28),
                *(_DWORD *)(a2 + 44),
                v25,
                v20,
                Buf2,
                1,
                0,
                *((_QWORD *)ClonePacketForForwarding + 1),
                (_DWORD *)v21,
                3u,
                -536854196);
              IppCompleteAndFreePacketList(ClonePacketForForwarding, 0);
            }
            v12 = v25;
          }
          else
          {
            v12 = v25;
            IppLogPacketDiscard(
              *(_WORD *)(v19 + 28),
              *(_DWORD *)(a2 + 44),
              v25,
              v20,
              264,
              1,
              0,
              *(_QWORD *)(a2 + 8),
              (_DWORD *)v21,
              3u,
              -536854197);
          }
        }
        else
        {
          IppLogPacketDiscard(
            *(_WORD *)(v19 + 28),
            *(_DWORD *)(a2 + 44),
            v12,
            v20,
            128,
            1,
            0,
            *(_QWORD *)(a2 + 8),
            (_DWORD *)v21,
            3u,
            -536854198);
        }
        v18 = (__int64 *)*v18;
      }
      while ( v18 != (__int64 *)v31 );
      MfeUnderLock = v27;
      v6 = -536850433;
      v8 = v28;
    }
    v5 = 294;
  }
  IppDereferenceMfe((__int64)MfeUnderLock);
LABEL_24:
  if ( v5 != 294 )
  {
    goto LABEL_25;
  }
  return v33;
}
