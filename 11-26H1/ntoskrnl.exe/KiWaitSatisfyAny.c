/*
 * XREFs of KiWaitSatisfyAny
 * Callers:
 *     KiWaitForAllObjects
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiWaitSatisfyMutant
 *     KiWaitSatisfyOther
 */

void __fastcall KiWaitSatisfyAny(__int64 a1, struct _KTHREAD *a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rax
  volatile unsigned __int8 *v10; // rdx
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+48h] [rbp+20h] BYREF

  if ( !KiWaitSatisfyOther(a1) && (*(_BYTE *)v6 & 0x7F) == 2 )
  {
    v7 = *(_DWORD *)(v6 + 4) - 1;
    *(_DWORD *)(v6 + 4) = v7;
    if ( !v7 )
    {
      v11.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v11);
        }
        while ( a2->ThreadLock );
      }
      KiWaitSatisfyMutant((int *)a1, a2, (struct _KPRCB *)a3);
      a2->ThreadLock = 0LL;
      if ( (*(_BYTE *)(a1 + 48) & 2) != 0 )
      {
        v9 = KeAbPreAcquire(a1, 0LL, 1LL, v8);
        if ( v9 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v10) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v9 + 33), v10, 1);
          }
          else
          {
            *(_BYTE *)(v9 + 10) = 1;
          }
        }
      }
    }
  }
}
