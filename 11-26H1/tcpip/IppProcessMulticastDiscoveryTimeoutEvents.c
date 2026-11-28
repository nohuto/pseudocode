/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0
 * Callers:
 *     IppMulticastWorkerRoutine @ 0x14001B980 (IppMulticastWorkerRoutine.c)
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     IppSendMulticastDiscoveryRecords @ 0x14001DE3C (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x14001E0A8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 v5; // r13
  __int64 v7; // rsi
  int v10; // r15d
  unsigned __int16 v11; // ax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // r8d
  __int128 *v18; // rax
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rax
  void *v23; // r14
  int v24; // ecx
  int v25; // edx
  int v26; // eax
  bool v27; // zf
  unsigned __int32 v28; // ecx
  int v29; // ett
  int v30; // eax
  __int64 v31; // rsi
  unsigned __int8 v32; // di
  __int64 v33; // r13
  __int64 v34; // rbx
  _BYTE *v35; // rdi
  __int64 i; // rbx
  __int64 v37; // rcx
  const void **v38; // rdx
  __int64 v39; // r14
  char *v40; // r15
  __int64 v41; // rax
  unsigned __int32 v42; // ecx
  int v43; // ett
  int v44; // esi
  __int64 v45; // rbx
  __int64 v46; // rcx
  void *v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v52; // [rsp+40h] [rbp-C0h]
  unsigned int v53; // [rsp+44h] [rbp-BCh]
  _DWORD v54[2]; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v55; // [rsp+50h] [rbp-B0h]
  unsigned int v56; // [rsp+54h] [rbp-ACh]
  int v57; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  void *v59; // [rsp+68h] [rbp-98h]
  __int128 v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h]
  __int128 v62; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B8h] [rbp-48h] BYREF
  int v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C4h] [rbp-3Ch]
  __int128 v68; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v69[832]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a1;
  v60 = 0LL;
  v5 = a2;
  v64 = a2;
  v51 = 0LL;
  v62 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v61 = v7;
  v53 = 0;
  v55 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  *((_QWORD *)&v62 + 1) = &v62;
  *((_QWORD *)&v60 + 1) = &v60;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  if ( !a4 && !(unsigned int)RtlGetNextExpirationTimerWheelTick(v5) )
  {
    v16 = (_QWORD *)(v5 + 56 + 24LL * (unsigned __int16)(*(_WORD *)(v5 + 24) + 1));
    if ( (_QWORD *)*v16 == v16 )
      goto LABEL_15;
  }
  if ( (a1[49] & 1) != 0 )
    goto LABEL_15;
  v10 = *((_DWORD *)a1 + 188);
  v57 = v10;
  if ( a4 )
  {
    v11 = *(_WORD *)(v5 + 24) + 1;
    *((_QWORD *)&v51 + 1) = &v51;
    *(_QWORD *)&v51 = &v51;
    v12 = 3LL * v11;
    v13 = *(_QWORD *)(v5 + 56 + 24LL * v11);
    v14 = (_QWORD *)(v5 + 56 + 24LL * v11);
    if ( *(_QWORD **)(v13 + 8) != v14
      || (*(_QWORD *)&v51 = v13,
          *((_QWORD *)&v51 + 1) = v14,
          *(_QWORD *)(v13 + 8) = &v51,
          *v14 = &v51,
          *((_QWORD **)&v51 + 1) != v14)
      || (v15 = *(_QWORD **)(v5 + 8 * v12 + 64), (_QWORD *)*v15 != v14) )
    {
LABEL_10:
      __fastfail(3u);
    }
    v53 = 0;
    *v15 = &v51;
    v17 = 0;
    *((_QWORD *)&v51 + 1) = v15;
    *(_QWORD *)(v5 + 8 * v12 + 64) = v14;
    *v14 = v14;
    v18 = (__int128 *)v51;
    if ( (__int128 *)v51 != &v51 )
    {
      do
      {
        v18 = *(__int128 **)v18;
        ++v17;
      }
      while ( v18 != &v51 );
      v53 = v17;
    }
  }
  else
  {
    v17 = TtFireTimerEx(v5, a3, &v51);
    v53 = v17;
  }
  if ( !v17 )
  {
LABEL_15:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v53;
  }
  if ( v10 == 3 )
  {
    v20 = 1;
  }
  else
  {
    if ( v17 > 4 )
    {
      if ( v17 > 0x13B13B1 )
        goto LABEL_15;
      P = (PVOID)ExAllocatePool2(64LL, 208LL * v17, 1735290953LL);
      if ( !P )
      {
        while ( (__int128 *)v51 != &v51 )
        {
          do
          {
            v42 = 1664525 * IppRandomValue + 1013904223;
            v43 = IppRandomValue;
          }
          while ( v43 != _InterlockedCompareExchange(&IppRandomValue, v42, IppRandomValue) );
          v44 = IppMillisecondsToTicks((1000 * (unsigned __int64)v42) >> 32);
          v45 = v51;
          if ( v5 == a1[91] )
          {
            if ( *(__int128 **)(v51 + 8) != &v51 )
              goto LABEL_10;
            v46 = *(_QWORD *)v51;
            if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != (_QWORD)v51 )
              goto LABEL_10;
            *(_QWORD *)&v51 = *(_QWORD *)v51;
            *(_QWORD *)(v46 + 8) = &v51;
            v47 = (void *)(v45 - 160);
            TtInitializeTimer(v45);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 152) + 728LL);
          }
          else if ( v5 == a1[92] )
          {
            if ( *(__int128 **)(v51 + 8) != &v51 )
              goto LABEL_10;
            v49 = *(_QWORD *)v51;
            if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != (_QWORD)v51 )
              goto LABEL_10;
            *(_QWORD *)&v51 = *(_QWORD *)v51;
            *(_QWORD *)(v49 + 8) = &v51;
            v47 = (void *)(v45 - 184);
            TtInitializeTimer(v45);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 176) + 736LL);
          }
          else
          {
            if ( *(__int128 **)(v51 + 8) != &v51 )
              goto LABEL_10;
            v50 = *(_QWORD *)v51;
            if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != (_QWORD)v51 )
              goto LABEL_10;
            *(_QWORD *)&v51 = *(_QWORD *)v51;
            *(_QWORD *)(v50 + 8) = &v51;
            v47 = (void *)(v45 - 136);
            TtInitializeTimer(v45);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 128) + 720LL);
          }
          IppResetMulticastTimer(v48, v45, (_DWORD)v47, v44, v44, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v47);
        }
        goto LABEL_15;
      }
      goto LABEL_20;
    }
    v20 = v17;
  }
  P = v69;
  memset(v69, 0, 208LL * v20);
