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
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v7; // rtt
  bool v8; // zf
  _KAFFINITY_EX *Affinity; // rbp
  unsigned int v10; // edi
  ULONG_PTR v11; // rsi
  unsigned int v12; // r12d
  unsigned __int64 v13; // r14
  struct _KTHREAD *v14; // rax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rbx
  unsigned int v18; // r8d
  unsigned __int64 *v19; // rsi
  __int64 v20; // rbx
  unsigned int v21; // r9d
  unsigned __int64 v22; // r10
  unsigned int v23; // edi
  unsigned int v24; // r9d
  int v25; // r8d
  int v26; // edx
  __int64 v27; // rax
  volatile signed __int32 *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned __int64 *v31; // r8
  unsigned __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  ULONG_PTR v36; // rsi
  int v37; // r14d
  ULONG_PTR v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // r9
  unsigned __int8 *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  struct _KTHREAD *v45; // rax
  void *v46; // rdx
  AutoBoost *v47; // rbp
  BOOL v48; // ebp
  unsigned int v49; // eax
  unsigned int v50; // ecx
  struct _KTHREAD *v51; // rax
  void *v52; // rdx
  AutoBoost *v53; // rbp
  struct _KTHREAD *v54; // rax
  AutoBoost *v55; // rax
  void *v56; // rdx
  AutoBoost *v57; // rbx
  ULONG_PTR v59; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v61; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v62; // [rsp+88h] [rbp+20h]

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
  v7 = stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v7 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140F03D20,
               (stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL)
    && !ExfAcquireRundownProtection(&stru_140F03D20) )
  {
    LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    goto LABEL_89;
  }
  v8 = *(_QWORD *)(a1 + 1312) == 0LL;
  v2 = qword_140F03D18;
  v59 = qword_140F03D18;
  v61 = 0LL;
  if ( !v8 )
  {
    v36 = *(_QWORD *)(a1 + 1312);
    v37 = 0;
    v38 = *(_QWORD *)(a1 + 1320);
    v39 = *(unsigned __int16 *)(a2 + 62);
    if ( v36 == v38 )
    {
      v38 = *(_QWORD *)(a1 + 1328);
    }
    v40 = *(_QWORD *)(a1 + 1336);
    v41 = 8 * v39;
    v42 = (unsigned __int8 *)(a2 + 64);
    if ( (unsigned __int64)(8 * v39) >= 8 )
    {
      do
      {
        v41 -= 8LL;
        v43 = v42[6]
            + 37 * (v42[5] + 37 * (v42[4] + 37 * (v42[3] + 37 * (v42[2] + 37 * (v42[1] + 37 * (*v42 + 37 * v40))))));
        v44 = v42[7];
        v42 += 8;
        v40 = v44 + 37 * v43;
      }
      while ( v41 >= 8 );
    }
    if ( v41 != 2 )
    {
      switch ( v41 )
      {
        case 1LL:
          goto LABEL_54;
        case 3LL:
          goto LABEL_99;
        case 4LL:
          goto LABEL_98;
        case 5LL:
          goto LABEL_97;
        case 6LL:
          goto LABEL_96;
        case 7LL:
          LODWORD(v40) = *v42++ + 37 * v40;
LABEL_96:
          LODWORD(v40) = *v42++ + 37 * v40;
LABEL_97:
          LODWORD(v40) = *v42++ + 37 * v40;
LABEL_98:
          LODWORD(v40) = *v42++ + 37 * v40;
LABEL_99:
          LODWORD(v40) = *v42++ + 37 * v40;
          break;
        default:
          goto LABEL_55;
      }
    }
    LODWORD(v40) = *v42++ + 37 * v40;
LABEL_54:
    LODWORD(v40) = *v42 + 37 * v40;
LABEL_55:
    v45 = KeGetCurrentThread();
    --v45->KernelApcDisable;
    v47 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v36, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v36, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v36, 0LL, v47, v36);
    }
    if ( v47 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v47, v46);
      }
      else
      {
        *((_BYTE *)v47 + 10) = 1;
      }
    }
    if ( (unsigned int)EtwpCovSampStackHashLookup(v36, v40, &v61) )
    {
LABEL_76:
      v48 = 1;
    }
    else
    {
      v48 = 0;
      v49 = (unsigned int)(7 * *(_DWORD *)(v36 + 20)) >> 3;
      if ( *(_DWORD *)(v36 + 16) <= v49 )
      {
        v50 = _InterlockedIncrement((volatile signed __int32 *)(v36 + 16));
        if ( v50 == v49 )
        {
          v37 = 1;
        }
        if ( v50 < (unsigned int)(7 * *(_DWORD *)(v36 + 20)) >> 3 )
        {
          while ( !v61 || _InterlockedCompareExchange(v61, v40, 0) )
          {
            if ( (unsigned int)EtwpCovSampStackHashLookup(v36, v40, &v61) )
            {
              goto LABEL_76;
            }
          }
          v51 = KeGetCurrentThread();
          --v51->KernelApcDisable;
          v53 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v38, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v38, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v38, 0LL, v53, v38);
          }
          if ( v53 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v53, v52);
            }
            else
            {
              *((_BYTE *)v53 + 10) = 1;
            }
          }
          v48 = EtwpCovSampStackHashLookup(v38, v40, &v61) != 0;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v38, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v38);
          }
          KeAbPostRelease(v38);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v36, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v36);
    }
    KeAbPostRelease(v36);
    LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v37 )
    {
      v54 = KeGetCurrentThread();
      --v54->KernelApcDisable;
      v55 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v38, 0LL);
      v57 = v55;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v38, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v38, v55, (struct _KTHREAD *)v38);
      }
      if ( v57 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v57, v56);
        }
        else
        {
          *((_BYTE *)v57 + 10) = 1;
        }
      }
      *(_QWORD *)(v38 + 8) = KeGetCurrentThread();
      memset_0((void *)(v38 + 24), 0, 4LL * *(unsigned int *)(v38 + 20));
      *(_QWORD *)(v38 + 8) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v38, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v38);
      }
      KeAbPostRelease(v38);
      LODWORD(v5) = (unsigned int)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      *(_DWORD *)(v38 + 16) = 0;
      _InterlockedExchange64((volatile __int64 *)(a1 + 1312), v38);
    }
    v2 = v59;
    if ( v48 )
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
  v10 = *(unsigned __int16 *)(a2 + 60);
  v11 = v2 + 16;
  v12 = *(unsigned __int16 *)(a2 + 62);
  v13 = 0LL;
  v14 = KeGetCurrentThread();
  --v14->KernelApcDisable;
  v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&Affinity->8, 0LL);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Affinity->8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Affinity->Bitmap, v15, (struct _KTHREAD *)&Affinity->8);
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v17, v16);
    }
    else
    {
      *((_BYTE *)v17 + 10) = 1;
    }
  }
  Affinity->StaticBitmap[1] = (unsigned __int64)KeGetCurrentThread();
  if ( v11 == *(_QWORD *)&Affinity->Count && (_WORD)v10 )
  {
    v18 = 0;
    LODWORD(v61) = 0;
    if ( (_WORD)v12 )
    {
      v19 = 0LL;
      v62 = v10;
      v20 = 0LL;
      v21 = v10;
      do
      {
        v22 = *(_QWORD *)(a2 + 8 * v20 + 64);
        if ( v19 )
        {
          if ( v22 < v13 || v22 >= *v19 )
          {
            v19 = 0LL;
          }
          else
          {
            v32 = v19[1];
            if ( v32 )
            {
              goto LABEL_38;
            }
          }
        }
        v23 = Affinity->StaticBitmap[3];
        v24 = v23;
        if ( v23 )
        {
          v25 = -1;
          do
          {
            v26 = (int)(v24 - v25) / 2 + v25;
            if ( v22 >= *(_QWORD *)(Affinity->StaticBitmap[2] + 16LL * v26) )
            {
              v25 += (int)(v24 - v25) / 2;
              v26 = v24;
            }
            v24 = v26;
          }
          while ( v25 + 1 != v26 );
        }
        if ( v24 >= v23 )
        {
          v21 = v62;
          goto LABEL_23;
        }
        v30 = v24;
        v21 = v62;
        v31 = (unsigned __int64 *)(Affinity->StaticBitmap[2] + 16 * v30);
        v32 = v31[1];
        v13 = *v31 - *(_QWORD *)(v32 + 40);
        if ( v22 < v13 )
        {
          goto LABEL_23;
        }
        v19 = v31;
        v18 = (unsigned int)v61;
LABEL_38:
        *(_DWORD *)(v32 + 136) = SharedUserData.TickCount.LowPart;
        if ( !*(_DWORD *)(v32 + 132) )
        {
          _InterlockedExchange((volatile __int32 *)(v32 + 132), 1);
        }
        v33 = *(_DWORD *)(v32 + 124);
        v34 = v18;
        v35 = v18 + 1;
        LODWORD(v61) = v35;
        *(_DWORD *)(a2 + 8 * v34 + 64) = v33;
        *(_DWORD *)(a2 + 8 * v34 + 68) = v22 - v13;
        if ( v35 >= v21 )
        {
          break;
        }
LABEL_23:
        v18 = (unsigned int)v61;
        v20 = (unsigned int)(v20 + 1);
      }
      while ( (unsigned int)v20 < v12 );
    }
    LODWORD(v13) = (_DWORD)v61;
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
  v2 = v59;
  v27 = 1156LL;
  if ( Affinity != (_KAFFINITY_EX *)(v59 + 1264) )
  {
    v27 = 1148LL;
  }
  v28 = (volatile signed __int32 *)(v59 + v27);
  v29 = 1152LL;
  if ( Affinity != (_KAFFINITY_EX *)(v59 + 1264) )
  {
    v29 = 1144LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v29 + v59), v12);
  _InterlockedAdd(v28, v13);
  *(_DWORD *)(a2 + 56) &= 0xFFFFFFF4;
  *(_WORD *)(a2 + 62) = v13;
  if ( (_WORD)v13 )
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
