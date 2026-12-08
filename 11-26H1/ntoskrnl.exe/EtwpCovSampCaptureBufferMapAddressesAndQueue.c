/*
 * XREFs of EtwpCovSampCaptureBufferMapAddressesAndQueue
 * Callers:
 *     EtwpCovSampCaptureUserAddresses
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampCaptureBufferIsEmpty
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampStackHashLookup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 */

int __fastcall EtwpCovSampCaptureBufferMapAddressesAndQueue(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  struct _KTHREAD *v5; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v8; // rtt
  bool v9; // zf
  _KAFFINITY_EX *Affinity; // rbp
  unsigned int v11; // edi
  ULONG_PTR v12; // rsi
  unsigned int v13; // r12d
  unsigned __int64 v14; // r14
  struct _KTHREAD *v15; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  unsigned int v19; // r8d
  unsigned __int64 *v20; // rsi
  __int64 v21; // rbx
  unsigned int v22; // r9d
  unsigned __int64 v23; // r10
  unsigned int v24; // edi
  unsigned int v25; // r9d
  int v26; // r8d
  int v27; // edx
  __int64 v28; // rax
  volatile signed __int32 *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int64 *v32; // r8
  unsigned __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // r8d
  ULONG_PTR v37; // rsi
  int v38; // r14d
  ULONG_PTR v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // r9
  unsigned __int8 *v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  struct _KTHREAD *v46; // rax
  void *v47; // rdx
  AutoBoost *v48; // rbp
  struct _KLOCK_ENTRIES *v49; // r9
  _BOOL8 v50; // rbp
  unsigned int v51; // eax
  unsigned int v52; // ecx
  struct _KTHREAD *v53; // rax
  void *v54; // rdx
  AutoBoost *v55; // rbp
  struct _KTHREAD *v56; // rax
  AutoBoost *v57; // rax
  void *v58; // rdx
  AutoBoost *v59; // rbx
  ULONG_PTR v61; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v63; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v64; // [rsp+88h] [rbp+20h]

  v2 = 0LL;
  LODWORD(v5) = EtwpCovSampCaptureBufferIsEmpty(a2);
  if ( (_DWORD)v5 )
  {
LABEL_89:
    if ( a2 )
    {
      LODWORD(v5) = EtwpCovSampCaptureBufferRelease(a1, a2);
    }
    goto LABEL_91;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&stru_140F03D20);
  v8 = stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v8 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140F03D20,
               (stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL)
    && !ExfAcquireRundownProtection(&stru_140F03D20) )
  {
    LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    goto LABEL_89;
  }
  v9 = *(_QWORD *)(a1 + 1312) == 0LL;
  v2 = qword_140F03D18;
  v61 = qword_140F03D18;
  v63 = 0LL;
  if ( !v9 )
  {
    v37 = *(_QWORD *)(a1 + 1312);
    v38 = 0;
    v39 = *(_QWORD *)(a1 + 1320);
    v40 = *(unsigned __int16 *)(a2 + 62);
    if ( v37 == v39 )
    {
      v39 = *(_QWORD *)(a1 + 1328);
    }
    v41 = *(_QWORD *)(a1 + 1336);
    v42 = 8 * v40;
    v43 = (unsigned __int8 *)(a2 + 64);
    if ( (unsigned __int64)(8 * v40) >= 8 )
    {
      do
      {
        v42 -= 8LL;
        v44 = v43[6]
            + 37 * (v43[5] + 37 * (v43[4] + 37 * (v43[3] + 37 * (v43[2] + 37 * (v43[1] + 37 * (*v43 + 37 * v41))))));
        v45 = v43[7];
        v43 += 8;
        v41 = v45 + 37 * v44;
      }
      while ( v42 >= 8 );
    }
    if ( v42 != 2 )
    {
      switch ( --v42 )
      {
        case 0LL:
          goto LABEL_54;
        case 2LL:
          goto LABEL_99;
        case 3LL:
          goto LABEL_98;
        case 4LL:
          goto LABEL_97;
        case 5LL:
          goto LABEL_96;
        case 6LL:
          LODWORD(v41) = *v43++ + 37 * v41;
LABEL_96:
          LODWORD(v41) = *v43++ + 37 * v41;
LABEL_97:
          LODWORD(v41) = *v43++ + 37 * v41;
LABEL_98:
          LODWORD(v41) = *v43++ + 37 * v41;
LABEL_99:
          LODWORD(v41) = *v43++ + 37 * v41;
          break;
        default:
          goto LABEL_55;
      }
    }
    LODWORD(v41) = *v43++ + 37 * v41;
LABEL_54:
    LODWORD(v41) = *v43 + 37 * v41;
LABEL_55:
    v46 = KeGetCurrentThread();
    --v46->KernelApcDisable;
    v48 = (AutoBoost *)KeAbPreAcquire(v37, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v42);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v37, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v37, 0, v48, (struct _KLOCK_ENTRIES *)v37);
    }
    if ( v48 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v48, v47);
      }
      else
      {
        *((_BYTE *)v48 + 10) = 1;
      }
    }
    if ( (unsigned int)EtwpCovSampStackHashLookup(v37, v41, &v63) )
    {
LABEL_76:
      LODWORD(v50) = 1;
    }
    else
    {
      LODWORD(v50) = 0;
      v51 = (unsigned int)(7 * *(_DWORD *)(v37 + 20)) >> 3;
      if ( *(_DWORD *)(v37 + 16) <= v51 )
      {
        v52 = _InterlockedIncrement((volatile signed __int32 *)(v37 + 16));
        if ( v52 == v51 )
        {
          v38 = 1;
        }
        if ( v52 < (unsigned int)(7 * *(_DWORD *)(v37 + 20)) >> 3 )
        {
          while ( !v63 || _InterlockedCompareExchange(v63, v41, 0) )
          {
            if ( (unsigned int)EtwpCovSampStackHashLookup(v37, v41, &v63) )
            {
              goto LABEL_76;
            }
          }
          v53 = KeGetCurrentThread();
          --v53->KernelApcDisable;
          v55 = (AutoBoost *)KeAbPreAcquire(v39, 0LL, 0LL, v49);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v39, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((unsigned __int64 *)v39, 0, v55, (struct _KLOCK_ENTRIES *)v39);
          }
          if ( v55 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v55, v54);
            }
            else
            {
              *((_BYTE *)v55 + 10) = 1;
            }
          }
          v50 = (unsigned int)EtwpCovSampStackHashLookup(v39, v41, &v63) != 0;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v39, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)v39);
          }
          KeAbPostRelease(v39);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v37, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)v37);
    }
    KeAbPostRelease(v37);
    LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v38 )
    {
      v56 = KeGetCurrentThread();
      --v56->KernelApcDisable;
      v57 = (AutoBoost *)KeAbPreAcquire(v39, 0LL, 0LL, v6);
      v59 = v57;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v39, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v39, v57, (struct _KTHREAD *)v39);
      }
      if ( v59 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v59, v58);
        }
        else
        {
          *((_BYTE *)v59 + 10) = 1;
        }
      }
      *(_QWORD *)(v39 + 8) = KeGetCurrentThread();
      memset_0((void *)(v39 + 24), 0, 4LL * *(unsigned int *)(v39 + 20));
      *(_QWORD *)(v39 + 8) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v39, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v39);
      }
      KeAbPostRelease(v39);
      LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      *(_DWORD *)(v39 + 16) = 0;
      _InterlockedExchange64((volatile __int64 *)(a1 + 1312), v39);
    }
    v2 = v61;
    if ( v50 )
    {
      goto LABEL_89;
    }
  }
  v5 = KeGetCurrentThread();
  Affinity = v5->ApcState.Process[4].Affinity;
  if ( !Affinity )
  {
    goto LABEL_89;
  }
  v11 = *(unsigned __int16 *)(a2 + 60);
  v12 = v2 + 16;
  v13 = *(unsigned __int16 *)(a2 + 62);
  v14 = 0LL;
  v15 = KeGetCurrentThread();
  --v15->KernelApcDisable;
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)&Affinity->8, 0LL, 0LL, v6);
  v18 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Affinity->8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Affinity->Bitmap, v16, (struct _KTHREAD *)&Affinity->8);
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v17);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  Affinity->StaticBitmap[1] = (unsigned __int64)KeGetCurrentThread();
  if ( v12 == *(_QWORD *)&Affinity->Count && (_WORD)v11 )
  {
    v19 = 0;
    LODWORD(v63) = 0;
    if ( (_WORD)v13 )
    {
      v20 = 0LL;
      v64 = v11;
      v21 = 0LL;
      v22 = v11;
      do
      {
        v23 = *(_QWORD *)(a2 + 8 * v21 + 64);
        if ( v20 )
        {
          if ( v23 < v14 || v23 >= *v20 )
          {
            v20 = 0LL;
          }
          else
          {
            v33 = v20[1];
            if ( v33 )
            {
              goto LABEL_38;
            }
          }
        }
        v24 = Affinity->StaticBitmap[3];
        v25 = v24;
        if ( v24 )
        {
          v26 = -1;
          do
          {
            v27 = (int)(v25 - v26) / 2 + v26;
            if ( v23 >= *(_QWORD *)(Affinity->StaticBitmap[2] + 16LL * v27) )
            {
              v26 += (int)(v25 - v26) / 2;
              v27 = v25;
            }
            v25 = v27;
          }
          while ( v26 + 1 != v27 );
        }
        if ( v25 >= v24 )
        {
          v22 = v64;
          goto LABEL_23;
        }
        v31 = v25;
        v22 = v64;
        v32 = (unsigned __int64 *)(Affinity->StaticBitmap[2] + 16 * v31);
        v33 = v32[1];
        v14 = *v32 - *(_QWORD *)(v33 + 40);
        if ( v23 < v14 )
        {
          goto LABEL_23;
        }
        v20 = v32;
        v19 = (unsigned int)v63;
LABEL_38:
        *(_DWORD *)(v33 + 136) = SharedUserData.TickCount.LowPart;
        if ( !*(_DWORD *)(v33 + 132) )
        {
          _InterlockedExchange((volatile __int32 *)(v33 + 132), 1);
        }
        v34 = *(_DWORD *)(v33 + 124);
        v35 = v19;
        v36 = v19 + 1;
        LODWORD(v63) = v36;
        *(_DWORD *)(a2 + 8 * v35 + 64) = v34;
        *(_DWORD *)(a2 + 8 * v35 + 68) = v23 - v14;
        if ( v36 >= v22 )
        {
          break;
        }
LABEL_23:
        v19 = (unsigned int)v63;
        v21 = (unsigned int)(v21 + 1);
      }
      while ( (unsigned int)v21 < v13 );
    }
    LODWORD(v14) = (_DWORD)v63;
  }
  if ( (struct _KTHREAD *)Affinity->StaticBitmap[1] == KeGetCurrentThread() )
  {
    Affinity->StaticBitmap[1] = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Affinity->8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Affinity->8);
    }
    KeAbPostRelease((ULONG_PTR)Affinity->Bitmap);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v2 = v61;
  v28 = 1156LL;
  if ( Affinity != (_KAFFINITY_EX *)(v61 + 1264) )
  {
    v28 = 1148LL;
  }
  v29 = (volatile signed __int32 *)(v61 + v28);
  v30 = 1152LL;
  if ( Affinity != (_KAFFINITY_EX *)(v61 + 1264) )
  {
    v30 = 1144LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v30 + v61), v13);
  _InterlockedAdd(v29, v14);
  *(_DWORD *)(a2 + 56) &= 0xFFFFFFF4;
  *(_WORD *)(a2 + 62) = v14;
  if ( (_WORD)v14 )
  {
    *(_DWORD *)(a2 + 56) |= 4u;
  }
  LODWORD(v5) = EtwpCovSampCaptureBufferQueue(a1, a2);
LABEL_91:
  if ( v2 )
  {
    ExReleaseRundownProtection_0(&stru_140F03D20);
    LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return (int)v5;
}
