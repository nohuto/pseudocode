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

void __fastcall KiWaitSatisfyAny(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  volatile unsigned __int8 *v9; // rdx
  unsigned int v10; // [rsp+48h] [rbp+20h] BYREF

  if ( !KiWaitSatisfyOther(a1) && (*(_BYTE *)v6 & 0x7F) == 2 )
  {
    v7 = *(_DWORD *)(v6 + 4) - 1;
    *(_DWORD *)(v6 + 4) = v7;
    if ( !v7 )
    {
      v10 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v10);
        }
        while ( *(_QWORD *)(a2 + 64) );
      }
      KiWaitSatisfyMutant((int *)a1, a2, a3);
      *(_QWORD *)(a2 + 64) = 0LL;
      if ( (*(_BYTE *)(a1 + 48) & 2) != 0 )
      {
        v8 = KeAbPreAcquire((struct _KTHREAD *)a1, 0LL);
        if ( v8 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v9) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v9, 1);
          }
          else
          {
            *(_BYTE *)(v8 + 10) = 1;
          }
        }
      }
    }
  }
}
