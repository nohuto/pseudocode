/*
 * XREFs of IppTimeout @ 0x1C0057220
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C0057AB0 (IppPathSetTimeout.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0057B44 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0057C14 (IppEchoRequestSetTimeout.c)
 *     TtFireTimerEx @ 0x1C0057CE4 (TtFireTimerEx.c)
 *     IppMfeSetTimeOut @ 0x1C0057DA8 (IppMfeSetTimeOut.c)
 *     IppTimerReschedule @ 0x1C0057E74 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C0057F4C (IppTimerEvaluateMode.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0057FE8 (IppProtocolGetNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0058490 (RtlUpdateNextExpirationTick.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C008264C (IppRefreshSitePrefixLifetimeHelper.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C008BF6C (IppRefreshUnicastRoute.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00A6DA8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppReassemblyTimeout @ 0x1C00ABA70 (IppReassemblyTimeout.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qqqqxxq @ 0x1C01259A8 (Template_qqqqxxq.c)
 *     IppIsInterfaceAoacDormant @ 0x1C01560F0 (IppIsInterfaceAoacDormant.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0160978 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     IppDereferenceMfe @ 0x1C0168FA0 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C0169868 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169B70 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r13d
  unsigned __int64 v5; // r12
  unsigned int v6; // eax
  unsigned int v7; // esi
  volatile signed __int32 **v8; // rbx
  volatile signed __int32 *v9; // r14
  char v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rdi
  volatile signed __int32 *v14; // r14
  int v15; // ecx
  int *v16; // rdx
  int v17; // eax
  int *v18; // rcx
  char v19; // bl
  int v20; // ebx
  volatile signed __int32 *v21; // r15
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  int v25; // edx
  _DWORD *v26; // rcx
  __int64 v27; // rbx
  __int64 ***i; // r12
  __int64 *v29; // rax
  KSPIN_LOCK *v30; // r13
  int v31; // ecx
  __int64 v32; // r13
  int v33; // r12d
  int v34; // ebx
  volatile signed __int32 *v35; // rcx
  char v36; // bl
  volatile signed __int32 *v37; // r15
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  KSPIN_LOCK *v41; // r13
  int v42; // ecx
  int v43; // ecx
  char v44; // di
  __int64 v45; // rax
  volatile signed __int32 **v46; // r8
  volatile signed __int32 *v47; // rbx
  int v48; // r12d
  __int64 v49; // rdi
  __int64 v50; // rcx
  volatile signed __int32 **v51; // r8
  volatile signed __int32 *v52; // rdi
  __int64 ***v53; // rax
  __int64 *v54; // rcx
  __int64 *v55; // rbx
  __int64 v56; // rax
  volatile signed __int32 *v57; // r13
  volatile signed __int32 **v58; // rax
  __int64 *v59; // rcx
  __int64 *v60; // rax
  int v61; // ecx
  __int64 v62; // rax
  int v63; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v66; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v67; // [rsp+68h] [rbp-98h]
  __int64 *v68; // [rsp+70h] [rbp-90h] BYREF
  __int64 **v69; // [rsp+78h] [rbp-88h]
  _QWORD v70[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v71[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v81[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v82[32]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v64 = v5;
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
    Template_qqqqxxq(
      MEMORY[0xFFFFF78000000008],
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      0,
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedIncrement(&dword_1C01BD950);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C01BD950);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v80);
      _InterlockedIncrement(&dword_1C01BD950);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
    }
    v6 = dword_1C01BD93C;
    v7 = 0;
    if ( !dword_1C01BD93C )
      goto LABEL_10;
    while ( 1 )
    {
      v8 = (volatile signed __int32 **)(qword_1C01BD940 + 16LL * v7);
      v9 = *v8;
      if ( *v8 == (volatile signed __int32 *)v8 )
        goto LABEL_9;
      do
      {
        v37 = v9 - 6;
        _InterlockedIncrement(v9 - 2);
        _InterlockedDecrement(&dword_1C01BD950);
        IppPathSetTimeout(v9 - 6, v9 + 186, (unsigned int)v5);
        IppPathSetTimeout(v9 - 6, v9 + 298, (unsigned int)v5);
        v40 = *((_DWORD *)v9 + 21);
        if ( v40 && v40 - (int)v5 > 0 )
        {
          LOBYTE(v38) = 0;
        }
        else
        {
          LOBYTE(v38) = 1;
          *((_DWORD *)v37 + 27) = v5 + 21600;
          if ( (_DWORD)v5 == -21600 )
            *((_DWORD *)v37 + 27) = 1;
          ++*(_DWORD *)(*((_QWORD *)v37 + 15) + 20876LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v39) = _InterlockedExchange(v37 + 28, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01B9490[0])(
          v37 + 32,
          (unsigned int)v5,
          v38,
          v39);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v37 + 65)) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v37 + 48, &v79);
          v48 = TtFireTimerEx(*((_QWORD *)v37 + 65), (unsigned int)v5, v70);
          while ( 1 )
          {
            v49 = v70[0];
            if ( (_QWORD *)v70[0] == v70 )
              break;
            v50 = *(_QWORD *)v70[0];
            if ( *(_QWORD **)(v70[0] + 8LL) != v70 || *(_QWORD *)(v50 + 8) != v70[0] )
              __fastfail(3u);
            v70[0] = *(_QWORD *)v70[0];
            *(_QWORD *)(v50 + 8) = v70;
            *(_QWORD *)v49 = 0LL;
            *(_QWORD *)(v49 + 8) = 0LL;
            *(_QWORD *)(v49 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v49, 0LL, 0LL);
            if ( *(_DWORD *)(v49 - 32) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(_QWORD *)(v49 - 24)) )
            {
              *(_BYTE *)(*(_QWORD *)(v49 - 24) + 396LL) |= 0x10u;
              *(_DWORD *)(v49 + 28) += 7200;
              *(_DWORD *)(v49 + 32) = 7200;
              IppRefreshUnicastRoute(v9 - 6, v49 - 72);
            }
            else
            {
              IppDeleteUnicastRoute(v9 - 6, v49 - 72);
              _InterlockedIncrement(v37 + 1);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
          if ( v48 )
          {
            *(_DWORD *)(*((_QWORD *)v37 + 15) + 20920LL) += v48;
            IppTimerProtocolTimersProcessed += v48;
          }
          LODWORD(v5) = v64;
        }
        v41 = (KSPIN_LOCK *)(v37 + 160);
        v42 = *((_DWORD *)v37 + 168);
        if ( v42 && (int)v5 - v42 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v37 + 80);
          *((_DWORD *)v37 + 168) = 0;
          v51 = (volatile signed __int32 **)*((_QWORD *)v37 + 81);
          if ( v51 != (volatile signed __int32 **)(v37 + 162) )
          {
            do
            {
              v52 = *v51;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v64, v41, v51, 0xFFFFFFFFLL);
              v51 = (volatile signed __int32 **)v52;
            }
            while ( v52 != v37 + 162 );
            v37 = v9 - 6;
          }
          KeReleaseSpinLockFromDpcLevel(v41);
          LODWORD(v5) = v64;
        }
        IppMfeSetTimeOut(v37, (unsigned int)v5);
        if ( *((int **)v37 + 15) != &Ipv4Global )
          goto LABEL_89;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v37 + 208, &v73);
        while ( *((_DWORD *)v37 + 418) )
          ;
        v43 = *((_DWORD *)v37 + 426);
        if ( (!v43 || (int)v5 - v43 < 0) && (v37[429] & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
LABEL_89:
          v4 = 0;
          goto LABEL_90;
        }
        memset(v81, 0, sizeof(v81));
        while ( 1 )
        {
          v45 = IppEnumerateAdaptiveTableEntry(v37 + 420, v81);
          if ( !v45 )
            break;
          if ( *(_QWORD *)(*(_QWORD *)(v45 - 40) + 24LL) / 2LL == 1 )
            IppRemoveLocalEphemeralAddressUnderLock(v45 - 72);
        }
        LODWORD(v5) = v64;
        v4 = 0;
        *((_DWORD *)v37 + 429) &= ~1u;
        *((_DWORD *)v37 + 426) = 0;
        IppEphemeralLoopbackAddressSetStartOrContinueTimer(v37 + 416, (unsigned int)v64, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
        ++*(_DWORD *)(*((_QWORD *)v37 + 15) + 20928LL);
        ++IppTimerProtocolTimersProcessed;
LABEL_90:
        _InterlockedIncrement(&dword_1C01BD950);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C01BD950);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v77);
          _InterlockedIncrement(&dword_1C01BD950);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
        }
        v44 = v37[10] & 1;
        if ( _InterlockedExchangeAdd(v37 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v37);
        if ( v44 )
          break;
        v9 = *(volatile signed __int32 **)v9;
      }
      while ( v9 != (volatile signed __int32 *)v8 );
      v6 = dword_1C01BD93C;
LABEL_9:
      if ( ++v7 >= v6 )
      {
LABEL_10:
        _InterlockedDecrement(&dword_1C01BD950);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01BE340) )
          IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
        IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
        IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
        break;
      }
    }
  }
  v10 = Ipv6Global;
  if ( !(_BYTE)Ipv6Global )
    goto LABEL_22;
  _InterlockedIncrement(&dword_1C01B8610);
  if ( !KeTestSpinLock(&qword_1C01B8608) )
  {
    _InterlockedDecrement(&dword_1C01B8610);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v74);
    _InterlockedIncrement(&dword_1C01B8610);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  v11 = dword_1C01B85FC;
  v12 = 0;
  if ( !dword_1C01B85FC )
    goto LABEL_19;
  do
  {
    v13 = (volatile signed __int32 **)(qword_1C01B8600 + 16LL * v12);
    v14 = *v13;
    if ( *v13 == (volatile signed __int32 *)v13 )
      goto LABEL_18;
    do
    {
      v21 = v14 - 6;
      _InterlockedIncrement(v14 - 2);
      _InterlockedDecrement(&dword_1C01B8610);
      IppPathSetTimeout(v14 - 6, v14 + 186, (unsigned int)v5);
      IppPathSetTimeout(v14 - 6, v14 + 298, (unsigned int)v5);
      v24 = *((_DWORD *)v14 + 21);
      if ( v24 && v24 - (int)v5 > 0 )
      {
        LOBYTE(v22) = 0;
      }
      else
      {
        LOBYTE(v22) = 1;
        *((_DWORD *)v21 + 27) = v5 + 21600;
        if ( (_DWORD)v5 == -21600 )
          *((_DWORD *)v21 + 27) = 1;
        ++*(_DWORD *)(*((_QWORD *)v21 + 15) + 20876LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v23) = _InterlockedExchange(v21 + 28, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01B4150[0])(
        v21 + 32,
        (unsigned int)v5,
        v22,
        v23);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v21 + 65)) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 24, &LockHandle);
        v25 = 0;
        if ( *((int *)v21 + 50) >= 0 )
        {
          v26 = v21 + 64;
          do
          {
            while ( *v26 )
              ;
            ++v25;
            v26 += 16;
          }
          while ( v25 <= *((_DWORD *)v21 + 50) );
        }
        v27 = *((_QWORD *)v21 + 65);
        v69 = &v68;
        v68 = (__int64 *)&v68;
        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v27)
          && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v27, (unsigned int)v5) )
        {
          for ( i = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v27);
                i;
                i = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v27) )
          {
            TtStopTimer(v27);
            v53 = (__int64 ***)v69;
            *i = &v68;
            i[1] = (__int64 **)v53;
            if ( *v53 != &v68 )
              __fastfail(3u);
            *v53 = (__int64 **)i;
            v69 = (__int64 **)i;
            ++v4;
          }
          LODWORD(v5) = v64;
        }
        while ( 1 )
        {
          v29 = v68;
          if ( v68 == (__int64 *)&v68 )
            break;
          v54 = (__int64 *)*v68;
          if ( (__int64 **)v68[1] != &v68 || (__int64 *)v54[1] != v68 )
            __fastfail(3u);
          v68 = (__int64 *)*v68;
          v55 = v29 - 9;
          v54[1] = (__int64)&v68;
          *v29 = 0LL;
          v29[1] = 0LL;
          v29[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v29, 0LL, 0LL);
          if ( *((_DWORD *)v55 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v55[6]) )
          {
            *(_BYTE *)(v55[6] + 396) |= 0x10u;
            *((_DWORD *)v55 + 25) += 7200;
            *((_DWORD *)v55 + 26) = 7200;
            IppRefreshUnicastRoute(v14 - 6, v55);
          }
          else
          {
            IppDeleteUnicastRoute(v14 - 6, v55);
            _InterlockedIncrement(v21 + 1);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v4 )
        {
          *(_DWORD *)(*((_QWORD *)v21 + 15) + 20920LL) += v4;
          IppTimerProtocolTimersProcessed += v4;
        }
      }
      v30 = (KSPIN_LOCK *)(v21 + 160);
      v31 = *((_DWORD *)v21 + 168);
      if ( v31 && (int)v5 - v31 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 80);
        *((_DWORD *)v21 + 168) = 0;
        v46 = (volatile signed __int32 **)*((_QWORD *)v21 + 81);
        if ( v46 != (volatile signed __int32 **)(v21 + 162) )
        {
          do
          {
            v47 = *v46;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v64, v30, v46, 0xFFFFFFFFLL);
            v46 = (volatile signed __int32 **)v47;
          }
          while ( v47 != v21 + 162 );
          v21 = v14 - 6;
        }
        KeReleaseSpinLockFromDpcLevel(v30);
      }
      v32 = *((_QWORD *)v21 + 89);
      v67 = (volatile signed __int32 *)&v66;
      v33 = 0;
      v66 = (__int64 *)&v66;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v32 + 16), &v76);
      while ( *(_DWORD *)(v32 + 24) )
        ;
      v34 = TtFireTimerEx(*(_QWORD *)(v32 + 32), (unsigned int)v64, v71);
      while ( 1 )
      {
        v35 = (volatile signed __int32 *)v71[0];
        if ( (_QWORD *)v71[0] == v71 )
          break;
        v56 = *(_QWORD *)v71[0];
        if ( *(_QWORD **)(v71[0] + 8LL) != v71 || *(_QWORD *)(v56 + 8) != v71[0] )
          __fastfail(3u);
        v71[0] = *(_QWORD *)v71[0];
        *(_QWORD *)(v56 + 8) = v71;
        v57 = v35 - 16;
        _InterlockedIncrement(v35 - 12);
        *(_QWORD *)v35 = 0LL;
        *((_QWORD *)v35 + 1) = 0LL;
        *((_QWORD *)v35 + 2) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v35, 0LL, 0LL);
        IppRemoveMfeUnderLock(v57);
        v58 = (volatile signed __int32 **)v67;
        *(_QWORD *)v57 = &v66;
        *((_QWORD *)v57 + 1) = v58;
        if ( *v58 != (volatile signed __int32 *)&v66 )
          __fastfail(3u);
        *v58 = v57;
        ++v33;
        v67 = v57;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
      if ( v33 )
      {
        IppNotifyMfeChange(*((_QWORD *)v21 + 15), 1, 0, 0, v63, v33, (__int64)&v66);
        while ( 1 )
        {
          v59 = v66;
          if ( v66 == (__int64 *)&v66 )
            break;
          v60 = (__int64 *)*v66;
          if ( (__int64 **)v66[1] != &v66 || (__int64 *)v60[1] != v66 )
            __fastfail(3u);
          v66 = (__int64 *)*v66;
          v60[1] = (__int64)&v66;
          v59[1] = (__int64)v59;
          *v59 = (__int64)v59;
          IppDereferenceMfe();
        }
      }
      if ( v34 )
      {
        *(_DWORD *)(*((_QWORD *)v21 + 15) + 20924LL) += v34;
        IppTimerProtocolTimersProcessed += v34;
      }
      if ( *((int **)v21 + 15) != &Ipv4Global )
      {
        LODWORD(v5) = v64;
LABEL_70:
        v4 = 0;
        goto LABEL_71;
      }
      RtlAcquireWriteLockAtDpcLevel(v21 + 416, &v72);
      v61 = *((_DWORD *)v21 + 426);
      LODWORD(v5) = v64;
      if ( (!v61 || (int)v64 - v61 < 0) && (v21[429] & 1) == 0 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
        goto LABEL_70;
      }
      memset(v82, 0, sizeof(v82));
      while ( 1 )
      {
        v62 = IppEnumerateAdaptiveTableEntry(v21 + 420, v82);
        if ( !v62 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v62 - 40) + 24LL) / 2LL == 1 )
          IppRemoveLocalEphemeralAddressUnderLock(v62 - 72);
      }
      LODWORD(v5) = v64;
      v4 = 0;
      *((_DWORD *)v21 + 429) &= ~1u;
      *((_DWORD *)v21 + 426) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v21 + 416, (unsigned int)v64, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      ++*(_DWORD *)(*((_QWORD *)v21 + 15) + 20928LL);
      ++IppTimerProtocolTimersProcessed;
LABEL_71:
      _InterlockedIncrement(&dword_1C01B8610);
      if ( !KeTestSpinLock(&qword_1C01B8608) )
      {
        _InterlockedDecrement(&dword_1C01B8610);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v78);
        _InterlockedIncrement(&dword_1C01B8610);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
      }
      v36 = v21[10] & 1;
      if ( _InterlockedExchangeAdd(v21 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v21);
      if ( v36 )
        break;
      v14 = *(volatile signed __int32 **)v14;
    }
    while ( v14 != (volatile signed __int32 *)v13 );
    v11 = dword_1C01B85FC;
LABEL_18:
    ++v12;
  }
  while ( v12 < v11 );
LABEL_19:
  _InterlockedDecrement(&dword_1C01B8610);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01B9000) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  v10 = Ipv6Global;
LABEL_22:
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
    {
      v15 = 1;
      v16 = (int *)&unk_1C01BE510;
      do
      {
        if ( (v15 & dword_1C01BE558) != 0 )
          ++*v16;
        v15 *= 2;
        ++v16;
      }
      while ( (__int64)v16 < (__int64)&dword_1C01BE558 );
      dword_1C01BE558 = 0;
    }
    if ( v10 )
    {
      v17 = 1;
      v18 = (int *)&unk_1C01B91D0;
      do
      {
        if ( (v17 & dword_1C01B9218) != 0 )
          ++*v18;
        v17 *= 2;
        ++v18;
      }
      while ( (__int64)v18 < (__int64)&dword_1C01B9218 );
      dword_1C01B9218 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v19 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v19 )
  {
    v65 = 0;
    IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v65);
    IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v65);
    v20 = v65;
  }
  else
  {
    v20 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v20 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v20 && (!IppTimerNextExpirationTick || v20 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v20;
  IppTimerReschedule((unsigned int)v5);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
