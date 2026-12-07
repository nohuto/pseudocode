/*
 * XREFs of VmDeleteMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     VmpLogCreateDeleteMemoryRange
 *     VmpRemoveMemoryRange
 *     VmpValidateMemoryRangeParameters
 */

__int64 __fastcall VmDeleteMemoryRange(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v7; // r14d
  struct _LIST_ENTRY *Blink; // rbp
  struct _KLOCK_ENTRIES *v9; // r9
  __int64 v10; // r11
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v18; // rcx

  v7 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( (unsigned int)VmpValidateMemoryRangeParameters(a1, a2, a3, a4) )
  {
    v16 = -1073741811;
  }
  else if ( Blink )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 1;
    --CurrentThread->KernelApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&Blink[8].Blink, 0LL, 0LL, v9);
    v14 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Blink[8].Blink, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Blink[8].Blink, v12, (struct _KTHREAD *)&Blink[8].Blink);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    v15 = VmpRemoveMemoryRange((__int64)Blink, a2 >> 12, a1 >> 12, a3, a4);
    v10 = a1;
    v16 = v15;
    if ( v15 >= 0 )
    {
      v16 = 0;
    }
  }
  else
  {
    v16 = -1073741688;
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider )
    {
      if ( *(char *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) < 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
        if ( (v18 & 0x80) == v18 )
        {
          VmpLogCreateDeleteMemoryRange(v18, 1, v10, a2, a3, 0LL, a4, v16);
        }
      }
    }
  }
  if ( v7 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Blink[8].Blink, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Blink[8].Blink);
    }
    KeAbPostRelease((ULONG_PTR)&Blink[8].Blink);
    KeLeaveCriticalRegion();
  }
  return v16;
}
