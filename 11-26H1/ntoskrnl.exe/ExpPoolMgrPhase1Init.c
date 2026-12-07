/*
 * XREFs of ExpPoolMgrPhase1Init
 * Callers:
 *     ExpHeapInitPhase1
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPoolMgrGetFirstPool
 *     ExpPoolMgrGetNextPool
 *     ExpPoolPhase1Init
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpPoolMgrPhase1Init(unsigned __int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rbx
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rdi
  _EX_RUNDOWN_REF *i; // rax
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  _EX_RUNDOWN_REF *v15; // rdi
  int v16; // ebp

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = a1 + 8;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 8), 0LL, 0LL, a4);
  v11 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = (_EX_RUNDOWN_REF *)ExpPoolMgrGetFirstPool((__int64)a1, (__int64)v8, v9, v10);
        ;
        i = (_EX_RUNDOWN_REF *)ExpPoolMgrGetNextPool((__int64)a1, (__int64)v15, v13, v14) )
  {
    v15 = i;
    if ( !i )
    {
      break;
    }
    if ( (HIDWORD(i->Ptr) & 1) != 0 )
    {
      v16 = ExpPoolPhase1Init((__int64)i);
      if ( v16 < 0 )
      {
        ExReleaseRundownProtection_0(v15 + 3);
        goto LABEL_16;
      }
    }
  }
  _m_prefetchw(a1);
  if ( (_InterlockedOr((volatile signed __int32 *)a1, 1u) & 1) != 0 )
  {
    NT_ASSERT("Flags.Phase1InitComplete == 0");
  }
  v16 = 0;
LABEL_16:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  KeLeaveCriticalRegion();
  return (unsigned int)v16;
}
