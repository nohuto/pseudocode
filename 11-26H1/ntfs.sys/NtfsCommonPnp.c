/*
 * XREFs of NtfsCommonPnp
 * Callers:
 *     NtfsFsdPnp
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsLockVolumeInternal
 *     NtfsPerformSurpriseRemoval
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockVolumeInternal
 *     SetFlagInterlocked
 *     TxfQueueRmRestartWorkItem
 *     TxfShutdownVolume
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, __int64 *a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  __int64 *v4; // r13
  int v6; // esi
  int v7; // edi
  char v8; // r12
  unsigned __int16 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // al
  char v14; // r13
  char v15; // r12
  unsigned int *v16; // rcx
  unsigned int v17; // r8d
  int v18; // eax
  unsigned int v19; // edi
  bool v20; // r13
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r9
  int v27; // ecx
  __int64 v28; // rax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  bool v31; // sf
  __int64 v33; // r14
  int v34; // eax
  char v35; // [rsp+88h] [rbp-88h]
  char v36; // [rsp+89h] [rbp-87h]
  char v37; // [rsp+90h] [rbp-80h]
  unsigned int v38; // [rsp+98h] [rbp-78h] BYREF
  int v39; // [rsp+9Ch] [rbp-74h]
  int v40; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v41; // [rsp+A8h] [rbp-68h]
  _QWORD v42[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v45; // [rsp+130h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v38 = 0;
  memset(v42, 0, 32);
  v35 = 0;
  v36 = 0;
  v39 = 0;
  v40 = 0;
  v8 = 1;
  v37 = 0;
  v45 = 0;
  if ( *a2 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v33 + 2) != 13248
      || ((v9 = (unsigned __int16 *)(v33 + 384)) == 0LL ? (v34 = 0) : (v34 = *v9), v34 != 1793) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x360147u);
      }
      NtfsExtendedCompleteRequestInternal(a1, *v4, -1073741811, *v4 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360148u);
      }
      return 3221225485LL;
    }
    v41 = v9;
    KeInitializeEvent((PRKEVENT)&v42[1], NotificationEvent, 0);
  }
  else
  {
    v9 = *(unsigned __int16 **)(a1 + 104);
    v41 = v9;
  }
  if ( *(_BYTE *)(a1 + 33) == 1 || *(_BYTE *)(a1 + 33) == 23 )
  {
    KeWaitForSingleObject(v9 + 3316, Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(a1 + 33) == 1 )
  {
    goto LABEL_158;
  }
  if ( *(_BYTE *)(a1 + 33) == 2 )
  {
    goto LABEL_159;
  }
  v10 = (unsigned int)*(unsigned __int8 *)(a1 + 33) - 3;
  if ( *(_BYTE *)(a1 + 33) == 3 )
  {
    goto LABEL_159;
  }
  if ( *(_BYTE *)(a1 + 33) == 23 )
  {
LABEL_158:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 82);
    v36 = 1;
LABEL_159:
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v35 = 1;
  }
  if ( !*v4 )
  {
    goto LABEL_19;
  }
  if ( *(_BYTE *)(a1 + 33) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 33) )
    {
      case 2:
        if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
        {
          v7 = NtfsUnlockVolumeInternal((unsigned int *)a1, (__int64)v9);
          goto LABEL_70;
        }
        break;
      case 3:
        goto LABEL_13;
      case 0x17:
        SetFlagInterlocked((unsigned int *)v9 + 1, 0x8000000u);
        ClearFlagInterlocked(v16, 0x10000);
        goto LABEL_13;
    }
    v7 = 0;
    goto LABEL_70;
  }
  v14 = v35;
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      v7 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_72;
      }
      v17 = 3539332;
      goto LABEL_32;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    if ( v8 )
    {
      v18 = *((_DWORD *)v9 + 1609);
      v39 = (v18 & 1) == 0;
      v40 = v39;
      *((_DWORD *)v9 + 1609) = v18 | 1;
    }
    v19 = *((_DWORD *)v9 + 1608);
    v20 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 781) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    v21 = 0;
    v22 = *((_QWORD *)v9 + 21);
    if ( v22 )
    {
      v21 = *(_DWORD *)(v22 + 208);
    }
    if ( *((_DWORD *)v9 + 64) > (unsigned int)(*((_DWORD *)v9 + 69) + v21) && (!v8 || !v20)
      || *((_DWORD *)v9 + 70)
      || v19 > 1
      || v19 == 1 && !v20 )
    {
      break;
    }
    if ( !v8 )
    {
      NtfsFlushVolume((unsigned int *)a1, (__int64)v9, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
      NtfsReleaseVcb(a1, (__int64)v9);
      NtfsReleaseCheckpointSynchronization(v25, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
      v14 = 1;
      v35 = 1;
      _InterlockedDecrement((volatile signed __int32 *)v9 + 65);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        v7 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_72;
        }
        v17 = 3539514;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v17);
        goto LABEL_72;
      }
      v27 = 0;
      v28 = *((_QWORD *)v9 + 21);
      if ( v28 )
      {
        v27 = *(_DWORD *)(v28 + 208);
      }
      if ( *((_DWORD *)v9 + 64) > (unsigned int)(*((_DWORD *)v9 + 69) + v27) || *((_DWORD *)v9 + 70) )
      {
        v7 = -1073741823;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_72;
        }
        v17 = 3539538;
        goto LABEL_32;
      }
      if ( *((_DWORD *)v9 + 65) - *((_DWORD *)v9 + 1226) == *((_DWORD *)v9 + 67) )
      {
        LOBYTE(v26) = 1;
        v7 = NtfsLockVolumeInternal((unsigned int *)a1, (__int64)v9, 0LL, v26, 0LL);
        if ( v7 >= 0 )
        {
          SetFlagInterlocked((unsigned int *)v9 + 1, 0x8000000u);
        }
        goto LABEL_69;
      }
      v7 = -1073741823;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 3539549;
        goto LABEL_32;
      }
LABEL_72:
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v7, 0x3602C0u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v7, *a2 != 0, 0);
      if ( *(_QWORD *)(a1 + 112) == *a2 )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
      }
      *a2 = 0LL;
LABEL_22:
      v15 = v36;
      goto LABEL_128;
    }
    NtfsReleaseVcb(a1, (__int64)v9);
    NtfsReleaseCheckpointSynchronization(v23, (__int64)v9, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539426LL);
    }
    TxfShutdownVolume(a1, (__int64)v9, 0, v24, &v45);
    v37 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v15 = 1;
    v36 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v14 = 1;
    v35 = 1;
    if ( v45 )
    {
      v7 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360209u);
      }
      goto LABEL_128;
    }
    v8 = 0;
  }
  v7 = -1073741823;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601C2u);
  }
LABEL_69:
  v4 = a2;
LABEL_70:
  if ( v7 < 0 )
  {
    v14 = v35;
    goto LABEL_72;
  }
LABEL_13:
  v11 = *(_QWORD *)(*v4 + 184);
  *(_OWORD *)(v11 - 72) = *(_OWORD *)v11;
  *(_OWORD *)(v11 - 56) = *(_OWORD *)(v11 + 16);
  *(_OWORD *)(v11 - 40) = *(_OWORD *)(v11 + 32);
  *(_QWORD *)(v11 - 24) = *(_QWORD *)(v11 + 48);
  *(_BYTE *)(v11 - 69) = 0;
  v42[0] = a1;
  v12 = *(_QWORD *)(*v4 + 184);
  *(_QWORD *)(v12 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v12 - 8) = v42;
  *(_BYTE *)(v12 - 69) = 0;
  *(_BYTE *)(v12 - 69) = 64;
  *(_BYTE *)(v12 - 69) = -64;
  *(_BYTE *)(v12 - 69) = -32;
  v7 = NtfsCallStorageDriver(
         a1,
         *((_DEVICE_OBJECT **)v9 + 28),
         (_IRP *)*v4,
         (__int64)v9,
         0LL,
         (PVOID)NtfsReserveStackPnp,
         (NTSTATUS *)&v38);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x3602EEu);
    }
    if ( *(_BYTE *)(a1 + 33) == 2
      || *(_BYTE *)(a1 + 33) == 3
      || *(_BYTE *)(a1 + 33) == 6
      || (v29 = v7, *(_BYTE *)(a1 + 33) == 23) )
    {
      v29 = 0;
    }
    if ( NtfsStatusDebugFlags
      && v29
      && v29 - 298 > 1
      && v29 < 0xFFFFFFED
      && v29 != -1073741608
      && v29 != -1073741802
      && v29 != -1073741807
      && v29 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x36030Du);
    }
    NtfsExtendedCompleteRequestInternal(0LL, *v4, v29, *v4 != 0, (v29 & 0x80000000) == 0);
    if ( *(_QWORD *)(a1 + 112) == *v4 )
    {
      *(_QWORD *)(a1 + 112) = 0LL;
    }
    *v4 = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    *v4 = 0LL;
    v7 = v38;
    if ( v38 )
    {
      if ( NtfsStatusDebugFlags
        && (((v38 - 294) & 0xFFFFFFFA) != 0 || v38 == 295)
        && v38 < 0xFFFFFFED
        && v38 != -1073741608
        && v38 != -1073741802
        && v38 != -1073741807
        && v38 + 2147483643 > 1
        && v38 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v38, 0x360319u);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  if ( v7 == 259 )
  {
    KeWaitForSingleObject(&v42[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v42[1]);
  }
  v3 = a3;
LABEL_19:
  v13 = *(_BYTE *)(a1 + 33);
  if ( v13 == 3 )
  {
    ClearFlagInterlocked((unsigned int *)v9 + 1, 0x8000000);
    if ( (*(_DWORD *)v10 & 0x8000) != 0 )
    {
      if ( !*v3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
        *v3 = 1;
      }
      NtfsUnlockVolumeInternal((unsigned int *)a1, (__int64)v9);
    }
LABEL_21:
    v14 = v35;
    goto LABEL_22;
  }
  if ( v13 != 23 )
  {
    goto LABEL_21;
  }
  if ( (*((_DWORD *)v9 + 1609) & 2) != 0 )
  {
    NtfsReleaseVcb(a1, (__int64)v9);
    NtfsReleaseCheckpointSynchronization(v30, (__int64)v9, 18);
    TxfSurpriseShutdownVolume(a1, (__int64)v9);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v15 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v14 = 1;
  }
  else
  {
    v14 = v35;
    v15 = v36;
  }
  if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
  {
    if ( !*v3 )
    {
      *(_DWORD *)(a1 + 12) |= 0x10000u;
      _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
      *v3 = 1;
    }
    NtfsPerformSurpriseRemoval(a1, (__int64)v9);
  }
LABEL_128:
  if ( *(_BYTE *)(a1 + 33) == 1 )
  {
    if ( v7 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
      *((_DWORD *)v9 + 1609) &= ~v39;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    }
    if ( *(_BYTE *)(a1 + 33) == 1 && v7 < 0 && v37 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v10, &pnp_c924, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 781), 1);
    }
  }
  if ( v14 )
  {
    NtfsReleaseVcbCheckDelete(a1, (__int64)v9);
  }
  if ( v15 )
  {
    NtfsReleaseCheckpointSynchronization(v10, (__int64)v9, 18);
  }
  if ( NtfsStatusDebugFlags )
  {
    v31 = v7 < 0;
    if ( v7 )
    {
      if ( v7 != 294
        && (unsigned int)(v7 - 298) > 1
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741608
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v7, 0x3603C2u);
      }
      goto LABEL_134;
    }
  }
  else
  {
LABEL_134:
    v31 = v7 < 0;
  }
  LOBYTE(v6) = !v31;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v7, 1, v6);
  return (unsigned int)v7;
}
