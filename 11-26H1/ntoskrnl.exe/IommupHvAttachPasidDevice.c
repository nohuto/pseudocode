/*
 * XREFs of IommupHvAttachPasidDevice
 * Callers:
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IommupHvSetUpDomainConfig
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupHvAttachPasidDevice(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // ebx
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // r14
  char v10; // r14
  AutoBoost *v11; // rax
  volatile unsigned __int8 *v12; // rdx
  AutoBoost *v13; // rbx
  bool v14; // zf
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+28h] [rbp-48h] BYREF
  __int128 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h]

  v16 = 0x100000000LL;
  v17 = 0LL;
  LODWORD(v19) = 0;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0;
  if ( *(_BYTE *)(a1 + 265) )
  {
    if ( !IommupHvPasidSpaceCreated )
    {
      v5 = 0;
      v6 = (AutoBoost *)KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL, a4);
      v8 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
      v9 = v6;
      if ( v8 )
      {
        ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, v6, (struct _KTHREAD *)&IommupHvGlobalPushLock);
      }
      if ( v9 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v7) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
        }
        else
        {
          *((_BYTE *)v9 + 10) = 1;
        }
      }
      if ( !IommupHvPasidSpaceCreated )
      {
        v5 = guard_dispatch_icall_no_overrides(0LL, (unsigned int)IommupHvMaximumAsids);
        if ( v5 >= 0 )
        {
          IommupHvPasidSpaceCreated = 1;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
      }
      KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
      if ( v5 < 0 )
      {
        goto LABEL_44;
      }
    }
    LODWORD(v16) = _InterlockedIncrement(&HalpIommuDomainId);
    v20 = v16;
    v5 = guard_dispatch_icall_no_overrides((__int64)&v20);
    if ( v5 < 0 )
    {
      goto LABEL_44;
    }
    v17 = 0LL;
    v19 = 0LL;
    v18 = 0LL;
    v5 = IommupHvSetUpDomainConfig(0LL, (__int64)&v17);
    if ( v5 < 0 )
    {
      goto LABEL_43;
    }
    v5 = guard_dispatch_icall_no_overrides((__int64)&v16, &v17);
    if ( v5 < 0 )
    {
      goto LABEL_43;
    }
    v10 = 1;
  }
  else
  {
    v10 = 0;
    LODWORD(v16) = IommupHvPasidInitialDomainId;
    if ( !IommupHvPasidInitialDomainCreated )
    {
      v11 = (AutoBoost *)KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL, a4);
      v8 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
      v13 = v11;
      if ( v8 )
      {
        ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, v11, (struct _KTHREAD *)&IommupHvGlobalPushLock);
      }
      if ( v13 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v12) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v13 + 33), v12, 1);
        }
        else
        {
          *((_BYTE *)v13 + 10) = 1;
        }
      }
      v20 = v16;
      v5 = guard_dispatch_icall_no_overrides((__int64)&v20);
      if ( v5 >= 0 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        v5 = IommupHvSetUpDomainConfig(0LL, (__int64)&v17);
        if ( v5 < 0 || (v5 = guard_dispatch_icall_no_overrides((__int64)&v16, &v17), v5 < 0) )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
        else
        {
          IommupHvPasidInitialDomainCreated = 1;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
      }
      KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
      if ( v5 < 0 )
      {
        goto LABEL_44;
      }
    }
  }
  v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), &v16);
  if ( v5 < 0 )
  {
LABEL_42:
    if ( !v10 )
    {
LABEL_44:
      *(_DWORD *)(a1 + 268) = -1;
      return (unsigned int)v5;
    }
LABEL_43:
    guard_dispatch_icall_no_overrides((__int64)&v16);
    goto LABEL_44;
  }
  v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), &v16);
  if ( v5 < 0 )
  {
LABEL_41:
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
    goto LABEL_42;
  }
  v14 = *(_BYTE *)(a1 + 265) == 0;
  *(_DWORD *)(a1 + 268) = v16;
  if ( !v14 )
  {
    v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 42LL, (*(_DWORD *)(a1 + 376) >> 3) & 0x1F);
    if ( v5 < 0 )
    {
LABEL_40:
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
      goto LABEL_41;
    }
    v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 0LL);
    if ( v5 < 0 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 33LL);
      goto LABEL_40;
    }
  }
  return (unsigned int)v5;
}
