/*
 * XREFs of MiInitializePartitionSpecialPurposeMemory
 * Callers:
 *     MiInitializePartitionSpecialPurposeMemoryCallout
 *     MiSpecialPurposeMemoryChangePrepare
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeExpandKernelStackAndCallout
 *     MiFindSpecialPurposeMemoryType
 *     MmGetCurrentProcessorColor
 *     ObDuplicateObject
 *     ObfReferenceObjectWithTag
 *     PsCreatePartition
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     ZwClose
 */

__int64 __fastcall MiInitializePartitionSpecialPurposeMemory(__int64 a1, _OWORD *a2)
{
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 v6; // r15
  void *v7; // r14
  unsigned __int64 *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  int v12; // esi
  _QWORD *SpecialPurposeMemoryType; // rax
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int128 v18; // xmm1
  _QWORD *v19; // rax
  __int64 *v20; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  __int128 Parameter; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h]
  int v24[4]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v25[64]; // [rsp+78h] [rbp-1h] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp+77h] BYREF
  void *v27; // [rsp+F8h] [rbp+7Fh] BYREF

  memset(v25, 0, 28);
  Handle = 0LL;
  *(_OWORD *)v24 = 0LL;
  v23 = 0LL;
  Parameter = 0LL;
  if ( MiFindSpecialPurposeMemoryType(a1, a2) )
  {
    return 0LL;
  }
  v6 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v27 = 0LL;
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    goto LABEL_16;
  }
  v21 = **(_QWORD **)(*(_QWORD *)(a1 + 256) + 72LL);
  *(_QWORD *)&Parameter = v21;
  *((_QWORD *)&Parameter + 1) = a2;
  v8 = (unsigned __int64 *)(v21 + 21448);
  v9 = (AutoBoost *)KeAbPreAcquire(v21 + 21448, 0LL, 0LL, v4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 21448), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = KeExpandKernelStackAndCallout(
          MiInitializePartitionSpecialPurposeMemoryCallout,
          &Parameter,
          (unsigned __int64)(unsigned int)KeKernelStackSize >> 1);
  if ( v12 < 0 || (v12 = v23, (int)v23 < 0) )
  {
LABEL_19:
    PoolMm = 0LL;
    if ( v8 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v8);
      }
      KeAbPostRelease((ULONG_PTR)v8);
    }
    goto LABEL_28;
  }
  SpecialPurposeMemoryType = MiFindSpecialPurposeMemoryType(v21, a2);
  v12 = ObDuplicateObject(
          (__int64)PsInitialSystemProcess,
          (void *)SpecialPurposeMemoryType[7],
          0LL,
          (unsigned __int64 *)&v27,
          0,
          512,
          2,
          0);
  if ( v12 < 0 )
  {
    v7 = v27;
    goto LABEL_19;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  v7 = v27;
LABEL_16:
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (char *)ExAllocatePoolMm(64LL, 96LL, 1951230285LL, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    v24[0] = 48;
    *(_QWORD *)&v24[2] = 0LL;
    *(_DWORD *)&v25[8] = 512;
    *(_QWORD *)v25 = 0LL;
    *(_OWORD *)&v25[16] = 0LL;
    v12 = PsCreatePartition((ULONG_PTR)v7, &Handle, 2031619, v24, 0, 2);
    if ( v12 >= 0 )
    {
      v16 = PsReferencePartitionByHandle((ULONG_PTR)Handle, 2031619, 0, 'MSmM', &v20);
      v6 = (__int64)v20;
      v12 = v16;
      if ( v16 >= 0 )
      {
        v17 = *v20;
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 256), 'rSmM');
        *(_QWORD *)(v17 + 21400) = *(_QWORD *)(a1 + 256);
        *(_QWORD *)(v17 + 21408) = v7;
        v7 = 0LL;
        *(_OWORD *)(v17 + 21416) = *a2;
        *(_OWORD *)(v17 + 21432) = a2[1];
        *((_QWORD *)PoolMm + 2) = _InterlockedIncrement64(&qword_140E2DCF8);
        *(_OWORD *)(PoolMm + 24) = *a2;
        v18 = a2[1];
        *((_QWORD *)PoolMm + 8) = v17;
        *(_OWORD *)(PoolMm + 40) = v18;
        *((_QWORD *)PoolMm + 7) = Handle;
        v19 = *(_QWORD **)(a1 + 21408);
        if ( *v19 != a1 + 21400 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)PoolMm = a1 + 21400;
        *((_QWORD *)PoolMm + 1) = v19;
        *v19 = PoolMm;
        *(_QWORD *)(a1 + 21408) = PoolMm;
        PoolMm = 0LL;
        v12 = 0;
        Handle = 0LL;
      }
    }
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_28:
  if ( v7 )
  {
    ZwClose(v7);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v6 )
  {
    PsDereferencePartition(v6);
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return (unsigned int)v12;
}
