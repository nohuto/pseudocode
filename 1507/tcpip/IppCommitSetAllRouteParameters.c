/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C0037C50
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00859AC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C017BD80 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppTimerReschedule @ 0x1C0057E74 (IppTimerReschedule.c)
 *     IppDereferenceRouteForUser @ 0x1C008BB80 (IppDereferenceRouteForUser.c)
 *     IppNotifyRouteChange @ 0x1C008BE14 (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C008BEEC (IppRouteTrace.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C015CBB0 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6)
{
  char v6; // r14
  __int64 v7; // r12
  _BYTE *v10; // rdi
  char v11; // al
  int v12; // ecx
  __int64 v13; // r9
  int v14; // esi
  __int64 v15; // r8
  int v16; // ecx
  int v17; // edx
  char v18; // al
  char v19; // al
  int v20; // eax
  int v21; // eax
  char v22; // cl
  char v23; // cl
  char v24; // cl
  char v25; // cl
  __int64 *v26; // rdi
  __int64 v27; // rcx
  unsigned __int64 v28; // rsi
  int v29; // ecx
  __int64 v30; // r15
  unsigned int v31; // ebp
  int v32; // edx
  __int64 result; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 *v38; // rcx
  __int64 **v39; // rax
  __int64 v40; // rax
  __int64 **v41; // rcx
  __int64 v42; // [rsp+40h] [rbp-38h] BYREF
  char v43; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0;
  v7 = a4;
  if ( a1 < 0 )
    goto LABEL_41;
  if ( a1 > 2 && a1 != 6 )
  {
    if ( a1 == 3 )
    {
      LOBYTE(a4) = a5;
      IppDereferenceRouteForUser(a3, a2, v7, a4);
    }
    goto LABEL_41;
  }
  v10 = a6;
  if ( a6 )
  {
    v11 = *a6;
    if ( *a6 != 0xFF && *(_BYTE *)(a3 + 64) != v11 )
    {
      *(_BYTE *)(a3 + 64) = v11;
      v6 = 1;
    }
    v12 = *((_DWORD *)v10 + 1);
    v13 = 0xFFFFFFFFLL;
    v14 = *(_DWORD *)(a3 + 100);
    v15 = (unsigned int)(2 * v12);
    if ( (unsigned int)(2 * v12) >> 1 != v12 )
      v15 = 0xFFFFFFFFLL;
    *(_DWORD *)(a3 + 100) = v15;
    v16 = *((_DWORD *)v10 + 2);
    v17 = 2 * v16;
    if ( (unsigned int)(2 * v16) >> 1 != v16 )
      v17 = -1;
    *(_DWORD *)(a3 + 104) = v17;
    v18 = v10[24];
    if ( !(_DWORD)v15 )
      v6 = 1;
    if ( v18 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v18) & 1;
    v19 = v10[25];
    if ( v19 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v19)) & 2;
    v20 = *((_DWORD *)v10 + 3);
    if ( v20 != -1 && *(_DWORD *)(a3 + 108) != v20 )
    {
      *(_DWORD *)(a3 + 108) = v20;
      v6 = 1;
    }
    v21 = *((_DWORD *)v10 + 4);
    if ( v21 != -1 && *(_DWORD *)(a3 + 112) != v21 )
    {
      *(_DWORD *)(a3 + 112) = v21;
      v6 = 1;
    }
    v22 = v10[21];
    if ( v22 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v22 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v22)) & 8;
    }
    v23 = v10[26];
    if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v23 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v23)) & 0x10;
    }
    v24 = v10[22];
    if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v24 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v24)) & 2;
      *(_DWORD *)(a2 + 112) = 1;
      v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v35 = (unsigned int)(v34 + 1);
      if ( (_DWORD)v34 == -1 )
        v35 = 1LL;
      IppTimerUpdateNextExpirationTick(v34, v35, v15, 0xFFFFFFFFLL);
    }
    v25 = v10[23];
    if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v25 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v25)) & 4;
    }
    if ( !*(_DWORD *)(a3 + 100) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 112) = 1;
      v36 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v37 = (unsigned int)(v36 + 1);
      if ( (_DWORD)v36 == -1 )
        v37 = 1LL;
      IppTimerUpdateNextExpirationTick(v36, v37, v15, v13);
    }
  }
  v26 = (__int64 *)(a3 + 72);
  if ( (__int64 *)*v26 != v26 )
  {
    v27 = *(_QWORD *)(a2 + 520);
    *(_DWORD *)(a3 + 92) = 0;
    if ( *(_DWORD *)(a3 + 88) )
    {
      RtlCleanupTimerWheelEntry(v27, a3 + 72, &v43);
    }
    else
    {
      v38 = (__int64 *)*v26;
      v39 = *(__int64 ***)(a3 + 80);
      if ( *(__int64 **)(*v26 + 8) != v26 || *v39 != v26 )
        __fastfail(3u);
      *v39 = v38;
      v38[1] = (__int64)v39;
    }
    *v26 = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
  }
  v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
  {
    v29 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v29 - 1) <= 0xFFFFFFFD )
    {
      v30 = *(_QWORD *)(a2 + 520);
      v31 = v29 + v28;
      if ( !(v29 + (_DWORD)v28) )
        v31 = 1;
      v32 = *(_DWORD *)(a3 + 88);
      *(_DWORD *)(a3 + 92) = v31;
      if ( v32 && (int)(v31 - v32) >= 0 )
        goto LABEL_37;
      if ( !v29 )
      {
        *(_DWORD *)(a3 + 88) = 0;
        v40 = v30
            + 8
            * ((unsigned __int16)(*(_WORD *)(v30 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v30 + 24) + 1) + 7);
        v41 = *(__int64 ***)(v40 + 8);
        *v26 = v40;
        *(_QWORD *)(a3 + 80) = v41;
        if ( *v41 != (__int64 *)v40 )
          __fastfail(3u);
        *v41 = v26;
        *(_QWORD *)(v40 + 8) = v26;
        goto LABEL_39;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v30) )
        RtlResumeTimerWheel(v30, (unsigned int)v28);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v30, a3 + 72) )
LABEL_37:
        v31 = 0;
      if ( v31 )
      {
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete )
          goto LABEL_48;
        if ( IppTimerNextExpirationTick && (int)(v31 - IppTimerNextExpirationTick) >= 0 )
        {
          if ( (__int64)(5000000 * (v31 - (unsigned __int64)(unsigned int)v28)) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                                                                           - KeQueryUnbiasedInterruptTime()
                                                                                           - IppTimerLastSetDueTime) )
          {
LABEL_48:
            KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
            goto LABEL_39;
          }
          ++IppTimerRescheduleCountDueToTimerRebasing;
        }
        else
        {
          IppTimerNextExpirationTick = v31;
        }
        if ( !IppTimerRescheduleInProgress )
        {
          if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
          {
            IppTimerNextExpirationTick = v28 + 1;
            if ( (_DWORD)v28 == -1 )
              IppTimerNextExpirationTick = 1;
          }
          IppTimerReschedule((unsigned int)v28);
        }
        goto LABEL_48;
      }
    }
  }
LABEL_39:
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppRouteTrace(3, (unsigned int)"Created route", *(_QWORD *)(a2 + 120), v7, a5, *(_QWORD *)(a3 + 48), a3 + 152);
    IppNotifyRouteChange(a3, 1LL);
  }
  else if ( v6 )
  {
    IppNotifyRouteChange(a3, 0LL);
    if ( (dword_1C01C6D34 & 0x80u) != 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
  }
LABEL_41:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 4), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v42 = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v42);
  return result;
}
