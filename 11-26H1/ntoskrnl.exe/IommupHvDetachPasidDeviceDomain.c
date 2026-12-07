/*
 * XREFs of IommupHvDetachPasidDeviceDomain
 * Callers:
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall IommupHvDetachPasidDeviceDomain(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  if ( a2 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v6 + 8) != 1 )
    {
      v7 = (AutoBoost *)KeAbPreAcquire(v6 + 104, 0LL, 0LL, a4);
      v9 = v7;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 104), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 104), v7, (struct _KTHREAD *)(v6 + 104));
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
      if ( (*(_DWORD *)(v6 + 92))-- == 1 )
      {
        LODWORD(v11) = *(_DWORD *)(v6 + 48);
        BYTE4(v11) = 1;
        guard_dispatch_icall_no_overrides((__int64)&v11);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 104));
      }
      KeAbPostRelease(v6 + 104);
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 268);
    v5 = *(_QWORD *)(a1 + 32);
    LODWORD(v11) = v4;
    BYTE4(v11) = 1;
    guard_dispatch_icall_no_overrides(v5, &v11);
  }
}
