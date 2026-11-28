/*
 * XREFs of NtfsCommonPnp @ 0x1C0125D20
 * Callers:
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C0038434 (NtfsUnlockVolumeInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00389AC (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0038FD0 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00420DC (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01A8F64 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsCommonPnp(_DWORD *Context1, __int64 *a2, _BYTE *a3)
{
  int v5; // edi
  char v6; // bl
  __int64 v7; // rsi
  unsigned __int16 *v8; // rsi
  int v9; // eax
  unsigned __int8 v10; // al
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  int v15; // r8d
  bool v16; // bl
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r8d
  unsigned int v22; // ebx
  char v24; // [rsp+30h] [rbp-88h]
  char v25; // [rsp+31h] [rbp-87h]
  int v26; // [rsp+34h] [rbp-84h]
  char v27; // [rsp+38h] [rbp-80h]
  int v28; // [rsp+40h] [rbp-78h]
  NTSTATUS v29; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v30; // [rsp+50h] [rbp-68h]
  unsigned int v31; // [rsp+58h] [rbp-60h]
  _DWORD *v32; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v34; // [rsp+C8h] [rbp+10h]
  __int64 v36; // [rsp+D8h] [rbp+20h] BYREF

  v5 = 0;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v28 = 0;
  v6 = 1;
  v34 = 1;
  v27 = 0;
  LOBYTE(v36) = 0;
  if ( *a2 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v7 + 2) != 9504
      || ((v8 = (unsigned __int16 *)(v7 + 336)) == 0LL ? (v9 = 0) : (v9 = *v8), v9 != 1793) )
    {
      v22 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741811, 3539256);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, *a2, -1073741811, *a2 != 0, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3539257);
      return v22;
    }
    v30 = v8;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v8 = (unsigned __int16 *)*((_QWORD *)Context1 + 8);
    v30 = v8;
  }
  if ( *((_BYTE *)Context1 + 25) == 1 || *((_BYTE *)Context1 + 25) == 23 )
    KeWaitForSingleObject(v8 + 3348, Executive, 0, 0, 0LL);
  v10 = *((_BYTE *)Context1 + 25);
  if ( v10 == 1 )
    goto LABEL_121;
  if ( v10 > 1u )
  {
    if ( v10 <= 3u )
      goto LABEL_122;
    if ( v10 != 23 )
      goto LABEL_13;
LABEL_121:
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
    v24 = 1;
LABEL_122:
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v8, 1);
    v25 = 1;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_26;
  if ( *((_BYTE *)Context1 + 25) != 1 )
  {
    if ( *((_BYTE *)Context1 + 25) == 2 )
    {
      if ( (*((_DWORD *)v8 + 1) & 0x8000) == 0 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      v11 = NtfsUnlockVolumeInternal(Context1, (__int64)v8, (__int64)a3);
      v26 = v11;
LABEL_20:
      if ( v11 < 0 )
      {
LABEL_78:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v26, 3539631);
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v26, *a2 != 0, 0);
        if ( *((_QWORD *)Context1 + 9) == *a2 )
          *((_QWORD *)Context1 + 9) = 0LL;
        *a2 = 0LL;
        goto LABEL_105;
      }
    }
    else if ( *((_BYTE *)Context1 + 25) != 3 )
    {
      if ( *((_BYTE *)Context1 + 25) != 23 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      *((_DWORD *)v8 + 1) |= 0x8000000u;
      *((_DWORD *)v8 + 1) &= ~0x10000u;
    }
    v12 = *(_QWORD *)(*a2 + 184);
    *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
    *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
    *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
    *(_BYTE *)(v12 - 69) = 0;
    v32 = Context1;
    v13 = *(_QWORD *)(*a2 + 184);
    *(_QWORD *)(v13 - 16) = NtfsPnpCompletionRoutine;
    *(_QWORD *)(v13 - 8) = &v32;
    *(_BYTE *)(v13 - 69) = 0;
    *(_BYTE *)(v13 - 69) = 64;
    *(_BYTE *)(v13 - 69) = -64;
    *(_BYTE *)(v13 - 69) = -32;
    v26 = NtfsCallStorageDriver(*((_QWORD *)v8 + 26), *a2, 0LL, &v29);
    if ( v26 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v26, 3539678);
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v26, *a2 != 0, 0);
      if ( *((_QWORD *)Context1 + 9) == *a2 )
        *((_QWORD *)Context1 + 9) = 0LL;
      *a2 = 0LL;
    }
    else
    {
      *((_QWORD *)Context1 + 9) = 0LL;
      *a2 = 0LL;
      if ( v29 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v29, 3539689);
        v26 = v29;
      }
      else
      {
        v26 = 0;
      }
    }
    if ( v26 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeClearEvent(&Event);
    }
LABEL_26:
    v14 = *((_BYTE *)Context1 + 25);
    if ( v14 == 3 )
    {
      *((_DWORD *)v8 + 1) &= ~0x8000000u;
      if ( (*((_DWORD *)v8 + 1) & 0x8000) != 0 )
      {
        if ( !*a3 )
        {
          Context1[2] |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v8 + 61);
          *a3 = 1;
        }
        NtfsUnlockVolumeInternal(Context1, (__int64)v8, (__int64)a3);
      }
    }
    else if ( v14 == 23 )
    {
      if ( (*((_DWORD *)v8 + 1625) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v8 + 1088));
        NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
        TxfSurpriseShutdownVolume((__int64)Context1, (__int64)v8);
        NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
        v24 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v8, 1);
        v25 = 1;
      }
      if ( (*((_DWORD *)v8 + 1) & 1) != 0 )
      {
        if ( !*a3 )
        {
          Context1[2] |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v8 + 61);
          *a3 = 1;
        }
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetrySurpriseRemoveEvent(v8);
        if ( !*((_DWORD *)v8 + 65) )
        {
          NtfsFlushVolume(Context1, (__int64)v8, 14LL);
          NtfsPerformDismountOnVcb(Context1, 0LL);
        }
      }
    }
    goto LABEL_105;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v15 = 3539317;
        goto LABEL_37;
      }
      goto LABEL_38;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 3160));
    if ( v6 )
    {
      v28 = (*((_DWORD *)v8 + 1625) & 1) == 0;
      *((_DWORD *)v8 + 1625) |= 1u;
    }
    v31 = *((_DWORD *)v8 + 1624);
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v8 + 789) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 3160));
    v17 = 0;
    v18 = *((_QWORD *)v8 + 713);
    if ( v18 )
      v17 = *(_DWORD *)(v18 + 192);
    if ( *((_DWORD *)v8 + 60) > (unsigned int)(*((_DWORD *)v8 + 64) + v17) && (!v34 || !v16)
      || *((_DWORD *)v8 + 65)
      || v31 > 1
      || v31 == 1 && !v16 )
    {
      v11 = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 3539378);
LABEL_19:
      v26 = v11;
      goto LABEL_20;
    }
    if ( !v34 )
    {
      NtfsFlushVolume(Context1, (__int64)v8, 7LL);
      _InterlockedIncrement((volatile signed __int32 *)v8 + 61);
      ExReleaseResourceLite((PERESOURCE)(v8 + 1088));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v8, 1);
      _InterlockedDecrement((volatile signed __int32 *)v8 + 61);
      if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v15 = 3539495;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v15);
        }
LABEL_38:
        v26 = -1073741202;
        goto LABEL_78;
      }
      v19 = 0;
      v20 = *((_QWORD *)v8 + 713);
      if ( v20 )
        v19 = *(_DWORD *)(v20 + 192);
      if ( *((_DWORD *)v8 + 60) > (unsigned int)(*((_DWORD *)v8 + 64) + v19) || *((_DWORD *)v8 + 65) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v21 = 3539519;
      }
      else
      {
        if ( *((_DWORD *)v8 + 61) - *((_DWORD *)v8 + 1212) == *((_DWORD *)v8 + 63) )
        {
          v11 = NtfsLockVolumeInternal(Context1, 0LL);
          v26 = v11;
          if ( v11 >= 0 )
            *((_DWORD *)v8 + 1) |= 0x8000000u;
          goto LABEL_20;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v21 = 3539530;
      }
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, v21);
LABEL_71:
      v26 = -1073741823;
      goto LABEL_78;
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 1088));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
    if ( (Context1[2] & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 3539410);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 3539410LL);
    }
    TxfShutdownVolume((int)Context1, (__int64)&v36);
    v27 = 1;
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
    v24 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v8, 1);
    v25 = 1;
    if ( (_BYTE)v36 )
      break;
    v6 = 0;
    v34 = 0;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103366, 3539449);
  v26 = -1072103366;
LABEL_105:
  if ( *((_BYTE *)Context1 + 25) == 1 )
  {
    if ( v26 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 3160));
      *((_DWORD *)v8 + 1625) &= ~v28;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 3160));
    }
    if ( *((_BYTE *)Context1 + 25) == 1 && v26 < 0 && v27 && (*((_DWORD *)v8 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (Context1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_9c9cb1ca85d8c66deacdc94727a362de_Traceguids,
          "NtfsCommonPnp",
          *((_QWORD *)v8 + 789),
          *((_QWORD *)v8 + 789) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v8, *((_QWORD *)v8 + 789), 1);
    }
  }
  if ( v25 )
    NtfsReleaseVcbCheckDelete(Context1, v8);
  if ( v24 )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v8, 18);
  if ( (_BYTE)NtfsStatusDebugFlags && v26 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v26, 3539856);
  v22 = v26;
  LOBYTE(v5) = v26 >= 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v26, 1u, v5);
  return v22;
}
