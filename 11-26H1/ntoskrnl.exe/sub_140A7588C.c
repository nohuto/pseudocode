/*
 * XREFs of sub_140A7588C
 * Callers:
 *     Phase1InitializationIoReady
 *     sub_1406E7744
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ClipInitHandles
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExGetExpirationDate
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ntoskrnl_20
 *     ntoskrnl_24
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsIsHostSilo
 *     SLUpdateLicenseDataInternal
 *     sub_140846A88
 *     sub_140D0FBB0
 */

void sub_140A7588C()
{
  __int64 v0; // rdi
  char v1; // r12
  _EJOB *CurrentServerSilo; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // r14
  struct _KTHREAD *v9; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KTHREAD *v15; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // r14
  int v19; // r15d
  char v20; // r14
  struct _KLOCK_ENTRIES *v21; // r9
  __int64 v22; // rdx
  __int128 *v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  bool v26; // zf
  struct _KTHREAD *v27; // rax
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // r14
  struct _KTHREAD *v31; // rax
  struct _KLOCK_ENTRIES *v32; // r9
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // r14
  _EJOB *v36; // rax
  unsigned int v37; // eax
  int ExpirationDate; // eax
  LARGE_INTEGER v39; // rcx
  LARGE_INTEGER Time; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v41[5]; // [rsp+28h] [rbp-50h] BYREF
  char v42; // [rsp+50h] [rbp-28h]
  int v43; // [rsp+51h] [rbp-27h]
  __int16 v44; // [rsp+55h] [rbp-23h]
  char v45; // [rsp+57h] [rbp-21h]
  __int128 v46; // [rsp+58h] [rbp-20h] BYREF

  Time.QuadPart = 0LL;
  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  v1 = *(_BYTE *)(v0 + 46992);
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    ClipInitHandles();
    sub_140D0FBB0();
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (volatile signed __int64 *)(v0 + 46840);
  v6 = (AutoBoost *)KeAbPreAcquire(v0 + 46840, 0LL, 0LL, v3);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v0 + 46840), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), v6, (struct _KTHREAD *)(v0 + 46840));
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v43 = 0;
  v44 = 0;
  v45 = 0;
  memset(v41, 0, 32);
  v41[4] = 10800LL;
  v42 = 1;
  if ( InitSafeBootMode || InitIsWinPEMode )
  {
    v42 = 0;
  }
  ntoskrnl_20(v0, (__int64)v41, -1, (struct _KLOCK_ENTRIES *)1);
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
  }
  KeAbPostRelease(v0 + 46840);
  KeLeaveCriticalRegion();
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire(v0 + 46840, 0LL, 0LL, v10);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), v11, (struct _KTHREAD *)(v0 + 46840));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  *(_DWORD *)(v0 + 8) = 0;
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
  }
  KeAbPostRelease(v0 + 46840);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)v0 )
  {
    v15 = KeGetCurrentThread();
    --v15->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire(v0 + 46840, 0LL, 0LL, v14);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), v16, (struct _KTHREAD *)(v0 + 46840));
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    v19 = sub_140846A88((unsigned int **)v0);
    if ( v19 == -1073741762 )
    {
      *(_BYTE *)(v0 + 46992) = 1;
    }
    v20 = *(_BYTE *)(v0 + 46992);
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
    if ( !v1 && v20 )
    {
      ntoskrnl_24(&KernelLicensingCacheCorrupt);
    }
    if ( v19 >= 0 && !v20 )
    {
      v22 = *(unsigned int *)(*(_QWORD *)v0 + 81920LL);
      if ( qword_140FD74B0 )
      {
        guard_dispatch_icall_no_overrides(v0, v22);
      }
      else
      {
        SLUpdateLicenseDataInternal(v0, v22, *(unsigned int **)v0, v21);
      }
    }
    v23 = &v46;
    LODWORD(v24) = 16;
    do
    {
      v25 = __rdtsc();
      *(_BYTE *)v23 = v25;
      v23 = (__int128 *)((char *)v23 + 1);
      v26 = (_DWORD)v24 == 1;
      v24 = (unsigned int)(v24 - 1);
    }
    while ( !v26 );
    v27 = KeGetCurrentThread();
    --v27->KernelApcDisable;
    v28 = (AutoBoost *)KeAbPreAcquire(v0 + 46840, 0LL, v24, v21);
    v30 = v28;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), v28, (struct _KTHREAD *)(v0 + 46840));
    }
    if ( v30 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v30, v29);
      }
      else
      {
        *((_BYTE *)v30 + 10) = 1;
      }
    }
    *(_OWORD *)(v0 + 46993) = v46;
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
    v31 = KeGetCurrentThread();
    --v31->KernelApcDisable;
    v33 = (AutoBoost *)KeAbPreAcquire(v0 + 46840, 0LL, 0LL, v32);
    v35 = v33;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), v33, (struct _KTHREAD *)(v0 + 46840));
    }
    if ( v35 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v35, v34);
      }
      else
      {
        *((_BYTE *)v35 + 10) = 1;
      }
    }
    v36 = PsGetCurrentServerSilo();
    if ( !PsIsHostSilo(v36) && *(_QWORD *)v0 )
    {
      ExFreePoolWithTag(*(PVOID *)v0, 'iSLS');
    }
    *(_QWORD *)v0 = 0LL;
    if ( !*(_QWORD *)(v0 + 46832) )
    {
      v37 = *(_DWORD *)(v0 + 46824);
      if ( v37 )
      {
        memset_0((void *)(v0 + 24), 0, 16LL * v37);
        *(_DWORD *)(v0 + 46824) = 0;
      }
    }
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
  }
  if ( !ExpSystemSetupInProgress )
  {
    ExpirationDate = ExGetExpirationDate(&Time);
    v39 = Time;
    if ( ExpirationDate < 0 )
    {
      v39.QuadPart = 0LL;
    }
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 712) = v39;
  }
}
