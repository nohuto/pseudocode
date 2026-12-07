/*
 * XREFs of VmPinMemoryRanges
 * Callers:
 *     VmPinMemoryRange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryUnbiasedInterruptTimePrecise
 *     memset_0
 *     SddlpFreeUuidString
 *     VmpLogPin
 *     VmpPinMemoryRanges
 *     VmpPinRangesContextStart
 *     VmpUnpinRangeSinglePages
 */

__int64 __fastcall VmPinMemoryRanges(
        unsigned __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  struct _KLOCK_ENTRIES *v8; // r9
  unsigned __int64 v9; // r14
  unsigned __int64 *v10; // r13
  unsigned __int64 *v11; // rdi
  signed int v12; // ebx
  unsigned __int64 *v13; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v15; // rdx
  AutoBoost *v16; // r15
  int v17; // eax
  __int64 *v18; // r15
  unsigned __int64 *v19; // r14
  __int64 v20; // r13
  LONG *v21; // rsi
  ULONG64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // r10
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh]
  unsigned int v28; // [rsp+58h] [rbp-A8h]
  __int64 *v29; // [rsp+60h] [rbp-A0h]
  PEX_SPIN_LOCK SpinLock; // [rsp+68h] [rbp-98h]
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp-90h] BYREF
  ULONG64 v32; // [rsp+78h] [rbp-88h]
  __int64 *v33; // [rsp+80h] [rbp-80h]
  unsigned __int64 v34; // [rsp+88h] [rbp-78h]
  __int128 v35; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h]
  __int128 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  char v39[296]; // [rsp+C8h] [rbp-38h] BYREF

  v34 = a3;
  v33 = a2;
  v28 = a4;
  v26 = 0;
  memset_0(v39, 0, 0x120uLL);
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
  {
    v32 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v32 = 0LL;
  }
  v9 = a3;
  v10 = (unsigned __int64 *)(a1 + 16 * a3);
  v29 = a2;
  v27 = 0;
  v11 = (unsigned __int64 *)a1;
  v12 = 0;
  SpinLock = (PEX_SPIN_LOCK)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  v13 = (unsigned __int64 *)(SpinLock + 34);
  CurrentThread = KeGetCurrentThread();
  QpcTimeStamp = (unsigned __int64)(SpinLock + 34);
  --CurrentThread->KernelApcDisable;
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)v13, 0LL, 0LL, v8);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v13, 0, v16, (struct _KLOCK_ENTRIES *)v13);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v16, v15);
    }
    else
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  if ( a1 >= (unsigned __int64)v10 )
  {
LABEL_22:
    if ( v11 == v10 )
    {
      v20 = a5;
      goto LABEL_28;
    }
  }
  else
  {
    while ( 1 )
    {
      SddlpFreeUuidString((void **)&v35);
      v38 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v12 = VmpPinRangesContextStart((__int64)&v35, (__int64)SpinLock, v11, v29, v9, v28, a5, v27);
      if ( v12 < 0 )
      {
        break;
      }
      v17 = VmpPinMemoryRanges(SpinLock, (__int64)&v35, &v26);
      v12 = v17;
      if ( v17 == -1073741267 )
      {
        if ( (v26 & 2) != 0 )
        {
          v9 = 1LL;
        }
        if ( (v26 & 1) != 0 )
        {
          v27 = 1;
        }
      }
      else
      {
        if ( v17 < 0 )
        {
          goto LABEL_22;
        }
        v11 += 2 * v9;
        v29 += v9;
      }
      if ( v11 >= v10 )
      {
        goto LABEL_22;
      }
    }
  }
  v18 = v33;
  v19 = (unsigned __int64 *)a1;
  v20 = a5;
  if ( a1 < (unsigned __int64)v11 )
  {
    v21 = SpinLock;
    do
    {
      VmpUnpinRangeSinglePages(v21, v19, *v18, a5, 0, 0LL);
      v19 += 2;
      ++v18;
    }
    while ( v19 < v11 );
    v13 = (unsigned __int64 *)QpcTimeStamp;
  }
LABEL_28:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  KeLeaveCriticalRegion();
  SddlpFreeUuidString((void **)&v35);
  v22 = v32;
  if ( v32 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
      {
        VmpLogPin(v23, 0LL, a1, (__int64)v33, v34, v28, v20, v12, v24 - v22);
      }
    }
  }
  return (unsigned int)v12;
}
