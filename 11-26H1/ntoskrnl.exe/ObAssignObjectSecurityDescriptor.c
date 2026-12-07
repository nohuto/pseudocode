/*
 * XREFs of ObAssignObjectSecurityDescriptor
 * Callers:
 *     WmipSecurityMethod
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     memmove
 *     RtlHashBytes2
 */

__int64 __fastcall ObAssignObjectSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int *v6; // r9
  unsigned int v7; // edx
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // r13d
  _QWORD *v19; // r15
  unsigned __int64 *v20; // r12
  __int64 *v21; // r14
  struct _KLOCK_ENTRIES *v22; // r9
  AutoBoost *v23; // rbx
  signed __int64 v24; // rdx
  signed __int64 v25; // rbx
  _QWORD *Pool2; // rax
  struct _KLOCK_ENTRIES *v28; // r9
  AutoBoost *v29; // rax
  __int64 *v30; // [rsp+20h] [rbp-48h]
  unsigned __int64 *BugCheckParameter2; // [rsp+78h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp+20h]

  if ( !a2 )
  {
    *(_QWORD *)(a1 - 8) = 0LL;
    return 0LL;
  }
  v3 = *(__int16 *)(a2 + 2);
  if ( (v3 & 0x8000u) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 8);
  }
  else
  {
    v4 = *(unsigned int *)(a2 + 4);
    if ( !(_DWORD)v4 )
    {
      v6 = (unsigned int *)(a2 + 8);
      goto LABEL_68;
    }
    v5 = a2 + v4;
  }
  v6 = (unsigned int *)(a2 + 8);
  if ( v5 )
  {
    v7 = ((v3 >> 31) & 0xFFFFFFEC) + ((4 * *(unsigned __int8 *)(v5 + 1) + 11) & 0xFFFFFFFC);
    goto LABEL_7;
  }
LABEL_68:
  v7 = (v3 >> 31) & 0xFFFFFFEC;
LABEL_7:
  v8 = v7 + 40;
  if ( (v3 & 0x8000u) == 0 )
  {
    v10 = *(_QWORD *)(a2 + 16);
  }
  else
  {
    v9 = *v6;
    if ( !(_DWORD)v9 )
    {
      v11 = (unsigned int *)(a2 + 16);
      goto LABEL_12;
    }
    v10 = a2 + v9;
  }
  v11 = (unsigned int *)(a2 + 16);
  if ( v10 )
  {
    v8 = v7 + ((4 * *(unsigned __int8 *)(v10 + 1) + 11) & 0xFFFFFFFC) + 40;
  }
LABEL_12:
  if ( (v3 & 4) == 0 )
  {
    goto LABEL_18;
  }
  if ( (v3 & 0x8000u) == 0 )
  {
    v13 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v12 = *v11;
    if ( !(_DWORD)v12 )
    {
      goto LABEL_18;
    }
    v13 = a2 + v12;
  }
  if ( v13 )
  {
    v8 += (*(unsigned __int16 *)(v13 + 2) + 3) & 0xFFFFFFFC;
  }
LABEL_18:
  if ( (v3 & 0x10) != 0 )
  {
    if ( (v3 & 0x8000u) == 0 )
    {
      v15 = *(_QWORD *)(a2 + 24);
LABEL_22:
      if ( v15 )
      {
        v8 += (*(unsigned __int16 *)(v15 + 2) + 3) & 0xFFFFFFFC;
      }
      goto LABEL_24;
    }
    v14 = *(unsigned int *)(a2 + 12);
    if ( (_DWORD)v14 )
    {
      v15 = a2 + v14;
      goto LABEL_22;
    }
  }
LABEL_24:
  v16 = RtlHashBytes2((unsigned __int8 *)a2, v8);
  v17 = 2 * (v16 & 0x3FF);
  v18 = 0;
  v19 = 0LL;
  v20 = (unsigned __int64 *)&ObsSecurityDescriptorCache[v17];
  BugCheckParameter2 = (unsigned __int64 *)&ObsSecurityDescriptorCache[v17];
  v21 = &ObsSecurityDescriptorCache[v17 + 1];
  v30 = v21;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v23 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v17], 0LL, 0LL, v22);
  v24 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v20, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v20, 0, v23, (struct _KLOCK_ENTRIES *)v20);
    v24 = 17LL;
  }
  if ( v23 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      goto LABEL_65;
    }
    *((_BYTE *)v23 + 10) = 1;
  }
  while ( 1 )
  {
    v25 = *v21;
    if ( *v21 )
    {
      break;
    }
LABEL_34:
    if ( v19 )
    {
      *v19 = v25;
      v21 = (__int64 *)_InterlockedCompareExchange64(v21, (signed __int64)v19, v25);
      if ( (__int64 *)v25 == v21 )
      {
        if ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, v24) )
        {
          ExfReleasePushLockShared(BugCheckParameter2);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v25 = (signed __int64)v19;
        goto LABEL_47;
      }
    }
    else
    {
      if ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, v24) )
      {
        ExfReleasePushLockShared(BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      if ( v8 + 40 < v8 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v8 + 40, 'cSbO');
      v19 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2[1] = 16LL;
      Pool2[2] = v16;
      *((_DWORD *)Pool2 + 6) = v8;
      memmove(Pool2 + 4, (const void *)a2, v8);
      v21 = v30;
      --CurrentThread->KernelApcDisable;
      v29 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, v28);
      v23 = v29;
      v24 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v29, (struct _KLOCK_ENTRIES *)BugCheckParameter2);
        v24 = 17LL;
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
LABEL_65:
          AutoBoost::KiAbpPostAcquire(v23, (void *)0x11);
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
    }
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v25 + 16) > v16 )
    {
LABEL_33:
      v24 = 17LL;
      goto LABEL_34;
    }
    if ( *(_QWORD *)(v25 + 16) == v16
      && *(_DWORD *)(v25 + 24) == v8
      && !memcmp((const void *)a2, (const void *)(v25 + 32), v8) )
    {
      break;
    }
    v21 = (__int64 *)v25;
    v25 = *(_QWORD *)v25;
    if ( !v25 )
    {
      goto LABEL_33;
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 8), 0x10uLL) <= 0 )
  {
    __fastfail(0xEu);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'cSbO');
  }
  v19 = (_QWORD *)v25;
LABEL_47:
  ExFreePoolWithTag((PVOID)a2, 0);
  if ( v25 == -32 )
  {
    *(_QWORD *)(a1 - 8) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 - 8) = (char *)v19 + 47;
  }
  return v18;
}