LABEL_20:
  v56 = 0;
  while ( 1 )
  {
    v21 = v51;
    if ( (__int128 *)v51 == &v51 )
      break;
    if ( v5 == a1[90] )
    {
      if ( *(__int128 **)(v51 + 8) != &v51 )
        goto LABEL_10;
      v22 = *(_QWORD *)v51;
      if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != (_QWORD)v51 )
        goto LABEL_10;
      *(_QWORD *)&v51 = *(_QWORD *)v51;
      *(_QWORD *)(v22 + 8) = &v51;
      v23 = (void *)(v21 - 136);
      TtInitializeTimer(v21);
      if ( *(_DWORD *)(v7 + 19696) == 2 )
      {
        if ( v10 == 3 )
        {
          --*(_DWORD *)(v21 - 8);
          v24 = *(_DWORD *)(v21 - 12);
          v25 = *(_DWORD *)(v21 - 8);
          if ( v24 )
          {
            v54[0] = (*(_DWORD *)(v21 - 16) != 0) + 3;
            *(_DWORD *)(v21 - 12) = v24 - 1;
            v26 = 1;
          }
          else
          {
            v54[0] = 5;
            v26 = 2;
            v54[1] = 6;
          }
          v52 = v26;
          if ( v25 )
            goto LABEL_36;
        }
        else
        {
          if ( *(_DWORD *)(v21 - 16) || (v54[0] = 8, *(_QWORD *)(v21 - 32) != v21 - 32) )
            v54[0] = 7;
          if ( *(_BYTE *)(v21 - 12) )
            *(_BYTE *)(v21 - 12) = 0;
          else
            --*(_DWORD *)(v21 - 8);
          v27 = *(_DWORD *)(v21 - 8) == 0;
          v26 = 1;
          v52 = 1;
          *(_DWORD *)(v21 - 4) = 1;
          if ( !v27 )
          {
            do
            {
LABEL_36:
              v28 = 1664525 * IppRandomValue + 1013904223;
              v29 = IppRandomValue;
            }
            while ( v29 != _InterlockedCompareExchange(&IppRandomValue, v28, IppRandomValue) );
            v30 = IppMillisecondsToTicks((1000 * (unsigned __int64)v28) >> 32);
            IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(v21 - 128) + 720LL), v21, v21 - 136, v30, v30, 0);
            v26 = v52;
          }
        }
        v59 = (void *)(v21 - 136);
        v31 = v21 - 136;
        v32 = 1;
        if ( v26 )
        {
LABEL_39:
          v33 = v61;
          v34 = 0LL;
          do
          {
            if ( v10 == 3 )
            {
              IppQueueMulticastDiscoveryRecord(v23, (unsigned int)v54[v34], v32, &v62);
            }
            else
            {
              v38 = *(const void ***)(v31 + 16);
              v66 = v54[v34];
              v68 = 0LL;
              v65 = 0LL;
              v67 = 0;
              memmove(&v68, *v38, v55);
              v39 = 208LL * v56;
              v40 = (char *)P + v39;
              if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, char *))(v33 + 272))(
                     a1,
                     *(unsigned __int16 *)(v33 + 58),
                     &v65,
                     (char *)P + v39) >= 0 )
              {
                **((_QWORD **)&v60 + 1) = v40;
                ++v56;
                *((_QWORD *)&v60 + 1) = (char *)P + v39 + 200;
              }
              v10 = v57;
              v23 = v59;
            }
            v34 = (unsigned int)(v34 + 1);
          }
          while ( (unsigned int)v34 < v52 );
          v5 = v64;
        }
        v7 = v61;
      }
    }
    else
    {
      if ( *(__int128 **)(v51 + 8) != &v51 )
        goto LABEL_10;
      v41 = *(_QWORD *)v51;
      if ( v5 == a1[91] )
      {
        if ( *(_QWORD *)(v41 + 8) != (_QWORD)v51 )
          goto LABEL_10;
        *(_QWORD *)&v51 = *(_QWORD *)v51;
        *(_QWORD *)(v41 + 8) = &v51;
        v23 = (void *)(v21 - 160);
        v59 = (void *)(v21 - 160);
        TtInitializeTimer(v21);
        if ( *(_DWORD *)(v7 + 19696) == 2 )
        {
          v52 = 1;
          v32 = 1;
          v31 = v21 - 160;
          v54[0] = (*(_DWORD *)(v21 - 40) != 0) + 1;
          goto LABEL_39;
        }
      }
      else
      {
        if ( *(_QWORD *)(v41 + 8) != (_QWORD)v51 )
          goto LABEL_10;
        *(_QWORD *)&v51 = *(_QWORD *)v51;
        *(_QWORD *)(v41 + 8) = &v51;
        v23 = (void *)(v21 - 184);
        v59 = (void *)(v21 - 184);
        TtInitializeTimer(v21);
        if ( *(_DWORD *)(v7 + 19696) == 2 )
        {
          if ( *(_DWORD *)(v21 - 52) )
          {
            v32 = 0;
            v54[0] = 1;
          }
          else
          {
            v32 = 1;
            v54[0] = (*(_DWORD *)(v21 - 64) != 0) + 1;
          }
          v52 = 1;
          v31 = v21 - 184;
          goto LABEL_39;
        }
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v23);
  }
  v35 = P;
  if ( v10 == 3 )
    IppSendMulticastDiscoveryRecords(a1, &v62, P, &v60);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  for ( i = v60; (_QWORD)v60; i = v60 )
  {
    *(_QWORD *)&v60 = *(_QWORD *)(i + 200);
    *(_QWORD *)(i + 200) = 0LL;
    IppSendDatagrams(v7, i);
    v37 = *(_QWORD *)(i + 112);
    if ( v37 )
    {
      IppDereferenceLocalAddress(v37);
      *(_QWORD *)(i + 112) = 0LL;
    }
  }
  if ( v35 != v69 )
    ExFreePoolWithTag(v35, 0);
  return v53;
}
