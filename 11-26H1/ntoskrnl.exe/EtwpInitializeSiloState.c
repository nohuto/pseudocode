/*
 * XREFs of EtwpInitializeSiloState
 * Callers:
 *     EtwpInitialize
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpInitializeAutoLoggers
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQuerySiloRegistrySettings
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExSubscribeWnfStateChange
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryPerformanceCounter
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 */

__int64 __fastcall EtwpInitializeSiloState(PESILO Silo, __int64 a2)
{
  __int64 v4; // rbx
  PESILO v5; // rcx
  BOOLEAN IsHostSilo; // si
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  char *v9; // rax
  __int64 result; // rax
  unsigned int v11; // r11d
  char *i; // r10
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *Pool2; // rax
  _EJOB *v17; // rdi
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v19; // r9
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  unsigned int v23; // edx
  __int16 v24; // cx
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  signed __int64 v27; // r8
  __int64 v28; // rtt

  v4 = *((_QWORD *)PsGetServerSiloGlobals((__int64)Silo) + 104);
  IsHostSilo = PsIsHostSilo(v5);
  if ( IsHostSilo )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'WwtE');
    *(_QWORD *)(v4 + 4440) = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    Pool2[3] = 0LL;
    Pool2[2] = EtwpUnsubscribeContainerStateWnf;
    *Pool2 = 0LL;
    *(_DWORD *)(v4 + 4432) = 0;
    ExSubscribeWnfStateChange(
      (_QWORD *)(v4 + 4424),
      &WNF_CONT_CONTAINER_STATE,
      1,
      0,
      (__int64)EtwpContainerStateWnfCallback,
      0LL);
  }
  else
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v8 = MaximumProcessorCount;
    v9 = (char *)ExAllocatePool2(
                   POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                   MaximumProcessorCount * (24 * *(_DWORD *)(v4 + 16) + 64),
                   'awtE');
    *(_QWORD *)(v4 + 4416) = v9;
    if ( !v9 )
    {
      return 3221225495LL;
    }
    v11 = 0;
    for ( i = &v9[64 * v8]; v11 < (unsigned int)v8; i += 8 * v15 + 8 * *(unsigned int *)(v4 + 16) )
    {
      v13 = v11++;
      v13 <<= 6;
      *(_QWORD *)(v13 + *(_QWORD *)(v4 + 4416)) = i;
      v14 = *(unsigned int *)(v4 + 16);
      *(_QWORD *)(*(_QWORD *)(v4 + 4416) + v13 + 8) = &i[8 * v14];
      v15 = v14 + *(unsigned int *)(v4 + 16);
      *(_QWORD *)(*(_QWORD *)(v4 + 4416) + v13 + 16) = &i[8 * v15];
    }
  }
  v17 = PsAttachSiloToCurrentThread(Silo);
  EtwpQuerySiloRegistrySettings(v4);
  EtwpQueryPartitionRegistryInformation(
    (_OWORD *)(v4 + 4448),
    (PVOID *)(v4 + 4488),
    (_WORD *)(v4 + 4496),
    (_DWORD *)(v4 + 4500),
    (_QWORD *)(v4 + 4480),
    (_OWORD *)(v4 + 4464));
  if ( IsHostSilo )
  {
    qword_140FFD918 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  EtwpInitializeAutoLoggers(a2);
  if ( IsHostSilo )
  {
    qword_140FFD920 = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  PsDetachSiloFromCurrentThread(v17);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v20 = (AutoBoost *)KeAbPreAcquire(v4 + 688, 0LL, 0LL, v19);
  v22 = v20;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 688), v20, (struct _KTHREAD *)(v4 + 688));
  }
  if ( v22 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v22, v21);
    }
    else
    {
      *((_BYTE *)v22 + 10) = 1;
    }
  }
  v23 = 0;
  *(_QWORD *)(v4 + 696) = KeGetCurrentThread();
  do
  {
    v24 = *(_WORD *)(v4 + 2LL * v23 + 4304);
    if ( v24 )
    {
      v25 = 32LL * v23;
      *(_WORD *)(v4 + v25 + 158) = v24;
      *(_DWORD *)(v4 + v25 + 152) = 1;
      *(_BYTE *)(v4 + v25 + 156) = -1;
      *(_QWORD *)(v4 + v25 + 168) = -1LL;
      *(_QWORD *)(v4 + v25 + 176) = 0LL;
      *(_DWORD *)(v4 + v25 + 160) = 64;
      *(_WORD *)(v4 + 4336) |= 1 << v23;
    }
    ++v23;
  }
  while ( v23 < 0x10 );
  *(_QWORD *)(v4 + 696) = 0LL;
  _m_prefetchw((const void *)(v4 + 688));
  v26 = *(_QWORD *)(v4 + 688);
  v27 = v26 - 16;
  if ( v26 >> 4 <= 1 )
  {
    v27 = 0LL;
  }
  if ( (v26 & 2) != 0
    || (v28 = *(_QWORD *)(v4 + 688),
        v28 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 688), v27, v26)) )
  {
    ExfReleasePushLock((_QWORD *)(v4 + 688));
  }
  KeAbPostRelease(v4 + 688);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v4 + 4368) = 0LL;
  result = 0LL;
  *(_QWORD *)(v4 + 4352) = 0LL;
  *(_QWORD *)(v4 + 4360) = 0LL;
  return result;
}
