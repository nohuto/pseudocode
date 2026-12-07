/*
 * XREFs of EtwpCoverageEnsureContext
 * Callers:
 *     EtwSetProcessTelemetryCoverage
 *     EtwTelemetryCoverageReport
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageEnsureStringBuffer
 *     EtwpCoverageFreeStringBuffers
 *     EtwTelemetryCoverageReport
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeTimer2
 *     KeLeaveCriticalRegion
 *     KeSetTimer2
 *     memset_0
 *     MiRemoveFromSystemSpace
 *     MmCreateSection
 *     MmMapViewInSessionSpace
 *     ObfDereferenceObject
 *     TelemetryCoverageStringHashInternal
 */

__int64 EtwpCoverageEnsureContext()
{
  int Section; // esi
  unsigned int v1; // edx
  char v2; // cl
  PVOID Pool2; // rax
  __int64 v4; // rdi
  PVOID v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rbp
  PVOID v8; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  int v11; // ebx
  void *v12; // rcx
  __int64 v13; // r14
  unsigned int v14; // ebx
  int v15; // ecx
  __int64 v16; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  signed __int8 v20; // cf
  AutoBoost *v21; // rsi
  PVOID v22; // rax
  ULONG_PTR v23; // rcx
  void *v24; // rcx
  _QWORD v26[11]; // [rsp+40h] [rbp-58h] BYREF
  ULONG_PTR ViewSize; // [rsp+A0h] [rbp+8h] BYREF

  if ( (unsigned __int8)EtwpBootPhase <= 1u || (v1 = EtwpCoverageEntryCount) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  if ( (unsigned int)EtwpCoverageEntryCount >= 0x80000 )
  {
    v1 = 0x80000;
  }
  if ( v1 <= 0x40 )
  {
    v1 = 64;
  }
  if ( ((v1 - 1) & v1) != 0 )
  {
    v2 = -1;
    do
    {
      ++v2;
      v1 >>= 1;
    }
    while ( v1 );
    v1 = 1 << v2;
  }
  EtwpCoverageEntryCount = v1;
  if ( (unsigned int)EtwpCoverageFlushPeriod <= 0x3E8 )
  {
    EtwpCoverageFlushPeriod = 1000;
  }
  if ( (unsigned int)EtwpCoverageResetPeriod <= 0x36EE80 )
  {
    EtwpCoverageResetPeriod = 3600000;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'VwtE');
  v4 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  memset_0(Pool2, 0, 0x48uLL);
  *(_QWORD *)(v4 + 56) = v4 + 48;
  *(_QWORD *)(v4 + 48) = v4 + 48;
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B8uLL, 'VwtE');
  *(_QWORD *)v4 = v5;
  if ( !v5 )
  {
    Section = -1073741670;
LABEL_47:
    v23 = *(_QWORD *)(v4 + 16);
    if ( v23 )
    {
      MiRemoveFromSystemSpace(v23);
      *(_QWORD *)(v4 + 16) = 0LL;
    }
    v24 = *(void **)(v4 + 8);
    if ( v24 )
    {
      ObfDereferenceObject(v24);
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    if ( *(_QWORD *)v4 )
    {
      ExFreePoolWithTag(*(PVOID *)v4, 'VwtE');
    }
    EtwpCoverageFreeStringBuffers(v4, 0);
    ExFreePoolWithTag((PVOID)v4, 'VwtE');
    return (unsigned int)Section;
  }
  memset_0(v5, 0, 0x1B8uLL);
  v6 = *(_QWORD **)v4;
  v6[3] = 0LL;
  v6[6] = v6 + 5;
  v6[5] = v6 + 5;
  v6[9] = EtwpCoverageHighIrqlCPWorkItemCallback;
  v6[10] = v4;
  v6[7] = 0LL;
  *(_DWORD *)(v4 + 28) = EtwpCoverageFlushPeriod;
  v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v7;
  v8 = *(PVOID *)v4;
  *(_DWORD *)(v4 + 24) = v7;
  KeInitializeTimer2((unsigned __int64)v8 + 104, (__int64)EtwpCoverageResetTimerCallback, (__int64)v8, 8);
  KeInitializeTimer2(*(_QWORD *)v4 + 240LL, (__int64)EtwpCoverageFlushTimerCallback, *(_QWORD *)v4, 8);
  v9 = *(_QWORD **)v4;
  v9[53] = EtwpCoverageResetWorkItemCallback;
  v9[54] = v4;
  v9[51] = 0LL;
  v10 = *(_QWORD **)v4;
  v10[49] = EtwpCoverageFlushWorkItemCallback;
  v10[50] = v4;
  v10[47] = 0LL;
  Section = EtwpCoverageEnsureStringBuffer((_QWORD *)v4);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  v11 = 4 * EtwpCoverageEntryCount;
  ViewSize = 4LL * (unsigned int)EtwpCoverageEntryCount;
  Section = MmCreateSection((_QWORD *)(v4 + 8), 983071LL, 0LL, (__int64 *)&ViewSize, 4, 0x8000000u, 0LL, 0LL);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  v12 = *(void **)(v4 + 8);
  v13 = v4 + 16;
  ViewSize = 0LL;
  Section = MmMapViewInSessionSpace(v12, (PVOID *)(v4 + 16), &ViewSize);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  v14 = v11 - 52;
  **(_BYTE **)v13 = 2;
  *(_BYTE *)(*(_QWORD *)v13 + 1LL) = 1;
  *(_DWORD *)(*(_QWORD *)v13 + 24LL) = 1;
  **(_DWORD **)v4 = *(_DWORD *)(*(_QWORD *)v13 + 24LL);
  *(_DWORD *)(MmWriteableSharedUserData + 892) = *(_DWORD *)(*(_QWORD *)v13 + 24LL);
  *(_DWORD *)(*(_QWORD *)v13 + 20LL) = v7;
  *(_DWORD *)(*(_QWORD *)v4 + 20LL) = *(_DWORD *)(*(_QWORD *)v13 + 20LL);
  *(_DWORD *)(*(_QWORD *)v13 + 8LL) = EtwpCoverageEntryCount - 1;
  v15 = 2;
  do
  {
    *(_DWORD *)(*(_QWORD *)v13 + 4LL) = v14 >> 2;
    --v15;
  }
  while ( v15 );
  v16 = *(_QWORD *)v13;
  *(_DWORD *)(v4 + 32) = 3 * (v14 >> 4);
  *(_DWORD *)(v16 + 16) = 4 * *(_DWORD *)(v16 + 4) + 52;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EtwpCoverageLock, 0LL);
  v20 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL);
  v21 = v18;
  if ( v20 )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, v18, (struct _KTHREAD *)&EtwpCoverageLock);
  }
  if ( v21 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v21, v19);
    }
    else
    {
      *((_BYTE *)v21 + 10) = 1;
    }
  }
  EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
  if ( !EtwpCoverageContext )
  {
    v22 = *(PVOID *)v4;
    EtwpCoverageContext = v4;
    v4 = 0LL;
    EtwpCoverageNonPagedContext = (__int64)v22;
    if ( EtwpCoverageCoreTracingEnabled )
    {
      *(_WORD *)(*(_QWORD *)v13 + 2LL) |= 1u;
      *(_DWORD *)(MmWriteableSharedUserData + 892) = -256;
    }
    v26[0] = 0LL;
    v26[1] = -1LL;
    KeSetTimer2(
      *(_QWORD *)EtwpCoverageContext + 104LL,
      -10000LL * (unsigned int)EtwpCoverageResetPeriod,
      10000LL * (unsigned int)EtwpCoverageResetPeriod,
      (__int64)v26);
  }
  EtwpCoverageLockOwner = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
  KeLeaveCriticalRegion();
  if ( dword_140E090DC < SharedUserData.TelemetryCoverageRound )
  {
    if ( !dword_140E090D8 )
    {
      LODWORD(ViewSize) = 0;
      dword_140E090D8 = TelemetryCoverageStringHashInternal(off_140E090D0, &ViewSize);
    }
    EtwTelemetryCoverageReport(&off_140E090D0);
  }
  if ( EtwpCoverageCoreTracingEnabled && dword_140E09094 < SharedUserData.TelemetryCoverageRound )
  {
    if ( !dword_140E09090 )
    {
      LODWORD(ViewSize) = 0;
      dword_140E09090 = TelemetryCoverageStringHashInternal(off_140E09088, &ViewSize);
    }
    EtwTelemetryCoverageReport(&off_140E09088);
  }
  Section = 0;
  if ( v4 )
  {
    goto LABEL_47;
  }
  return (unsigned int)Section;
}
