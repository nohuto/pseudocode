/*
 * XREFs of PspProcessDynamicEnforcedAddressRanges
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
 *     RtlAddDynamicEnforcedAddressRange
 *     RtlRemoveDynamicEnforcedAddressRange
 */

__int64 __fastcall PspProcessDynamicEnforcedAddressRanges(
        _EX_RUNDOWN_REF *BugCheckParameter1,
        __int64 *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR v9; // r14
  _KPROCESS *Process; // rdi
  struct _KLOCK_ENTRIES *v11; // r9
  unsigned int v12; // edi
  __int64 v13; // rdx
  unsigned int v14; // r15d
  int v15; // edx
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // bl
  unsigned __int64 *v19; // rsi
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  unsigned int v28; // [rsp+20h] [rbp-A8h]
  struct _KTHREAD *v30; // [rsp+30h] [rbp-98h]
  _EX_RUNDOWN_REF *RunRef; // [rsp+40h] [rbp-88h]
  _OWORD v33[3]; // [rsp+50h] [rbp-78h] BYREF

  memset(v33, 0, sizeof(v33));
  v5 = 0LL;
  v6 = a4;
  CurrentThread = KeGetCurrentThread();
  v9 = (ULONG_PTR)BugCheckParameter1;
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->KernelApcDisable;
  v30 = CurrentThread;
  RunRef = BugCheckParameter1 + 61;
  if ( ExAcquireRundownProtection_0(BugCheckParameter1 + 61) )
  {
    v13 = 0LL;
    v28 = v6;
    v14 = v6;
    while ( (unsigned int)v13 < v6 )
    {
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
      {
        v12 = -1073741749;
        goto LABEL_40;
      }
      if ( (*(_DWORD *)(v9 + 500) & 0x40000008) != 0 )
      {
        v12 = -1073741558;
        goto LABEL_40;
      }
      if ( MmIsBelowLowestUserAddress(*(_QWORD *)(a3 + 24 * v13))
        || (v11 = *(struct _KLOCK_ENTRIES **)(a3 + 8 * v17 + 8), (unsigned __int64)v11 + v16 <= v16)
        || (unsigned __int64)v11 + v16 > 0x7FFFFFFF0000LL
        || !v11 )
      {
        v12 = -1073741503;
        goto LABEL_40;
      }
      if ( (*(_DWORD *)(a3 + 8 * v17 + 16) & 0xFFFFFFFE) != 0 )
      {
        v12 = -1073741811;
        goto LABEL_40;
      }
      v13 = (unsigned int)(v15 + 1);
    }
    v18 = 2;
    v19 = (unsigned __int64 *)(a2 + 1);
    if ( (_KPROCESS *)v9 != Process )
    {
      KiStackAttachProcess((_KPROCESS *)v9, 0, (__int64)v33);
      v18 = 3;
    }
    v20 = (AutoBoost *)KeAbPreAcquire((__int64)v19, 0LL, 0LL, v11);
    v22 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v19, v20, (struct _KTHREAD *)v19);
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
    while ( (unsigned int)v5 < v14 )
    {
      if ( (*(_DWORD *)(&v30[1].SwapListEntry + 1) & 1) != 0 )
      {
        v12 = -1073741749;
        goto LABEL_36;
      }
      if ( (*(_DWORD *)(v9 + 500) & 0x40000008) != 0 )
      {
        v12 = -1073741558;
        goto LABEL_36;
      }
      v23 = *(_DWORD *)(a3 + 24 * v5 + 16);
      v24 = *(_QWORD *)(a3 + 24 * v5);
      v25 = *(_QWORD *)(a3 + 24 * v5 + 8);
      if ( (v23 & 1) != 0 )
      {
        v26 = RtlAddDynamicEnforcedAddressRange(a2, v24, v25);
      }
      else
      {
        v26 = RtlRemoveDynamicEnforcedAddressRange(a2, v24, v25);
      }
      v12 = v26;
      if ( v26 < 0 )
      {
        goto LABEL_36;
      }
      *(_DWORD *)(a3 + 24 * v5 + 16) = v23 | 2;
      v5 = (unsigned int)(v5 + 1);
      v9 = (ULONG_PTR)BugCheckParameter1;
      v14 = v28;
    }
    v12 = 0;
LABEL_36:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v19, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v19);
    }
    KeAbPostRelease((ULONG_PTR)v19);
    if ( (v18 & 1) != 0 )
    {
      KiUnstackDetachProcess((__int64)v33, 0);
    }
LABEL_40:
    ExReleaseRundownProtection_0(RunRef);
  }
  else
  {
    v12 = -1073741558;
  }
  KeLeaveCriticalRegion();
  *a5 = v5;
  return v12;
}
