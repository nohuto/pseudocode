/*
 * XREFs of EtwpCovSampProcessMapAddresses
 * Callers:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextAddAddresses
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpCovSampProcessMapAddresses(
        _KAFFINITY_EX *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7)
{
  _DWORD *v7; // r15
  unsigned int v8; // r13d
  __int64 v9; // rbp
  struct _KTHREAD *CurrentThread; // rax
  $B38C3B1372D6E954799962D5DD404846 *v12; // rdi
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  unsigned int v16; // r8d
  __int64 v17; // rbp
  __int64 v18; // rbx
  unsigned __int64 *v19; // r14
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // r10
  unsigned int v22; // edi
  unsigned int v23; // r9d
  int v24; // r8d
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 result; // rax
  _QWORD *v29; // r8
  unsigned __int64 v30; // rdx

  v7 = a7;
  v8 = (unsigned int)a4;
  v9 = a2;
  CurrentThread = KeGetCurrentThread();
  *a7 = 0;
  --CurrentThread->KernelApcDisable;
  v12 = &a1->8;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)&a1->8, 0LL, 0LL, a4);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v12->Bitmap, v13, (struct _KTHREAD *)v12);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  a1->StaticBitmap[1] = (unsigned __int64)KeGetCurrentThread();
  if ( v9 != *(_QWORD *)&a1->Count )
  {
    goto LABEL_20;
  }
  v16 = a6;
  if ( !a6 )
  {
    goto LABEL_20;
  }
  v17 = 0LL;
  if ( !v8 )
  {
    goto LABEL_19;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  do
  {
    v21 = *(_QWORD *)(a3 + 8 * v18);
    if ( v19 )
    {
      if ( v21 < v20 || v21 >= *v19 )
      {
        v19 = 0LL;
      }
      else
      {
        v30 = v19[1];
        if ( v30 )
        {
          goto LABEL_31;
        }
      }
    }
    v22 = a1->StaticBitmap[3];
    v23 = v22;
    if ( v22 )
    {
      v24 = -1;
      do
      {
        v25 = (int)(v23 - v24) / 2 + v24;
        if ( v21 >= *(_QWORD *)(a1->StaticBitmap[2] + 16LL * v25) )
        {
          v24 += (int)(v23 - v24) / 2;
          v25 = v23;
        }
        v23 = v25;
      }
      while ( v24 + 1 != v25 );
    }
    if ( v23 >= v22 )
    {
      goto LABEL_17;
    }
    v29 = (_QWORD *)(a1->StaticBitmap[2] + 16LL * v23);
    v30 = v29[1];
    v20 = *v29 - *(_QWORD *)(v30 + 40);
    if ( v21 < v20 )
    {
      goto LABEL_17;
    }
    v19 = (unsigned __int64 *)(a1->StaticBitmap[2] + 16LL * v23);
    v16 = a6;
LABEL_31:
    *(_DWORD *)(v30 + 136) = SharedUserData.TickCount.LowPart;
    if ( !*(_DWORD *)(v30 + 132) )
    {
      _InterlockedExchange((volatile __int32 *)(v30 + 132), 1);
    }
    *(_DWORD *)(a5 + 8 * v17) = *(_DWORD *)(v30 + 124);
    *(_DWORD *)(a5 + 8 * v17 + 4) = v21 - v20;
    v17 = (unsigned int)(v17 + 1);
    if ( (unsigned int)v17 >= v16 )
    {
      break;
    }
LABEL_17:
    v16 = a6;
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (unsigned int)v18 < v8 );
  v7 = a7;
  v12 = &a1->8;
LABEL_19:
  *v7 = v17;
  v9 = a2;
LABEL_20:
  if ( (struct _KTHREAD *)a1->StaticBitmap[1] == KeGetCurrentThread() )
  {
    a1->StaticBitmap[1] = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v12);
    }
    KeAbPostRelease((ULONG_PTR)v12);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v26 = 1140LL;
  if ( a1 != (_KAFFINITY_EX *)(v9 + 1248) )
  {
    v26 = 1132LL;
  }
  v27 = 1136LL;
  if ( a1 != (_KAFFINITY_EX *)(v9 + 1248) )
  {
    v27 = 1128LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v27 + v9), v8);
  result = (unsigned int)*v7;
  _InterlockedAdd((volatile signed __int32 *)(v26 + v9), result);
  return result;
}
