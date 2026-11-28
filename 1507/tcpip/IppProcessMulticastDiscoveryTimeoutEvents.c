/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0054400 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C009D9F0 (IppMulticastWorkerRoutine.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00A2F48 (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009C970 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C009D8E8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r13
  _QWORD *v7; // rsi
  unsigned int v10; // r14d
  int v11; // edx
  __int64 i; // rax
  __int64 **v13; // rbx
  unsigned int v15; // ebx
  _BYTE *PoolWithTag; // r12
  int v17; // eax
  int v18; // ecx
  bool v19; // zf
  __int64 v20; // rsi
  unsigned __int32 v21; // ecx
  int v22; // ett
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rcx
  _QWORD *v26; // r13
  unsigned int *v27; // r15
  char v28; // r14
  int v29; // eax
  const void **v30; // rdx
  _BYTE *v31; // rcx
  __int64 v32; // r8
  _DWORD *v33; // rsi
  __int64 *v34; // rbx
  __int64 *v35; // rax
  __int64 *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // r14
  __int64 v40; // r9
  __int64 ***v41; // rax
  __int64 *v42; // rcx
  __int64 ***v43; // rcx
  __int64 *v44; // rax
  __int64 ***v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 ***v50; // rax
  unsigned __int32 v51; // ecx
  int v52; // ett
  int v53; // r15d
  __int64 *v54; // rsi
  __int64 *v55; // rax
  __int64 *v56; // rsi
  int v57; // ebx
  __int64 v58; // rcx
  __int64 *v59; // rsi
  __int64 v60; // rax
  char v61; // [rsp+30h] [rbp-D0h]
  __int64 *v62; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v63; // [rsp+40h] [rbp-C0h]
  int v64; // [rsp+48h] [rbp-B8h]
  unsigned int v65; // [rsp+4Ch] [rbp-B4h]
  _DWORD v66[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v67; // [rsp+58h] [rbp-A8h]
  char v68[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A0h]
  _QWORD *v70; // [rsp+68h] [rbp-98h]
  __int64 v71; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v72; // [rsp+78h] [rbp-88h]
  size_t Size; // [rsp+80h] [rbp-80h]
  _QWORD v74[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v75; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+C0h] [rbp-40h] BYREF
  int v79; // [rsp+C8h] [rbp-38h]
  int v80; // [rsp+CCh] [rbp-34h]
  char v81[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[832]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a1;
  v5 = a1 + 47;
  v76 = a2;
  v6 = a2;
  v70 = a1;
  v7 = a1;
  v67 = 0;
  v69 = *(_QWORD *)(v4 + 120);
  v10 = 0;
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v69 + 16) + 6LL);
  v74[1] = v74;
  v72 = &v71;
  v74[0] = 0LL;
  v71 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 47, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (v7[49] & 1) != 0 )
    goto LABEL_11;
  v11 = *((_DWORD *)v7 + 186);
  v64 = v11;
  v65 = 0;
  if ( a4 )
  {
    v41 = (__int64 ***)(v6
                      + 8
                      * ((unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                       + 2LL * (unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                       + 7));
    v63 = &v62;
    v62 = (__int64 *)&v62;
    v42 = (__int64 *)*v41;
    v62 = v42;
    v63 = (__int64 **)v41;
    if ( (__int64 ***)v42[1] != v41 )
      __fastfail(3u);
    v42[1] = (__int64)&v62;
    *v41 = &v62;
    v43 = (__int64 ***)v41[1];
    if ( v63 != (__int64 **)v41 || *v43 != (__int64 **)v41 )
      __fastfail(3u);
    *v43 = &v62;
    v63 = (__int64 **)v43;
    v41[1] = (__int64 **)v41;
    *v41 = (__int64 **)v41;
    v44 = v62;
    if ( v62 != (__int64 *)&v62 )
    {
      do
      {
        v44 = (__int64 *)*v44;
        ++v10;
      }
      while ( v44 != (__int64 *)&v62 );
      v65 = v10;
    }
  }
  else
  {
    v63 = &v62;
    v62 = (__int64 *)&v62;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a3) )
    {
      for ( i = RtlGetNextExpiredTimerWheelEntry(v6); ; i = RtlGetNextExpiredTimerWheelEntry(v6) )
      {
        v13 = (__int64 **)i;
        if ( !i )
          break;
        *(_DWORD *)(i + 20) = 0;
        if ( *(_DWORD *)(i + 16) )
        {
          RtlCleanupTimerWheelEntry(v6, i, v68);
        }
        else
        {
          v49 = *(_QWORD *)i;
          v50 = *(__int64 ****)(i + 8);
          if ( (__int64 **)(*v13)[1] != v13 || *v50 != v13 )
            __fastfail(3u);
          *v50 = (__int64 **)v49;
          *(_QWORD *)(v49 + 8) = v50;
        }
        *v13 = 0LL;
        v13[1] = 0LL;
        v13[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
        v45 = (__int64 ***)v63;
        *v13 = (__int64 *)&v62;
        v13[1] = (__int64 *)v45;
        if ( *v45 != &v62 )
          __fastfail(3u);
        ++v10;
        *v45 = v13;
        v65 = v10;
        v63 = v13;
      }
    }
    v11 = v64;
  }
  if ( !v10 )
    goto LABEL_11;
  if ( v11 == 3 )
  {
    v15 = 1;
  }
  else
  {
    v15 = v10;
    if ( v10 > 4 )
    {
      if ( v10 <= 0x13B13B1 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 208LL * v10, 0x676E7049u);
        if ( PoolWithTag )
          goto LABEL_16;
        while ( v62 != (__int64 *)&v62 )
        {
          do
          {
            v51 = 1664525 * IppRandomValue + 1013904223;
            v52 = IppRandomValue;
          }
          while ( v52 != _InterlockedCompareExchange(&IppRandomValue, v51, IppRandomValue) );
          v53 = IppMillisecondsToTicks((1000 * (unsigned __int64)v51) >> 32);
          if ( v6 == v7[90] )
          {
            v54 = v62;
            v55 = (__int64 *)*v62;
            if ( (__int64 **)v62[1] != &v62 || (__int64 *)v55[1] != v62 )
              __fastfail(3u);
            v62 = (__int64 *)*v62;
            v55[1] = (__int64)&v62;
            v56 = v54 - 20;
            v57 = (_DWORD)v56 + 160;
            v56[20] = 0LL;
            v56[21] = 0LL;
            v56[22] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v56 + 20, 0LL, 0LL);
            v58 = *(_QWORD *)(v56[1] + 720);
          }
          else
          {
            v19 = v6 == v7[91];
            v59 = v62;
            v60 = *v62;
            if ( v19 )
            {
              if ( (__int64 **)v62[1] != &v62 || *(__int64 **)(v60 + 8) != v62 )
                __fastfail(3u);
              v62 = (__int64 *)*v62;
              *(_QWORD *)(v60 + 8) = &v62;
              v56 = v59 - 23;
              v57 = (_DWORD)v56 + 184;
              v56[23] = 0LL;
              v56[24] = 0LL;
              v56[25] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v56 + 23, 0LL, 0LL);
              v58 = *(_QWORD *)(v56[1] + 728);
            }
            else
            {
              if ( (__int64 **)v62[1] != &v62 || *(__int64 **)(v60 + 8) != v62 )
                __fastfail(3u);
              v62 = (__int64 *)*v62;
              *(_QWORD *)(v60 + 8) = &v62;
              v56 = v59 - 17;
              v57 = (_DWORD)v56 + 136;
              v56[17] = 0LL;
              v56[18] = 0LL;
              v56[19] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v56 + 17, 0LL, 0LL);
              v58 = *(_QWORD *)(v56[1] + 712);
            }
          }
          IppResetMulticastTimer(v58, v57, (_DWORD)v56, v53, v53, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v56);
          v7 = v70;
        }
      }
