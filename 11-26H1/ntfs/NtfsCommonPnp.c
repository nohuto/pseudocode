/*
 * XREFs of NtfsCommonPnp @ 0x1402491D4
 * Callers:
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004A2A4 (TxfQueueRmRestartWorkItem.c)
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, __int64 *a2, __int64 a3)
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
  __int64 v31; // r8
  bool v32; // sf
  __int64 v34; // r14
  int v35; // eax
  char v36; // [rsp+88h] [rbp-88h]
  char v37; // [rsp+89h] [rbp-87h]
  char v38; // [rsp+90h] [rbp-80h]
  unsigned int v39; // [rsp+98h] [rbp-78h] BYREF
  int v40; // [rsp+9Ch] [rbp-74h]
  int v41; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v42; // [rsp+A8h] [rbp-68h]
  _QWORD v43[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v46; // [rsp+130h] [rbp+20h] BYREF

  v3 = (_BYTE *)a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v39 = 0;
  memset(v43, 0, 32);
  v36 = 0;
  v37 = 0;
  v40 = 0;
  v41 = 0;
  v8 = 1;
  v38 = 0;
  v46 = 0;
  if ( *a2 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v34 + 2) != 13248
      || ((v9 = (unsigned __int16 *)(v34 + 384)) == 0LL ? (v35 = 0) : (v35 = *v9), v35 != 1793) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x360147u);
      NtfsExtendedCompleteRequestInternal(a1, *v4, -1073741811, *v4 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360148u);
      return 3221225485LL;
    }
    v42 = v9;
    KeInitializeEvent((PRKEVENT)&v43[1], NotificationEvent, 0);
  }
  else
  {
    v9 = *(unsigned __int16 **)(a1 + 104);
    v42 = v9;
  }
  if ( *(_BYTE *)(a1 + 33) == 1 || *(_BYTE *)(a1 + 33) == 23 )
    KeWaitForSingleObject(v9 + 3316, Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 33) == 1 )
    goto LABEL_158;
  if ( *(_BYTE *)(a1 + 33) == 2 )
    goto LABEL_159;
  v10 = (unsigned int)*(unsigned __int8 *)(a1 + 33) - 3;
  if ( *(_BYTE *)(a1 + 33) == 3 )
    goto LABEL_159;
  if ( *(_BYTE *)(a1 + 33) == 23 )
  {
LABEL_158:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 82);
    v37 = 1;
LABEL_159:
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v36 = 1;
  }
  if ( !*v4 )
    goto LABEL_19;
  if ( *(_BYTE *)(a1 + 33) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 33) )
    {
      case 2:
        if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
        {
          v7 = NtfsUnlockVolumeInternal((void *)a1, (__int64)v9, a3);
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
  v14 = v36;
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      v7 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v17 = 3539332;
      goto LABEL_32;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    if ( v8 )
    {
      v18 = *((_DWORD *)v9 + 1609);
      v40 = (v18 & 1) == 0;
      v41 = v40;
      *((_DWORD *)v9 + 1609) = v18 | 1;
    }
    v19 = *((_DWORD *)v9 + 1608);
    v20 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 781) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    v21 = 0;
    v22 = *((_QWORD *)v9 + 21);
    if ( v22 )
      v21 = *(_DWORD *)(v22 + 208);
    if ( *((_DWORD *)v9 + 64) > (unsigned int)(*((_DWORD *)v9 + 69) + v21) && (!v8 || !v20)
      || *((_DWORD *)v9 + 70)
      || v19 > 1
      || v19 == 1 && !v20 )
    {
      break;
    }
    if ( !v8 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v9, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
      NtfsReleaseVcb(a1, (__int64)v9);
      NtfsReleaseCheckpointSynchronization(v25, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
      v14 = 1;
      v36 = 1;
      _InterlockedDecrement((volatile signed __int32 *)v9 + 65);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        v7 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v17 = 3539514;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v17);
        goto LABEL_72;
      }
      v27 = 0;
      v28 = *((_QWORD *)v9 + 21);
      if ( v28 )
        v27 = *(_DWORD *)(v28 + 208);
      if ( *((_DWORD *)v9 + 64) > (unsigned int)(*((_DWORD *)v9 + 69) + v27) || *((_DWORD *)v9 + 70) )
      {
        v7 = -1073741823;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v17 = 3539538;
        goto LABEL_32;
      }
      if ( *((_DWORD *)v9 + 65) - *((_DWORD *)v9 + 1226) == *((_DWORD *)v9 + 67) )
      {
        LOBYTE(v26) = 1;
        v7 = NtfsLockVolumeInternal((_DWORD *)a1, (__int64)v9, 0LL, v26, 0LL);
        if ( v7 >= 0 )
          SetFlagInterlocked((unsigned int *)v9 + 1, 0x8000000u);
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
        *(_QWORD *)(a1 + 112) = 0LL;
      *a2 = 0LL;
LABEL_22:
      v15 = v37;
      goto LABEL_128;
    }
    NtfsReleaseVcb(a1, (__int64)v9);
    NtfsReleaseCheckpointSynchronization(v23, (__int64)v9, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 3539426LL);
    TxfShutdownVolume(a1, (__int64)v9, 0, v24, &v46);
    v38 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v15 = 1;
    v37 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v14 = 1;
    v36 = 1;
    if ( v46 )
    {
      v7 = -1072103366;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360209u);
      goto LABEL_128;
    }
    v8 = 0;
  }
  v7 = -1073741823;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601C2u);
LABEL_69:
  v4 = a2;
LABEL_70:
  if ( v7 < 0 )
  {
    v14 = v36;
    goto LABEL_72;
  }
LABEL_13:
  v11 = *(_QWORD *)(*v4 + 184);
  *(_OWORD *)(v11 - 72) = *(_OWORD *)v11;
  *(_OWORD *)(v11 - 56) = *(_OWORD *)(v11 + 16);
  *(_OWORD *)(v11 - 40) = *(_OWORD *)(v11 + 32);
  *(_QWORD *)(v11 - 24) = *(_QWORD *)(v11 + 48);
  *(_BYTE *)(v11 - 69) = 0;
  v43[0] = a1;
  v12 = *(_QWORD *)(*v4 + 184);
  *(_QWORD *)(v12 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v12 - 8) = v43;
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
         (NTSTATUS *)&v39);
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
      *(_QWORD *)(a1 + 112) = 0LL;
    *v4 = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    *v4 = 0LL;
    v7 = v39;
    if ( v39 )
    {
      if ( NtfsStatusDebugFlags
        && (((v39 - 294) & 0xFFFFFFFA) != 0 || v39 == 295)
        && v39 < 0xFFFFFFED
        && v39 != -1073741608
        && v39 != -1073741802
        && v39 != -1073741807
        && v39 + 2147483643 > 1
        && v39 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v39, 0x360319u);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  if ( v7 == 259 )
  {
    KeWaitForSingleObject(&v43[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v43[1]);
  }
  v3 = (_BYTE *)a3;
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
      NtfsUnlockVolumeInternal((void *)a1, (__int64)v9, v31);
    }
LABEL_21:
    v14 = v36;
    goto LABEL_22;
  }
  if ( v13 != 23 )
    goto LABEL_21;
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
    v14 = v36;
    v15 = v37;
  }
  if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
  {
    if ( !*v3 )
    {
      *(_DWORD *)(a1 + 12) |= 0x10000u;
      _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
      *v3 = 1;
    }
    NtfsPerformSurpriseRemoval((_QWORD *)a1, (__int64)v9);
  }
LABEL_128:
  if ( *(_BYTE *)(a1 + 33) == 1 )
  {
    if ( v7 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
      *((_DWORD *)v9 + 1609) &= ~v40;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    }
    if ( *(_BYTE *)(a1 + 33) == 1 && v7 < 0 && v38 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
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
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (__int64)v9);
  if ( v15 )
    NtfsReleaseCheckpointSynchronization(v10, (__int64)v9, 18);
  if ( NtfsStatusDebugFlags )
  {
    v32 = v7 < 0;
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
    v32 = v7 < 0;
  }
  LOBYTE(v6) = !v32;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v7, 1u, v6);
  return (unsigned int)v7;
}
