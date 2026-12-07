/*
 * XREFs of IommuDeviceDelete
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuDeleteDevice
 *     IommupDeviceGetPasidDevice
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommuDeviceDelete(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbp
  __int64 v8; // rbp
  bool v9; // zf
  unsigned int v10; // esi
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rsi
  __int64 **v15; // rcx
  __int64 v16; // r14
  __int64 v17; // r12
  __int64 *v18; // rax
  __int64 *v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    return 3221227272LL;
  }
  if ( (unsigned int)Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = (AutoBoost *)KeAbPreAcquire(a1 + 432, 0LL, 0LL, v4);
    v7 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 432), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 432), v5, (struct _KTHREAD *)(a1 + 432));
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    v8 = *(_QWORD *)(a1 + 72);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 432), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 432));
    }
    KeAbPostRelease(a1 + 432);
    v9 = v8 == 0;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 72) == 0LL;
  }
  if ( !v9 )
  {
    return 3221227272LL;
  }
  v10 = 0;
  if ( !*(_BYTE *)(a1 + 266) )
  {
    goto LABEL_27;
  }
  IommupDeviceGetPasidDevice(a1, v2, 1, (struct _KLOCK_ENTRIES *)&v20);
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 368, 0LL, 0LL, v11);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 368), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 368), v12, (struct _KTHREAD *)(a1 + 368));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = *(__int64 ***)(a1 + 360);
  v16 = a1 + 352;
  v17 = *(_QWORD *)(a1 + 352);
  v10 = a1 + 352 != v17 ? 0xC0000708 : 0;
  if ( *v15 != (__int64 *)(a1 + 352) )
  {
    __fastfail(3u);
  }
  v18 = v20;
  *v20 = v16;
  v18[1] = (__int64)v15;
  *v15 = v18;
  *(_QWORD *)(a1 + 360) = v18;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 368), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 368));
  }
  KeAbPostRelease(a1 + 368);
  if ( v17 == v16 )
  {
LABEL_27:
    if ( _InterlockedExchange((volatile __int32 *)(a1 + 16), 1) != 2 )
    {
      return (unsigned int)HalpIommuDeleteDevice((__int64 *)a1, v2, v3, v4);
    }
  }
  return v10;
}