LABEL_11:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v10;
    }
  }
  PoolWithTag = P;
LABEL_16:
  memset(PoolWithTag, 0, 208LL * v15);
  while ( 1 )
  {
    v34 = v62;
    if ( v62 == (__int64 *)&v62 )
      break;
    v35 = (__int64 *)*v62;
    v61 = 1;
    if ( v6 == v7[89] )
    {
      if ( (__int64 **)v62[1] != &v62 || (__int64 *)v35[1] != v62 )
        __fastfail(3u);
      v62 = v35;
      v35[1] = (__int64)&v62;
      v36 = v34 - 17;
      v36[17] = 0LL;
      v36[18] = 0LL;
      v36[19] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v36 + 17, 0LL, 0LL);
      if ( *(_DWORD *)(v69 + 17460) == 2 )
      {
        v25 = v64;
        if ( v64 == 3LL )
        {
          --*((_DWORD *)v36 + 32);
          v17 = *((_DWORD *)v36 + 31);
          v18 = *((_DWORD *)v36 + 32);
          if ( v17 )
          {
            v19 = *((_DWORD *)v36 + 30) == 0;
            v20 = 1LL;
            v66[0] = 3;
            if ( !v19 )
              v66[0] = 4;
            *((_DWORD *)v36 + 31) = v17 - 1;
          }
          else
          {
            v66[0] = 5;
            v66[1] = 6;
            v20 = 2LL;
          }
          if ( v18 )
            goto LABEL_22;
        }
        else
        {
          if ( *((_DWORD *)v36 + 30) || (v66[0] = 8, (__int64 *)v36[13] != v36 + 13) )
            v66[0] = 7;
          v20 = 1LL;
          if ( *((_BYTE *)v36 + 124) )
            *((_BYTE *)v36 + 124) = 0;
          else
            --*((_DWORD *)v36 + 32);
          v19 = *((_DWORD *)v36 + 32) == 0;
          *((_DWORD *)v36 + 33) = 1;
          if ( v19 )
            goto LABEL_25;
          do
          {
LABEL_22:
            v21 = 1664525 * IppRandomValue + 1013904223;
            v22 = IppRandomValue;
          }
          while ( v22 != _InterlockedCompareExchange(&IppRandomValue, v21, IppRandomValue) );
          v23 = IppMillisecondsToTicks((1000 * (unsigned __int64)v21) >> 32);
          IppResetMulticastTimer(*(_QWORD *)(v36[1] + 712), (_DWORD)v36 + 136, (_DWORD)v36, v23, v23, 0);
        }
LABEL_24:
        v25 = v64;
        goto LABEL_25;
      }
    }
    else if ( v6 == v7[90] )
    {
      if ( (__int64 **)v62[1] != &v62 || (__int64 *)v35[1] != v62 )
        __fastfail(3u);
      v62 = v35;
      v35[1] = (__int64)&v62;
      v36 = v34 - 20;
      v36[20] = 0LL;
      v36[21] = 0LL;
      v36[22] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v36 + 20, 0LL, 0LL);
      if ( *(_DWORD *)(v69 + 17460) == 2 )
      {
        v20 = 1LL;
        goto LABEL_108;
      }
    }
    else
    {
      if ( (__int64 **)v62[1] != &v62 || (__int64 *)v35[1] != v62 )
        __fastfail(3u);
      v62 = v35;
      v35[1] = (__int64)&v62;
      v36 = v34 - 23;
      v36[23] = 0LL;
      v36[24] = 0LL;
      v36[25] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v36 + 23, 0LL, 0LL);
      if ( *(_DWORD *)(v69 + 17460) == 2 )
      {
        v20 = 1LL;
        if ( *((_DWORD *)v36 + 33) )
        {
          v66[0] = 1;
          v61 = 0;
          goto LABEL_24;
        }
LABEL_108:
        v19 = *((_DWORD *)v36 + 30) == 0;
        v25 = v64;
        v61 = 1;
        if ( v19 )
          v66[0] = 1;
        else
          v66[0] = 2;
LABEL_25:
        v26 = v70;
        v27 = v66;
        v28 = v61;
        do
        {
          if ( v25 == 3 )
          {
            LOBYTE(v24) = v28;
            IppQueueMulticastDiscoveryRecord(v36, *v27, v24, v74);
          }
          else
          {
            v29 = *v27;
            v78 = 0LL;
            v80 = 0;
            v30 = (const void **)v36[2];
            v79 = v29;
            memmove(v81, *v30, (unsigned int)Size);
            v75 = &PoolWithTag[208 * v67];
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64 *, _BYTE *))(v69 + 272))(
                   v26,
                   *(unsigned __int16 *)(v69 + 360),
                   &v78,
                   v75) >= 0 )
            {
              v31 = v75;
              ++v67;
              *v72 = (__int64)v75;
              v72 = (__int64 *)(v31 + 200);
            }
          }
          v25 = v64;
          ++v27;
          --v20;
        }
        while ( v20 );
        v10 = v65;
        v6 = v76;
      }
    }
    v32 = v36[4];
    v33 = (_DWORD *)v36[1];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32
                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( (__int64 *)v36[9] != v36 + 9 )
      {
        IppDeleteAdaptiveTableEntry(v33 + 166);
        IppLeaveGroupAtFl(v36);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v33 + 120LL),
        *(_QWORD *)v36[2],
        v33[2]);
      IppCleanupLocalAddress(v36, v46, v47, v48);
    }
    v7 = v70;
  }
  if ( v64 == 3 )
    IppSendMulticastDiscoveryRecords(v7, v74, PoolWithTag, &v71);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v38 = v71;
  if ( v71 )
  {
    v39 = v69;
    do
    {
      v71 = *(_QWORD *)(v38 + 200);
      v40 = *(unsigned __int16 *)(v38 + 56);
      *(_QWORD *)(v38 + 200) = 0LL;
      IppSendDatagramsCommon(v37, 0, v39, *(_QWORD *)((v40 << 6) + v39 + 552), (__int64 *)v38);
      v37 = *(_QWORD *)(v38 + 120);
      if ( v37 )
      {
        IppDereferenceLocalAddress(v37);
        *(_QWORD *)(v38 + 120) = 0LL;
      }
      v38 = v71;
    }
    while ( v71 );
    v10 = v65;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
