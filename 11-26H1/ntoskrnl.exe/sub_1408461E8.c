/*
 * XREFs of sub_1408461E8
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ntoskrnl_24
 *     qsort
 *     sub_14084663C
 *     sub_140846A88
 */

__int64 __fastcall sub_1408461E8(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // ebx
  char v6; // r12
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // r14
  AutoBoost *v9; // r15
  signed __int64 v10; // r8
  signed __int64 v11; // rdx
  char v12; // r15
  struct _KLOCK_ENTRIES *v13; // r9
  struct _KTHREAD *v14; // rax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // r15
  unsigned int *v18; // r15
  _DWORD *v19; // r12
  char v21; // [rsp+78h] [rbp+10h]

  v5 = 0;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a1 + 46840);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
  v10 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v9, (struct _KLOCK_ENTRIES *)v8);
    v10 = 17LL;
  }
  v11 = 0LL;
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, 0LL);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 46992) == (_BYTE)v11 )
  {
    if ( *(_BYTE *)(a1 + 46828) == (_BYTE)v11 )
    {
      v6 = 1;
    }
    else if ( *(_DWORD *)(a1 + 46824) == (_DWORD)v11 )
    {
      v5 = -1073741772;
    }
  }
  else
  {
    v5 = -1073741762;
  }
  v12 = v11;
  v21 = v11;
  if ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)v8, v11, v10) )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  if ( v5 >= 0 && v6 == 1 )
  {
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v13);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, v15, (struct _KTHREAD *)v8);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( *(_BYTE *)(a1 + 46828) == 1 )
    {
      goto LABEL_38;
    }
    v18 = *(unsigned int **)a1;
    if ( *(_QWORD *)a1 )
    {
      v5 = sub_140846A88((unsigned int **)a1);
      if ( v5 < 0 )
      {
        goto LABEL_38;
      }
    }
    else
    {
      v18 = *(unsigned int **)(a1 + 46832);
      if ( !v18 )
      {
LABEL_34:
        v5 = -1073741762;
        *(_BYTE *)(a1 + 46992) = 1;
        v12 = 1;
LABEL_39:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        KeLeaveCriticalRegion();
        goto LABEL_42;
      }
    }
    if ( (v18[3] & 1) != 0 )
    {
      ExpSetLicenseTamperState(a1, 2);
    }
    v19 = (_DWORD *)(a1 + 46824);
    if ( !*(_DWORD *)(a1 + 46824) )
    {
      v5 = sub_14084663C((__int64)v18, 1, (void *)(a1 + 24), 0xB6Du, (unsigned int *)(a1 + 46824));
    }
    if ( v5 >= 0 )
    {
      if ( *v19 )
      {
        qsort((void *)(a1 + 24), (unsigned int)*v19, 0x10uLL, sub_140846170);
        *(_BYTE *)(a1 + 46828) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 46828) = 1;
        v5 = -1073741772;
      }
    }
    else if ( v5 == -1073741789 )
    {
      goto LABEL_34;
    }
LABEL_38:
    v12 = v21;
    goto LABEL_39;
  }
LABEL_42:
  if ( v12 )
  {
    ntoskrnl_24(&KernelLicensingCacheCorrupt);
  }
  return (unsigned int)v5;
}
