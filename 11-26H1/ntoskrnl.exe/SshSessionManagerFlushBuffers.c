/*
 * XREFs of SshSessionManagerFlushBuffers
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     SSHSupportReleasePushLockExclusive
 *     ZwClose
 */

__int64 __fastcall SshSessionManagerFlushBuffers(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  bool v8; // bl
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  NTSTATUS v14; // edi
  struct _KLOCK_ENTRIES *v15; // r9
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140F0B648, 0LL, 0LL, a4);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140F0B648, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F0B648, v4, (struct _KTHREAD *)&stru_140F0B648);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = PortHandle != 0LL;
  result = SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F0B648);
  if ( v8 )
  {
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, v10);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
    v13 = v11;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&SshpSessionManagerLock,
        v11,
        (struct _KTHREAD *)&SshpSessionManagerLock);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    do
    {
      if ( !(_DWORD)dword_140F0B6E0 || !SshpSessionManagerContext )
      {
        break;
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
      Timeout.QuadPart = -10000000LL;
      v14 = KeWaitForSingleObject(&stru_140F0B6C8, Executive, 0, 0, &Timeout);
      v16 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, v15);
      v6 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
      v18 = v16;
      if ( v6 )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&SshpSessionManagerLock,
          v16,
          (struct _KTHREAD *)&SshpSessionManagerLock);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
    }
    while ( v14 >= 0 );
    if ( SshpSessionManagerContext )
    {
      ZwClose(SshpSessionManagerContext);
      SshpSessionManagerContext = 0LL;
    }
    return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
  }
  return result;
}
