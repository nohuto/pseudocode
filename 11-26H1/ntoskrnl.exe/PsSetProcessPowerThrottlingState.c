/*
 * XREFs of PsSetProcessPowerThrottlingState
 * Callers:
 *     NtSetInformationProcess
 * Callees:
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

void __fastcall PsSetProcessPowerThrottlingState(_DWORD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  AutoBoost *v9; // rdi
  char v10; // si
  int v11; // eax
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  int v16; // [rsp+30h] [rbp-69h] BYREF
  int v17; // [rsp+34h] [rbp-65h] BYREF
  int v18; // [rsp+38h] [rbp-61h] BYREF
  int v19; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v20; // [rsp+40h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-49h] BYREF
  int *v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+78h] [rbp-21h]
  int *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  int *v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  int *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]
  __int64 *v30; // [rsp+B0h] [rbp+17h]
  __int64 v31; // [rsp+B8h] [rbp+1Fh]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)(a1 + 520);
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 520), 0LL, 0LL, a4);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  v10 = 1;
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  a1[523] = *(_DWORD *)(a2 + 4);
  a1[524] = *(_DWORD *)(a2 + 8);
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
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegion();
  if ( v10 )
  {
    PspEnqueueProcessQosChangeNotification((__int64)a1, v13, v14, v15);
  }
  if ( (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 2LL) )
  {
    v16 = a1[116];
    v23 = 4LL;
    v22 = &v16;
    v17 = v12;
    v24 = &v17;
    v18 = *(_DWORD *)(a2 + 4);
    v26 = &v18;
    v19 = *(_DWORD *)(a2 + 8);
    v28 = &v19;
    v30 = &v20;
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v20 = 0x1000000LL;
    v31 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E08560, (unsigned __int8 *)&unk_1400555B8, 0LL, 0LL, 7u, &v21);
  }
}
