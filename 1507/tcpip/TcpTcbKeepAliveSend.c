/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C006F770
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011BA88 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, char *a2)
{
  __int64 v2; // r14
  char *v3; // r13
  PKSPIN_LOCK v4; // rsi
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // r10d
  KSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // rbx
  int v13; // ecx
  int v14; // eax
  __int16 v15; // r12
  char *v16; // r14
  PKSPIN_LOCK v17; // rdi
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r14
  __int64 v25; // r15
  KSPIN_LOCK v26; // rdi
  KSPIN_LOCK v27; // rdi
  _QWORD *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // r12d
  __int64 v32; // rcx
  int v33; // r11d
  unsigned int v34; // ebx
  char *v35; // rax
  char *v36; // r10
  unsigned int v37; // edi
  char v38; // dl
  int v39; // ecx
  int v40; // r8d
  int v41; // eax
  __int16 v42; // dx
  unsigned __int64 v43; // rdx
  KSPIN_LOCK v44; // rbx
  _QWORD *v45; // rdi
  KSPIN_LOCK v46; // r14
  _QWORD *v47; // rax
  __int16 v48; // r12
  __int16 v49; // di
  __int64 v50; // r8
  __int16 v51; // dx
  unsigned __int16 v52; // dx
  void *v53; // rbx
  int v54; // eax
  int v55; // r9d
  unsigned int v56; // ecx
  unsigned int v57; // r8d
  int v58; // edx
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  int v61; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+60h] [rbp-A0h]
  int v64; // [rsp+64h] [rbp-9Ch]
  char v65; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v67; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v71[26]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v72[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v73[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v3 = &v65;
  v4 = SpinLock;
  if ( a2 )
    v3 = a2;
  if ( (*((_BYTE *)SpinLock + 569) & 8) == 0 && (*((_DWORD *)SpinLock + 145) & 0x400) == 0
    || *((_DWORD *)SpinLock + 187) )
  {
    if ( v3 != &v65 )
      return;
    goto LABEL_85;
  }
  v5 = (_DWORD *)SpinLock[3];
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
  if ( v5[7] != *((_DWORD *)v4 + 163) || v5[6] != *(_DWORD *)(*(_QWORD *)v6 + 4LL) )
    TcpUpdatePathInfoTcb((__int64)v4);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v72[1] = 0LL;
    BugCheckOnFailure = *((_DWORD *)v4 + 31);
    v72[0] = v4;
    Template_pqq(v6, (unsigned int)&TCP_CONNECTION_KEEPALIVE, (unsigned int)v72, (_DWORD)v4, BugCheckOnFailure, 0);
  }
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = v2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[48 * v2];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v2], MEMORY[0xFFFFF78000000008]);
      v8[3] = v7;
    }
    v9 = v8[2];
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v10 = *((_DWORD *)v4 + 136);
  v63 = v10;
  v11 = v4[7];
  v12 = v9 / 0x3E8;
  v67 = v11;
  v13 = v10 + v12;
  if ( v10 + (_DWORD)v12 != *((_DWORD *)v4 + 187) )
  {
    if ( !v13 )
      v13 = 1;
    *((_DWORD *)v4 + 187) = v13;
    v14 = *((_DWORD *)v4 + 182);
    if ( !v14 || v13 - v14 < 0 )
    {
      v15 = PartitionMask;
      v16 = (char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v11);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      v18 = 0;
      if ( *((int *)v17 + 2) >= 0 )
      {
        v19 = v17 + 8;
        do
        {
          while ( *v19 )
            ;
          ++v18;
          v19 += 16;
        }
        while ( v18 <= *((_DWORD *)v17 + 2) );
      }
      if ( v15 != PartitionMask )
      {
        v48 = v67;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v49 = PartitionMask;
          v16 = (char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v48);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v16, &LockHandle);
        }
        while ( v49 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 3), (unsigned int)v12);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 3), v4 + 89) )
        TcpPartitionUpdateNextExpirationTick((__int64)v16, *((_DWORD *)v4 + 182));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v10) = v63;
      LODWORD(v2) = v64;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v50 = 48LL * (unsigned int)v2;
    v51 = TimerTable[v50 + 4];
    v52 = v51 ? v51 - 1 : 2;
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 289) & 0x1000) != 0) )
    {
      v73[1] = 0LL;
      v73[0] = v4;
      Template_pqqqxxii(
        48 * v2,
        48 * v2 + v52,
        (unsigned int)v73,
        (_DWORD)v4,
        4,
        v10,
        v2,
        TimerTable[v50 + 3],
        TimerTable[v50 + 2],
        TimerTable[48 * (unsigned int)v2 + 5 + v52],
        TimerTable[48 * (unsigned int)v2 + 8 + v52]);
    }
  }
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          21LL,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  *(_QWORD *)v3 = v20;
  if ( !v20 )
  {
    if ( v3 != &v65 )
      return;
    SpinLock = v4;
LABEL_85:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v21, v23) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v3 + 16LL) + 10LL)
              + *(_QWORD *)(*(_QWORD *)v3 + 16LL)
              + 16LL) = 0LL;
  v24 = 0LL;
  v25 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
  *(_QWORD *)(*(_QWORD *)v3 + 208LL) = *((unsigned int *)v4 + 14);
  v26 = v4[79];
  if ( v26 )
  {
    v27 = v26 + 592;
    if ( *(_QWORD *)(v27 + 24) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v69);
        _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
      }
      v28 = *(_QWORD **)(v27 + 24);
      if ( v28 && (*(_DWORD *)(v27 + 16) & 0x20) == 0 )
      {
        v24 = v28[1] ? v28[2] : *v28;
        if ( v24 )
        {
          do
          {
            v29 = dword_1C01C3280;
            if ( (dword_1C01C3280 & 1) != 0 )
            {
              v31 = -1073741738;
              goto LABEL_46;
            }
          }
          while ( v29 != _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) );
          v30 = *(_QWORD *)(qword_1C01C3278 + 8);
          v66 = v24;
          v31 = (*(__int64 (__fastcall **)(__int64 *))(v30 + 40))(&v66);
          if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
          {
            v53 = *(void **)(qword_1C01C3278 + 24);
            *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
            RtlAcquireWriteLock((__int64)&qword_1C01C3288, &v70);
            qword_1C01C3278 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v70);
            NmrClientDetachProviderComplete(v53);
          }
