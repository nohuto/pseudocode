/*
 * XREFs of BgkpLockBgfxCodeSection
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 *     BgkResumePrepare
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmLockPagableDataSection
 */

void __fastcall BgkpLockBgfxCodeSection(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  int v9; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E3F090, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3F090, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E3F090, v5, (struct _KTHREAD *)&qword_140E3F090);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = dword_140E661C0;
  if ( !dword_140E661C0 )
  {
    ImageSectionHandle = MmLockPagableDataSection(BgkpLockBgfxCodeSection);
    v9 = dword_140E661C0;
  }
  dword_140E661C0 = v9 + 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3F090, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3F090);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3F090);
  KeLeaveCriticalRegion();
}
