/*
 * XREFs of MiQuerySpecialPurposeMemoryInformation
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQuerySpecialPurposeMemoryInformation(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r14
  _DWORD *PoolMm; // rsi
  unsigned int v6; // r15d
  struct _KTHREAD *CurrentThread; // r13
  unsigned int v8; // edi
  int v9; // eax
  unsigned __int64 *v10; // r14
  void *v11; // rdx
  AutoBoost *v12; // rdi
  signed __int64 v13; // r8
  unsigned __int64 v14; // rdi
  _QWORD *v15; // r14
  _QWORD *v16; // rcx
  int v17; // r13d
  __int64 v18; // r15
  __int64 i; // rdx
  unsigned __int64 v20; // rax
  int CurrentProcessorColor; // eax
  __int64 v22; // rdx
  char *v23; // r9
  _QWORD *v24; // rdx
  _DWORD *v25; // rcx
  unsigned int j; // r8d
  bool v27; // zf
  unsigned int v29; // [rsp+38h] [rbp-60h]
  struct _KTHREAD *v30; // [rsp+48h] [rbp-50h]
  unsigned __int64 v31; // [rsp+50h] [rbp-48h]
  char v35; // [rsp+B8h] [rbp+20h]

  v35 = (char)a4;
  v4 = a1;
  PoolMm = 0LL;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  v30 = CurrentThread;
  if ( a3 >= 4 )
  {
    if ( (_BYTE)a4 )
    {
      ProbeForWrite(a2, a3, 8u);
    }
    --CurrentThread->SpecialApcDisable;
    v10 = (unsigned __int64 *)(v4 + 21448);
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, a4);
    v13 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
      v13 = 17LL;
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v31 = (unsigned int)(dword_140E2DD00 + 32);
    v14 = v31;
    v29 = dword_140E2DD00 + 32;
    v15 = (_QWORD *)(a1 + 21400);
    v16 = *(_QWORD **)(a1 + 21400);
    if ( v16 != (_QWORD *)(a1 + 21400) )
    {
      v17 = dword_140E2DD00 + 32;
      v18 = (unsigned int)(dword_140E2DD00 + 32);
      do
      {
        v14 += v18;
        v17 += v18;
        for ( i = 0LL; i != 4; ++i )
        {
          v20 = v14 + 16;
          if ( v16[i + 3] == -1LL )
          {
            v20 = v14;
          }
          v14 = v20;
        }
        v16 = (_QWORD *)*v16;
      }
      while ( v16 != v15 );
      v29 = v17;
      v6 = 0;
      CurrentThread = v30;
    }
    if ( v14 > 0xFFFFFFFF )
    {
      v8 = -1073741675;
      v9 = 1;
      v4 = a1;
      goto LABEL_37;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
    PoolMm = ExAllocatePoolMm(256LL, v22, 1901291853LL, CurrentProcessorColor | 0x80000000);
    if ( PoolMm )
    {
      if ( v14 <= a3 )
      {
        v23 = (char *)PoolMm + v29;
        v24 = (_QWORD *)*v15;
        if ( (_QWORD *)*v15 != v15 )
        {
          v25 = PoolMm;
          do
          {
            *v25 = v31;
            v25[1] = 32;
            v25[3] = (_DWORD)v23 - (_DWORD)v25;
            *((_QWORD *)v25 + 3) = v24[2];
            if ( v24[9] )
            {
              v25[2] |= 1u;
            }
            for ( j = 0; j < 4; ++j )
            {
              if ( v24[j + 3] != -1LL )
              {
                *(_DWORD *)v23 = j;
                *((_QWORD *)v23 + 1) = v24[j + 3];
                ++v25[4];
                v23 += 16;
              }
            }
            v25 = (_DWORD *)((char *)v25 + v31);
            v24 = (_QWORD *)*v24;
          }
          while ( v24 != v15 );
        }
        v6 = v14;
        v8 = 0;
      }
      else
      {
        *PoolMm = v14;
        v8 = -1073741789;
        v6 = 4;
      }
    }
    else
    {
      v8 = -1073741670;
    }
    v9 = 1;
    v4 = a1;
  }
  else
  {
    v8 = -1073741820;
    v9 = 0;
  }
  v13 = 17LL;
LABEL_37:
  if ( v9 )
  {
    if ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 21448), 0LL, v13) )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v4 + 21448));
    }
    KeAbPostRelease(v4 + 21448);
    v27 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v27 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v6 )
  {
    if ( v35 )
    {
      RtlCopyToUser(a2, PoolMm, v6);
    }
    else
    {
      RtlCopyVolatileMemory(a2, PoolMm, v6);
    }
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return v8;
}
