/*
 * XREFs of PspProcessDynamicEHContinuationTargets
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmIsBelowLowestUserAddress
 *     MmIsUserAddress
 *     RtlAddDynamicEHContinuationTarget
 *     RtlRemoveDynamicEHContinuationTarget
 */

__int64 __fastcall PspProcessDynamicEHContinuationTargets(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // edi
  __int64 v6; // r14
  _KPROCESS *Process; // rsi
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  const void *v13; // rcx
  char v14; // bl
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  __int64 *v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // rdx
  __int64 v21; // r14
  int v22; // eax
  unsigned int v24; // [rsp+20h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+28h] [rbp-90h]
  _EX_RUNDOWN_REF *RunRef; // [rsp+38h] [rbp-80h]
  _OWORD v29[3]; // [rsp+48h] [rbp-70h] BYREF

  memset(v29, 0, sizeof(v29));
  v4 = 0;
  v5 = a3;
  v6 = a2;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->KernelApcDisable;
  RunRef = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 488);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
  {
    v11 = 0;
    v24 = v5;
    v12 = v5;
    while ( v11 < v5 )
    {
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
      {
        v10 = -1073741749;
        goto LABEL_38;
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x40000008) != 0 )
      {
        v10 = -1073741558;
        goto LABEL_38;
      }
      if ( MmIsBelowLowestUserAddress(*(_QWORD *)(v6 + 16LL * v11)) || !MmIsUserAddress(v13) )
      {
        v10 = -1073741503;
        goto LABEL_38;
      }
      if ( (*(_QWORD *)(v6 + 16LL * v11 + 8) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v10 = -1073741811;
        goto LABEL_38;
      }
      ++v11;
    }
    v14 = 2;
    if ( (_KPROCESS *)BugCheckParameter1 != Process )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v29);
      v14 = 3;
    }
    v15 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter1 + 1928, 0LL, 0LL, v9);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 1928), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)(BugCheckParameter1 + 1928),
        v15,
        (struct _KTHREAD *)(BugCheckParameter1 + 1928));
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    while ( 1 )
    {
      v18 = (__int64 *)(BugCheckParameter1 + 1920);
      if ( v4 >= v12 )
      {
        break;
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
      {
        v10 = -1073741749;
        goto LABEL_34;
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x40000008) != 0 )
      {
        v10 = -1073741558;
        goto LABEL_34;
      }
      v19 = 2LL * v4;
      v20 = *(_QWORD *)(v6 + 16LL * v4);
      v21 = *(_QWORD *)(v6 + 16LL * v4 + 8);
      if ( (v21 & 1) != 0 )
      {
        v22 = RtlAddDynamicEHContinuationTarget(v18, v20);
      }
      else
      {
        v22 = RtlRemoveDynamicEHContinuationTarget(v18, v20);
      }
      v10 = v22;
      if ( v22 < 0 )
      {
        goto LABEL_34;
      }
      ++v4;
      *(_QWORD *)(a2 + 8 * v19 + 8) = v21 | 2;
      v6 = a2;
      v12 = v24;
    }
    v10 = 0;
LABEL_34:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1928), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 1928));
    }
    KeAbPostRelease(BugCheckParameter1 + 1928);
    if ( (v14 & 1) != 0 )
    {
      KiUnstackDetachProcess((__int64)v29, 0);
    }
LABEL_38:
    ExReleaseRundownProtection_0(RunRef);
  }
  else
  {
    v10 = -1073741558;
  }
  KeLeaveCriticalRegion();
  *a4 = v4;
  return v10;
}
