/*
 * XREFs of PspRefreshProcessUserPresencePpmPolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetProcessPpmPolicy
 *     PsComputeProcessPpmPolicy
 *     PspEnqueueProcessQosChangeNotification
 */

__int64 __fastcall PspRefreshProcessUserPresencePpmPolicyCallback(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rbx
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // r15
  char v10; // si
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  int v17; // [rsp+30h] [rbp-49h] BYREF
  int v18; // [rsp+34h] [rbp-45h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-39h] BYREF
  int *v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+68h] [rbp-11h]
  int *v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+78h] [rbp-1h]
  __int64 *v25; // [rsp+80h] [rbp+7h]
  __int64 v26; // [rsp+88h] [rbp+Fh]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (unsigned __int64 *)(a1 + 520);
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 520), 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
  }
  v10 = 1;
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
  if ( a1[522] == 9 )
  {
    v11 = PsComputeProcessPpmPolicy((__int64)a1);
    v12 = v11;
    if ( v11 == ((a1[34] >> 7) & 0xF) )
    {
      v10 = 0;
    }
    else
    {
      KeSetProcessPpmPolicy((__int64)a1, v11);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    if ( v10 )
    {
      PspEnqueueProcessQosChangeNotification((__int64)a1, v13, v14, v15);
    }
    if ( (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 2LL) )
    {
      v17 = a1[116];
      v22 = 4LL;
      v21 = &v17;
      v18 = v12;
      v23 = &v18;
      v24 = 4LL;
      v25 = &v19;
      v19 = 0x1000000LL;
      v26 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E08560,
        (unsigned __int8 *)&unk_140055560,
        0LL,
        0LL,
        5u,
        &v20);
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
