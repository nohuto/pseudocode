/*
 * XREFs of ExCreateHandleEx
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpAllocateMessageFunction
 *     ExCreateHandle
 *     NtCreateJobObject
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObpCreateHandle
 *     PspAllocateProcess
 *     RtlpInsertStringAtom
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateTablePagedPool
 *     ExpFreeTablePagedPool
 *     ExpGetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExCreateHandleEx(unsigned int *a1, __int64 a2, int a3, int a4, _DWORD *a5)
{
  int v5; // r8d
  struct _KTHREAD *CurrentThread; // r15
  char v8; // al
  __int64 v9; // rbx
  unsigned int Number; // r13d
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned __int64 v14; // rbp
  struct _KTHREAD *v15; // r14
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rsi
  unsigned __int64 *v19; // rsi
  unsigned __int64 v20; // rax
  signed int v21; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  volatile signed __int64 *v25; // rax
  volatile signed __int64 *v26; // rbp
  volatile signed __int64 v27; // rdx
  PVOID TablePagedPool; // rax
  _QWORD *HandleExtraInfo; // rax
  char v30; // bp
  unsigned int v31; // eax
  unsigned __int64 v32; // rbx
  struct _KTHREAD *v33; // r14
  AutoBoost *v34; // rax
  void *v35; // rdx
  AutoBoost *v36; // r13
  unsigned __int64 v37; // rax
  __int64 v38; // rax
  char HandleTableEntrySlow; // bp
  AutoBoost *v40; // rax
  void *v41; // rdx
  AutoBoost *v42; // rsi
  unsigned int v43; // eax
  unsigned int v44; // [rsp+20h] [rbp-58h]
  unsigned __int64 v45; // [rsp+28h] [rbp-50h]
  unsigned __int64 v46; // [rsp+30h] [rbp-48h]
  unsigned int v47; // [rsp+80h] [rbp+8h]
  __int64 v48; // [rsp+80h] [rbp+8h]
  unsigned int v49; // [rsp+88h] [rbp+10h]
  int v50; // [rsp+90h] [rbp+18h]

  v5 = a3 & 0x1FFFFFF;
  HIDWORD(v46) = 0;
  v45 = (a2 << 16) & 0xFFFFFFFFFFF1FFFFuLL | (a4 << 17) & 0xE0000;
  if ( (a4 & 8) != 0 )
  {
    v5 |= 0x2000000u;
  }
  CurrentThread = KeGetCurrentThread();
  LODWORD(v46) = v5;
  --CurrentThread->KernelApcDisable;
  v8 = *((_BYTE *)a1 + 44);
  v9 = 0LL;
  if ( (v8 & 4) != 0 )
  {
    goto LABEL_29;
  }
  if ( (v8 & 1) != 0 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v11 = ExpFreeListCount;
  v50 = ExpFreeListCount;
LABEL_7:
  v12 = 0;
  v44 = *a1;
  v13 = Number;
  while ( 1 )
  {
    v49 = v13;
    v47 = v12;
    if ( v12 >= v11 )
    {
      HandleTableEntrySlow = 1;
      v40 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 14), 0LL);
      v42 = v40;
      if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 14, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 7, v40, (struct _KTHREAD *)(a1 + 14));
      }
      if ( v42 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v42, v41);
        }
        else
        {
          *((_BYTE *)v42 + 10) = 1;
        }
      }
      if ( v44 == *a1 )
      {
        HandleTableEntrySlow = ExpAllocateHandleTableEntrySlow(
                                 a1,
                                 (struct _KTHREAD *)&a1[16 * (unsigned __int64)Number + 16]);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)a1 + 7);
      }
      KeAbPostRelease((ULONG_PTR)(a1 + 14));
      if ( HandleTableEntrySlow )
      {
        v11 = v50;
        goto LABEL_7;
      }
      goto LABEL_29;
    }
    v14 = (unsigned __int64)v13 << 6;
    if ( *(_QWORD *)((char *)a1 + v14 + 72) )
    {
      break;
    }
LABEL_82:
    v43 = v13 + 1;
    ++v12;
    v13 = 0;
    if ( v43 != v50 )
    {
      v13 = v43;
    }
    v11 = v50;
  }
  v15 = (struct _KTHREAD *)((char *)a1 + v14 + 64);
  v16 = (AutoBoost *)KeAbPreAcquire(v15, 0LL);
  v18 = v16;
  if ( _interlockedbittestandset64(&v15->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)a1 + v14 + 64),
      v16,
      (struct _KTHREAD *)((char *)a1 + v14 + 64));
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
  v19 = *(unsigned __int64 **)((char *)a1 + v14 + 72);
  if ( v19 )
  {
    v20 = v19[1];
    *(_QWORD *)((char *)a1 + v14 + 72) = v20;
    if ( !v20 )
    {
      *(_QWORD *)((char *)a1 + v14 + 80) = 0LL;
    }
    v21 = ++*(unsigned int *)((char *)a1 + v14 + 88);
    if ( v21 > *(int *)((char *)a1 + v14 + 92) )
    {
      *(unsigned int *)((char *)a1 + v14 + 92) = v21;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v15->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)((char *)a1 + v14 + 64));
  }
  KeAbPostRelease((ULONG_PTR)a1 + v14 + 64);
  if ( !v19 )
  {
    v12 = v47;
    v13 = v49;
    goto LABEL_82;
  }
  v9 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFF000uLL) + 8)
     + 4 * ((unsigned __int64)((unsigned __int16)v19 & 0xFFF) >> 4);
  if ( !a5 || !*a5 && !a5[1] )
  {
    goto LABEL_26;
  }
  v23 = v9 & 0xFFFFFFFFFFFFFC00uLL;
  if ( (v9 & 0xFFFFFFFFFFFFFC00uLL) < *a1 )
  {
    v24 = *((_QWORD *)a1 + 1);
    if ( (v24 & 3) == 1 )
    {
      v25 = *(volatile signed __int64 **)(v24 + 8 * (v23 >> 10) - 1);
      goto LABEL_33;
    }
    if ( (v24 & 3) != 0 )
    {
      v25 = *(volatile signed __int64 **)(*(_QWORD *)(v24 + 8 * (v23 >> 19) - 2) + 8 * ((v23 >> 10) & 0x1FF));
LABEL_33:
      v26 = v25;
    }
    else
    {
      v26 = (volatile signed __int64 *)(v24 + 4 * v23);
    }
    if ( v26 )
    {
      v27 = *v26;
      if ( *v26 )
      {
        goto LABEL_36;
      }
      TablePagedPool = ExpAllocateTablePagedPool(*((_QWORD *)a1 + 2), 0x800uLL);
      if ( TablePagedPool )
      {
        if ( _InterlockedCompareExchange64(v26, (signed __int64)TablePagedPool, 0LL) )
        {
          ExpFreeTablePagedPool(*((_QWORD *)a1 + 2), TablePagedPool, 0x800uLL);
          v27 = *v26;
          if ( !*v26 )
          {
            goto LABEL_43;
          }
LABEL_36:
          *(_QWORD *)(v27 + 8LL * (unsigned __int8)((unsigned int)v9 >> 2)) = *(_QWORD *)a5;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
          *((_QWORD *)TablePagedPool + (unsigned __int8)((unsigned int)v9 >> 2)) = *(_QWORD *)a5;
        }
LABEL_26:
        if ( *((_QWORD *)a1 + 12) )
        {
          ExpUpdateDebugInfo((__int64)a1, (__int64)CurrentThread, v9, 1);
        }
        v19[1] = v46;
        *v19 = v45 | 1;
        goto LABEL_29;
      }
    }
  }
LABEL_43:
  HIDWORD(v48) = HIDWORD(v9);
  if ( a1[1] )
  {
    LODWORD(v48) = v9 & 0xFFFFFFFC;
    HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo(a1, v48);
    if ( HandleExtraInfo )
    {
      *HandleExtraInfo = 0LL;
    }
  }
  v19[1] = 0LL;
  v30 = a1[11] & 1;
  if ( v30 )
  {
    v31 = 0;
  }
  else
  {
    v31 = KeGetPcr()->Prcb.Number;
  }
  v32 = (unsigned __int64)v31 << 6;
  v33 = (struct _KTHREAD *)((char *)a1 + v32 + 64);
  v34 = (AutoBoost *)KeAbPreAcquire(v33, 0LL);
  v36 = v34;
  if ( _interlockedbittestandset64(&v33->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)a1 + v32 + 64),
      v34,
      (struct _KTHREAD *)((char *)a1 + v32 + 64));
  }
  if ( v36 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v36, v35);
    }
    else
    {
      *((_BYTE *)v36 + 10) = 1;
    }
  }
  if ( v30 )
  {
    v38 = *(_QWORD *)((char *)a1 + v32 + 80);
    if ( v38 )
    {
      *(_QWORD *)(v38 + 8) = v19;
    }
    else
    {
      *(_QWORD *)((char *)a1 + v32 + 72) = v19;
    }
    *(_QWORD *)((char *)a1 + v32 + 80) = v19;
  }
  else
  {
    v37 = *(_QWORD *)((char *)a1 + v32 + 72);
    v19[1] = v37;
    if ( !v37 )
    {
      *(_QWORD *)((char *)a1 + v32 + 80) = v19;
    }
    *(_QWORD *)((char *)a1 + v32 + 72) = v19;
  }
  --*(unsigned int *)((char *)a1 + v32 + 88);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v33->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)((char *)a1 + v32 + 64));
  }
  KeAbPostRelease((ULONG_PTR)a1 + v32 + 64);
  v9 = 0LL;
LABEL_29:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v9;
}
