/*
 * XREFs of SshpTracingRundownCollectionState
 * Callers:
 *     SshpEtwEnableCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SSHSupportEtwEventEnabled
 *     SSHSupportEtwWrite
 *     SSHSupportQueryInterruptTime
 *     SSHSupportReleasePushLockExclusive
 */

char __fastcall SshpTracingRundownCollectionState(__int64 a1)
{
  char result; // al
  struct _KLOCK_ENTRIES *v2; // r9
  __int64 i; // r14
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  __int64 InterruptTime; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-39h] BYREF
  __int64 *p_InterruptTime; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  int *v17; // [rsp+60h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  int *v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h]
  __int64 v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v12 = 0;
  v11 = 0;
  InterruptTime = 0LL;
  result = SSHSupportEtwEventEnabled(a1, (const EVENT_DESCRIPTOR *)SLEEPSTUDY_EVT_COLLECTION_STATE_RUNDOWN);
  if ( result )
  {
    for ( i = 0LL; i != 9; ++i )
    {
      v4 = (AutoBoost *)KeAbPreAcquire((__int64)(&SshpBlockerCollections + 6 * i), 0LL, 0LL, v2);
      v6 = v4;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpBlockerCollections + 12 * i, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          &SshpBlockerCollections + 6 * i,
          v4,
          (struct _KTHREAD *)(&SshpBlockerCollections + 6 * i));
      }
      if ( v6 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v6, v5);
        }
        else
        {
          *((_BYTE *)v6 + 10) = 1;
        }
      }
      v7 = *(&SshpBlockerCollections + 6 * i + 2);
      v12 = *((_DWORD *)&SshpBlockerCollections + 12 * i + 7) & 1;
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( *(_WORD *)(v7 + 2 * v8) );
      v11 = v8;
      InterruptTime = SSHSupportQueryInterruptTime();
      v14.Ptr = *(&SshpBlockerCollections + 6 * i + 1);
      p_InterruptTime = &InterruptTime;
      v17 = &v12;
      v19 = &v11;
      v21 = *(&SshpBlockerCollections + 6 * i + 2);
      *(_QWORD *)&v14.Size = 16LL;
      v22 = 2 * v11;
      v16 = 8LL;
      v18 = 4LL;
      v20 = 4LL;
      v23 = 0;
      SSHSupportEtwWrite(v9, (const EVENT_DESCRIPTOR *)SLEEPSTUDY_EVT_COLLECTION_STATE_RUNDOWN, v10, 5u, &v14);
      result = SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpBlockerCollections + 6 * i);
    }
  }
  return result;
}
