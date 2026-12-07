/*
 * XREFs of HalpLeaveDmaDomain
 * Callers:
 *     HalLeaveDmaDomain
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpDmaDereferenceDomainObject
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpLeaveDmaDomain(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbp
  unsigned __int64 *v6; // rbx
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // rsi
  int v10; // esi

  v4 = *(_QWORD *)(a1 + 512);
  if ( !*(_DWORD *)(v4 + 48) )
  {
LABEL_18:
    HalpDmaDereferenceDomainObject((__int64 *)v4);
    v10 = 0;
    *(_QWORD *)(a1 + 512) = 0LL;
    return (unsigned int)v10;
  }
  v6 = (unsigned __int64 *)(a1 + 320);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 320, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 346) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    goto LABEL_16;
  }
  v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 544));
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  if ( v10 >= 0 )
  {
LABEL_16:
    if ( *(_DWORD *)(v4 + 48) == 3 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 560));
    }
    goto LABEL_18;
  }
  return (unsigned int)v10;
}
