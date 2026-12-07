/*
 * XREFs of VmCreateMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _tlgKeywordOn
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     VmpAllocateMemoryRanges
 *     VmpDecodePreallocationRangeHandle
 *     VmpFreeMemoryRanges
 *     VmpInsertMemoryRange
 *     VmpLogCreateDeleteMemoryRange
 *     VmpProcessContextSetup
 *     VmpValidateMemoryRangeParameters
 */

__int64 __fastcall VmCreateMemoryRange(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 MemoryRanges; // rdi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  _KPROCESS *Process; // r14
  __int64 Blink; // rsi
  int v13; // eax
  signed int inserted; // ebx
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r10
  __int64 v24; // r11
  int v26; // [rsp+40h] [rbp-48h]

  MemoryRanges = 0LL;
  v26 = 0;
  v9 = a2;
  v10 = a1;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !VmTbFlushEnabled )
  {
    VmTbFlushEnabled = 1;
  }
  Blink = (__int64)Process[3].ProcessListEntry.Blink;
  if ( !Blink )
  {
    v13 = VmpProcessContextSetup(a4);
    v9 = a2;
    inserted = v13;
    v10 = a1;
    if ( v13 < 0 )
    {
      goto LABEL_29;
    }
    Blink = (__int64)Process[3].ProcessListEntry.Blink;
  }
  if ( a5 )
  {
    MemoryRanges = VmpDecodePreallocationRangeHandle(Blink, a5);
  }
  if ( (unsigned int)VmpValidateMemoryRangeParameters(v10, v9, a3, a4) || (a6 & 0xFFFFFFFE) != 0 )
  {
    inserted = -1073741811;
  }
  else
  {
    v16 = *(_QWORD *)(Blink + 120);
    if ( v16 == -1 || v16 == a4 )
    {
      if ( MemoryRanges || (MemoryRanges = (__int64)VmpAllocateMemoryRanges(1uLL)) != 0 )
      {
        CurrentThread = KeGetCurrentThread();
        v26 = 1;
        --CurrentThread->KernelApcDisable;
        v18 = (AutoBoost *)KeAbPreAcquire(Blink + 136, 0LL, 0LL, v15);
        v20 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(Blink + 136), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Blink + 136), v18, (struct _KTHREAD *)(Blink + 136));
        }
        if ( v20 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v20, v19);
          }
          else
          {
            *((_BYTE *)v20 + 10) = 1;
          }
        }
        *(_QWORD *)(MemoryRanges + 24) = a2 >> 12;
        *(_QWORD *)(MemoryRanges + 32) = a3 + (a2 >> 12) - 1;
        if ( (a6 & 1) != 0 )
        {
          if ( _bittest64(*(const signed __int64 **)(VmpFeaturesBitmap + 8), 1u) )
          {
            NT_ASSERT("(VmpCheckFeatureEnabled(VmInterfaceFeaturePreserveAdjustable) == 0) || (0)");
          }
          *(_DWORD *)(MemoryRanges + 72) |= 2u;
        }
        v21 = *(_QWORD *)(MemoryRanges + 40);
        *(_QWORD *)(v21 + 48) = a1 >> 12;
        *(_QWORD *)(v21 + 56) = a3 + (a1 >> 12) - 1;
        inserted = VmpInsertMemoryRange((PEX_SPIN_LOCK)Blink, (PRTL_BALANCED_NODE)MemoryRanges, a4);
        if ( inserted >= 0 )
        {
          MemoryRanges = 0LL;
          inserted = 0;
        }
      }
      else
      {
        inserted = -1073741670;
      }
    }
    else
    {
      inserted = -1073740007;
    }
  }
LABEL_29:
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    VmpLogCreateDeleteMemoryRange(v22, 0, v24, v23, a3, a5, a4, inserted);
  }
  if ( v26 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Blink + 136), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(Blink + 136));
    }
    KeAbPostRelease(Blink + 136);
    KeLeaveCriticalRegion();
  }
  if ( MemoryRanges )
  {
    VmpFreeMemoryRanges((struct _PRIVILEGE_SET **)MemoryRanges);
  }
  return (unsigned int)inserted;
}