LABEL_46:
          if ( v31 < 0 )
            v24 = 0LL;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
    }
  }
  *(_QWORD *)(*(_QWORD *)v3 + 168LL) = v24;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v3, v4, 24LL);
  v32 = *(_QWORD *)(v25 + 8);
  v33 = 1;
  v34 = *((_DWORD *)v4 + 31) - 1;
  if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
  {
    v35 = *(char **)(v32 + 24);
  }
  else
  {
    v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
    v33 = 1;
  }
  v36 = &v35[*(unsigned int *)(v25 + 16)];
  if ( (*((_DWORD *)v4 + 29) & 0x800) != 0 )
  {
    v54 = TcpTotalAvailableTcbInput((__int64)v4);
    v56 = *((_DWORD *)v4 + 42);
    v58 = v57 - v54;
    v59 = v57 >> 1;
    if ( v59 < v56 )
      v56 = v59;
    if ( v58 - *((_DWORD *)v4 + 83) >= (int)v56 )
      *((_DWORD *)v4 + 83) = v58;
    *((_DWORD *)v4 + 29) = v55 & 0xFFFFF7FF;
  }
  v37 = *((_DWORD *)v4 + 83) >> *((_BYTE *)v4 + 577);
  if ( v37 > 0xFFFF )
    LOWORD(v37) = -1;
  *(_WORD *)v36 = *((_WORD *)v4 + 56);
  v38 = 0;
  *((_WORD *)v36 + 1) = *((_WORD *)v4 + 57);
  *((_DWORD *)v36 + 1) = _byteswap_ulong(v34);
  *((_DWORD *)v36 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 79));
  v39 = *((_DWORD *)v4 + 145);
  if ( (v39 & 0x8000) == 0 )
    goto LABEL_59;
  if ( (v39 & 0x20000) != 0 )
  {
    if ( *((int *)v4 + 27) >= 4 )
    {
      if ( (int)(v33 + v34 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
        goto LABEL_58;
      *((_DWORD *)v4 + 145) = v39 & 0xFFFDFFFF;
    }
    v38 = 0x80;
  }
LABEL_58:
  v40 = *((_DWORD *)v4 + 145);
  if ( (v40 & 0x10000) != 0 )
  {
    v38 |= 0x40u;
    if ( (*((_BYTE *)v4 + 567) & 7) == 3 && *((int *)v4 + 27) >= 4 )
    {
      v60 = *((_DWORD *)v4 + 53);
      if ( v60 )
      {
        v61 = *((_DWORD *)v4 + 130);
        if ( *((_DWORD *)v4 + 79) - v61 < v60 )
          *((_DWORD *)v4 + 53) = v60 + v61 - *((_DWORD *)v4 + 79);
        else
          *((_DWORD *)v4 + 53) = 0;
      }
      if ( !*((_DWORD *)v4 + 53) )
        *((_DWORD *)v4 + 145) = v40 & 0xFFFEFFFF;
    }
  }
LABEL_59:
  v36[13] = v38 | 0x10;
  *((_WORD *)v36 + 7) = __ROR2__(v37, 8);
  v36[12] = 80;
  *((_DWORD *)v36 + 4) = 0;
  v36[20] = 0;
  v41 = *((_DWORD *)v4 + 145);
  if ( (v41 & 0x8000) != 0
    && (v42 = *((_WORD *)v4 + 60), (v41 & 0x100000) == 0 && (v42 & 0x20) == 0)
    && ((v42 & 1) != 0 || (int)(v34 - *((_DWORD *)v4 + 33) + 1) > 0) )
  {
    *(_DWORD *)(v25 + 92) = *(_DWORD *)(v25 + 92) & 0xFFFFFFDC | 2;
  }
  else
  {
    *(_DWORD *)(v25 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(v25 + 92) ^= (*(_DWORD *)(v25 + 92) ^ (32 * ((*((_DWORD *)v4 + 145) >> 15) & 1))) & 0x20;
  }
  v43 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v43 + *(_QWORD *)(v4[2] + 128) + 40);
  if ( v3 == &v65 )
  {
    v44 = v4[82];
    if ( v44 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 152LL))(v4[82]);
    _InterlockedAdd((volatile signed __int32 *)v4 + 26, 1u);
    KeReleaseSpinLockFromDpcLevel(v4);
    v45 = *(_QWORD **)v3;
    v46 = v4[2];
    memset(&v71[1], 0, 0xC8uLL);
    v71[3] = v4[80];
    v71[2] = v4 + 14;
    v71[9] = 0LL;
    HIDWORD(v71[8]) = 0;
    LOWORD(v71[7]) = 6;
    v71[1] = v4[79];
    v71[4] = v4[3];
    HIDWORD(v71[6]) = *((unsigned __int16 *)v4 + 87);
    HIDWORD(v71[7]) = 21;
    v71[5] = v44;
    do
    {
      v47 = v45;
      v71[0] = v45;
      if ( v45[20] )
      {
        LOWORD(v71[6]) = -1;
      }
      else
      {
        LOWORD(v71[6]) = 16;
        LOWORD(v71[8]) = 0;
      }
      v45 = (_QWORD *)*v45;
      *v47 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v46 + 48) + 16LL))(*(_QWORD *)(v46 + 40), v71);
    }
    while ( v45 );
    if ( v44 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 160LL))(v44);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v4 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v4 + 60);
      }
      else
      {
        v4[60] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v4 + 60);
      }
    }
  }
}
