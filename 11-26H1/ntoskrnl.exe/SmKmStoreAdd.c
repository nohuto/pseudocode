/*
 * XREFs of SmKmStoreAdd
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmAllocEx
 *     SmKmEtwLogStoreChange
 *     SmKmStoreRefInitialize
 */

__int64 __fastcall SmKmStoreAdd(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // r12
  struct _KTHREAD *v11; // rax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r15
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rbp
  __int16 v21; // cx
  int v22; // ecx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rbx
  struct _PRIVILEGE_SET *v27; // rsi
  struct _PRIVILEGE_SET *v28; // rax
  struct _KLOCK_ENTRIES *v29; // r9
  _EX_RUNDOWN_REF *v30; // rbp
  _EX_RUNDOWN_REF *v31; // rbx
  unsigned int v32; // [rsp+20h] [rbp-48h]
  int v33; // [rsp+24h] [rbp-44h]
  _DWORD *v34; // [rsp+28h] [rbp-40h]

  v4 = (unsigned __int64 *)(a1 + 264);
  v34 = *(_DWORD **)a3;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v32 = 0;
  while ( 1 )
  {
    v33 = v7;
    if ( (unsigned int)v7 >= 0x20 )
    {
      goto LABEL_16;
    }
    v9 = (unsigned int)v7;
    if ( !*(_QWORD *)(a1 + 8 * v7) )
    {
      v28 = (struct _PRIVILEGE_SET *)SmAllocEx(0x500uLL, 'aSms', -1);
      v27 = v28;
      if ( !v28 )
      {
        return (unsigned int)-1073741670;
      }
      v30 = (_EX_RUNDOWN_REF *)&v28[64];
      v31 = (_EX_RUNDOWN_REF *)v28;
      if ( v28 < &v28[64] )
      {
        do
        {
          SmKmStoreRefInitialize(v31);
          v31 += 5;
        }
        while ( v31 < v30 );
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v24 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v29);
      v26 = v24;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v4, v24, (struct _KTHREAD *)v4);
      }
      if ( v26 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v26, v25);
        }
        else
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      if ( !*(_QWORD *)(a1 + 8 * v9) )
      {
        *(_QWORD *)(a1 + 8 * v9) = v27;
        v27 = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v4);
      }
      KeAbPostRelease((ULONG_PTR)v4);
      KeLeaveCriticalRegion();
      if ( v27 )
      {
        CmSiFreeMemory(v27);
      }
      LODWORD(v7) = v33;
    }
    v6 = *(_QWORD *)(a1 + 8 * v9);
    v5 = v32;
    v10 = v6 + 1280;
    if ( v6 < v6 + 1280 )
    {
      break;
    }
LABEL_8:
    v7 = (unsigned int)(v7 + 1);
  }
  while ( *(_QWORD *)v6 )
  {
LABEL_6:
    ++v5;
    v6 += 40LL;
    v32 = v5;
    if ( v6 >= v10 )
    {
      goto LABEL_7;
    }
  }
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire(v6 + 16, 0LL, 0LL, a4);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 16), v12, (struct _KTHREAD *)(v6 + 16));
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
  if ( *(_QWORD *)v6 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 16));
    }
    KeAbPostRelease(v6 + 16);
    KeLeaveCriticalRegion();
    v5 = v32;
    goto LABEL_6;
  }
  v5 = v32;
  if ( v6 >= v10 )
  {
LABEL_7:
    LODWORD(v7) = v33;
    goto LABEL_8;
  }
LABEL_16:
  if ( v5 < 0x400 )
  {
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, a4);
    v20 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, v18, (struct _KTHREAD *)v4);
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, v19);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
    *(_BYTE *)(v6 + 34) = 0;
    *(_WORD *)(v6 + 32) ^= ((unsigned __int8)*(_WORD *)(v6 + 32) ^ (unsigned __int8)((unsigned __int8)(*v34 >> 17) << 6)) & 0x40;
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a3 + 16);
    ++*(_DWORD *)(a1 + 272);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegion();
    *(_QWORD *)v6 = a2;
    do
    {
      v21 = *(_WORD *)(v6 + 32) ^ (*(_WORD *)(v6 + 32) ^ (*(_WORD *)(v6 + 32) + 1)) & 0x3F;
      *(_WORD *)(v6 + 32) = v21;
      v22 = v5 | ((v21 & 0x3F) << 10);
      LODWORD(a4->Thread) = v22;
    }
    while ( v22 == 66559 );
    if ( ((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x100) != 0)) != 0 )
    {
      SmKmEtwLogStoreChange(
        (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x100) != 0)),
        *(_QWORD *)v6,
        SmEventStoreCreate);
    }
    _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 8));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 16));
    }
    KeAbPostRelease(v6 + 16);
    KeLeaveCriticalRegion();
    return 0;
  }
  else
  {
    return (unsigned int)-1073741671;
  }
}
