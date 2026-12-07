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
  __int64 v4; // rcx
  struct _KLOCK_ENTRIES *v5; // r9
  __int64 v7; // r15
  void *v8; // r14
  unsigned __int64 *v9; // rbx
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rdi
  int v13; // esi
  _QWORD *SpecialPurposeMemoryType; // rax
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int128 v19; // xmm1
  _QWORD *v20; // rax
  __int64 *v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int128 Parameter; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+60h] [rbp-19h]
  int v25[4]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v26[64]; // [rsp+78h] [rbp-1h] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp+77h] BYREF
  void *v28; // [rsp+F8h] [rbp+7Fh] BYREF

  memset(v26, 0, 28);
  Handle = 0LL;
  *(_OWORD *)v25 = 0LL;
  v24 = 0LL;
  Parameter = 0LL;
  if ( MiFindSpecialPurposeMemoryType(a1, a2) )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v28 = 0LL;
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    goto LABEL_16;
  }
  v22 = **(_QWORD **)(*(_QWORD *)(a1 + 256) + 72LL);
  *(_QWORD *)&Parameter = v22;
  *((_QWORD *)&Parameter + 1) = a2;
  v9 = (unsigned __int64 *)(v22 + 21448);
  v10 = (AutoBoost *)KeAbPreAcquire(v22 + 21448, 0LL, 0LL, v5);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 21448), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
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
  v13 = KeExpandKernelStackAndCallout(
          MiInitializePartitionSpecialPurposeMemoryCallout,
          &Parameter,
          (unsigned __int64)(unsigned int)KeKernelStackSize >> 1);
  if ( v13 < 0 || (v13 = v24, (int)v24 < 0) )
  {
LABEL_19:
    PoolMm = 0LL;
    if ( v9 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
    }
    goto LABEL_28;
  }
  SpecialPurposeMemoryType = MiFindSpecialPurposeMemoryType(v22, a2);
  v13 = ObDuplicateObject(
          (__int64)PsInitialSystemProcess,
          (void *)SpecialPurposeMemoryType[7],
          0LL,
          (unsigned __int64 *)&v28,
          0,
          512,
          2,
          0);
  if ( v13 < 0 )
  {
    v8 = v28;
    goto LABEL_19;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  v8 = v28;
LABEL_16:
  CurrentProcessorColor = MmGetCurrentProcessorColor(v4);
  PoolMm = (char *)ExAllocatePoolMm(64LL, 96LL, 1951230285LL, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    v25[0] = 48;
    *(_QWORD *)&v25[2] = 0LL;
    *(_DWORD *)&v26[8] = 512;
    *(_QWORD *)v26 = 0LL;
    *(_OWORD *)&v26[16] = 0LL;
    v13 = PsCreatePartition((ULONG_PTR)v8, &Handle, 2031619, v25, 0, 2);
    if ( v13 >= 0 )
    {
      v17 = PsReferencePartitionByHandle((ULONG_PTR)Handle, 0x1F0003u, 0, 'MSmM', &v21);
      v7 = (__int64)v21;
      v13 = v17;
      if ( v17 >= 0 )
      {
        v18 = *v21;
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 256), 'rSmM');
        *(_QWORD *)(v18 + 21400) = *(_QWORD *)(a1 + 256);
        *(_QWORD *)(v18 + 21408) = v8;
        v8 = 0LL;
        *(_OWORD *)(v18 + 21416) = *a2;
        *(_OWORD *)(v18 + 21432) = a2[1];
        *((_QWORD *)PoolMm + 2) = _InterlockedIncrement64(&qword_140E2DCF8);
        *(_OWORD *)(PoolMm + 24) = *a2;
        v19 = a2[1];
        *((_QWORD *)PoolMm + 8) = v18;
        *(_OWORD *)(PoolMm + 40) = v19;
        *((_QWORD *)PoolMm + 7) = Handle;
        v20 = *(_QWORD **)(a1 + 21408);
        if ( *v20 != a1 + 21400 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)PoolMm = a1 + 21400;
        *((_QWORD *)PoolMm + 1) = v20;
        *v20 = PoolMm;
        *(_QWORD *)(a1 + 21408) = PoolMm;
        PoolMm = 0LL;
        v13 = 0;
        Handle = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741670;
  }
LABEL_28:
  if ( v8 )
  {
    ZwClose(v8);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v7 )
  {
    PsDereferencePartition(v7);
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return (unsigned int)v13;
}
