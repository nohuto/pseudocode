/*
 * XREFs of SmHwAcceleratorPartitionMgrGetDescriptor
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     SmStoreDecompressBuffer
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     MmGetNextNode
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall SmHwAcceleratorPartitionMgrGetDescriptor(__int64 a1, char a2, int a3)
{
  _BOOL8 v3; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  signed __int64 v9; // r9
  int v10; // ebx
  unsigned int NextNode; // eax
  struct _KLOCK_ENTRIES *v12; // r9
  int v13; // r12d
  unsigned __int64 *v14; // r14
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v16; // rdx
  _BYTE *v17; // r15
  struct _KTHREAD *v18; // rax
  struct _KLOCK_ENTRIES *v19; // r9
  AutoBoost *v20; // rax
  volatile unsigned __int8 *v21; // rdx
  _BYTE *v22; // r15
  struct _KTHREAD *v23; // rax
  _SLIST_HEADER **v24; // r13
  _SLIST_HEADER *i; // r12
  PSLIST_ENTRY v26; // rax
  _DWORD *v27; // r15
  struct _KTHREAD *v28; // r12
  struct _KTHREAD *v29; // rcx
  AutoBoost *v30; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v31; // rdx
  __int64 v32; // r15
  int v33; // r13d
  struct _KLOCK_ENTRIES *v34; // r9
  unsigned __int64 v35; // rax
  _SLIST_ENTRY *v36; // r13
  __int64 v37; // rax
  volatile unsigned __int8 *v38; // rdx
  int v39; // [rsp+30h] [rbp-78h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-70h] BYREF
  struct _KTHREAD *v41; // [rsp+40h] [rbp-68h]
  _SLIST_ENTRY *v42; // [rsp+48h] [rbp-60h]
  __int128 Object; // [rsp+50h] [rbp-58h] BYREF
  __int128 v44; // [rsp+60h] [rbp-48h] BYREF
  int v45; // [rsp+B0h] [rbp+8h]
  int v46; // [rsp+B8h] [rbp+10h]
  int v47; // [rsp+C8h] [rbp+20h]

  Timeout.QuadPart = 0LL;
  v3 = !(a2 & 1);
  Object = 0LL;
  v44 = 0LL;
  v6 = *(_QWORD *)(a1 + 8 * v3 + 32);
  v7 = a1 + 4 * v3;
  if ( !*(_DWORD *)(v7 + 48) )
  {
    return 0LL;
  }
  v12 = (struct _KLOCK_ENTRIES *)(!(a2 & 1) + 7LL);
  v13 = 0;
  v14 = (unsigned __int64 *)(a1 + 24);
  v46 = 0;
  v41 = (struct _KTHREAD *)(a1 + 8LL * (_QWORD)v12);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v17 = (_BYTE *)KeAbPreAcquire(a1 + 24, 0LL, 0LL, v12);
  v9 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v14, 0, (AutoBoost *)v17, (struct _KLOCK_ENTRIES *)v14);
    v9 = 17LL;
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v16) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v17 + 33), v16, 1);
    }
    else
    {
      v17[10] = 1;
    }
  }
  v42 = 0LL;
  v47 = a2 & 4;
  v10 = a2 & 2;
LABEL_6:
  if ( !*(_DWORD *)(v7 + 48) )
  {
    goto LABEL_61;
  }
  v45 = 1;
  NextNode = a3;
  v39 = 0;
LABEL_42:
  v24 = (_SLIST_HEADER **)(v6 + 16LL * NextNode);
  for ( i = *v24; ; i = (_SLIST_HEADER *)i->Alignment )
  {
    if ( i == (_SLIST_HEADER *)v24 )
    {
      if ( !v47 )
      {
        if ( *v24 != (_SLIST_HEADER *)v24 )
        {
          v45 = 0;
        }
        NextNode = MmGetNextNode(a3, &v39);
        if ( NextNode != -1 )
        {
          goto LABEL_42;
        }
      }
      if ( v10 )
      {
        v13 = v46;
        v9 = 17LL;
LABEL_61:
        v36 = v42;
        goto LABEL_62;
      }
      if ( v46 )
      {
        v28 = v41;
        *((_QWORD *)&v44 + 1) = &v44;
        WORD4(Object) = 0;
        *(_QWORD *)&v44 = &v44;
        BYTE10(Object) = 6;
        v29 = v41;
        HIDWORD(Object) = 0;
        *(_QWORD *)&Object = *(_QWORD *)&v41->Header.Lock;
        *(_QWORD *)&v41->Header.Lock = &Object;
        v30 = (AutoBoost *)KeAbPreAcquire((__int64)v29, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v9);
        v32 = (__int64)v30;
        if ( v30 )
        {
          KeAbPreWait(v30, v31);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v14);
        }
        KeAbPostRelease((ULONG_PTR)v14);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        Timeout.QuadPart = -3000000000LL;
        v33 = 0;
        if ( KeWaitForSingleObject((char *)&Object + 8, WrKernel, 0, 0, &Timeout) )
        {
          while ( KeWaitForSingleObject((char *)&Object + 8, WrKernel, 0, 0, &Timeout) )
          {
            ++v33;
          }
        }
        if ( v32 )
        {
          v35 = KeAbPreAcquire((__int64)v28, v32, 0LL, v34);
          KeAbPostReleaseEx(v28, v35);
        }
        v23 = KeGetCurrentThread();
        v13 = 0;
        v46 = 0;
        --v23->KernelApcDisable;
        v22 = (_BYTE *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v34);
        v9 = 17LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v14, 0, (AutoBoost *)v22, (struct _KLOCK_ENTRIES *)v14);
          v9 = 17LL;
        }
        if ( v22 )
        {
          if ( (KiAbpGlobalState & 1) == 0 )
          {
            v22[10] = 1;
            goto LABEL_6;
          }
LABEL_23:
          LOBYTE(v21) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v22 + 33), v21, 1);
          goto LABEL_6;
        }
      }
      else
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v14);
        }
        KeAbPostRelease((ULONG_PTR)v14);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v18 = KeGetCurrentThread();
        v13 = 1;
        v46 = 1;
        --v18->KernelApcDisable;
        v20 = (AutoBoost *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v19);
        v22 = v20;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v14, v20, (struct _KTHREAD *)v14);
        }
        v9 = 17LL;
        if ( v22 )
        {
          if ( (KiAbpGlobalState & 1) == 0 )
          {
            v22[10] = 1;
            goto LABEL_6;
          }
          goto LABEL_23;
        }
      }
      goto LABEL_6;
    }
    v26 = RtlpInterlockedPopEntrySList(i + 1);
    v27 = v26;
    if ( v26 )
    {
      break;
    }
  }
  v36 = v26;
  if ( !v10 )
  {
    v37 = KeAbPreAcquire((__int64)v41, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v9);
    if ( v37 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v38) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v37 + 33), v38, 1);
      }
      else
      {
        *(_BYTE *)(v37 + 10) = 1;
      }
      *v27 |= 1u;
    }
  }
  if ( v45 )
  {
    *v27 |= 2u;
  }
  v13 = v46;
  v9 = 17LL;
LABEL_62:
  if ( v13 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v14);
    }
  }
  else if ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, 0LL, v9) )
  {
    ExfReleasePushLockShared(v14);
  }
  KeAbPostRelease((ULONG_PTR)v14);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v36;
}
