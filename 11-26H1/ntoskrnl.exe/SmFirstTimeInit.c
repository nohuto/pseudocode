/*
 * XREFs of ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?SmStorePrepare@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@@Z
 *     __security_check_cookie
 *     ExAllocatePrivateWorkerPool
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmStoreChargeResidentAvailableForRead
 *     MmStoreCheckPagefiles
 *     MmStoreRegister
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PsDereferencePartition
 *     SmFpCleanup
 *     SmFpPreAllocate
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmHwAcceleratorPartitionMgrInitialize
 *     SmHwAcceleratorPartitionMgrStart
 *     SmRegistrationCtxStart
 *     SmTerminateStoreProcess
 *     ZwClose
 */

__int64 __fastcall SmFirstTimeInit(struct _SM_PARTITION *a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  __int64 v10; // r8
  AutoBoost *v11; // rbx
  int PrivateWorkerPool; // ebx
  __int64 v13; // r14
  ULONG_PTR v14; // rbx
  _KPROCESS *v15; // r12
  bool v16; // zf
  int v17; // eax
  int v18; // r14d
  char v19; // al
  __int64 v20; // xmm1_8
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  PVOID Object; // [rsp+60h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-41h] BYREF
  __int128 v29; // [rsp+70h] [rbp-39h] BYREF
  __int64 v30; // [rsp+80h] [rbp-29h]
  _OWORD v31[3]; // [rsp+88h] [rbp-21h] BYREF

  DWORD2(v29) = 1048596;
  v4 = (unsigned __int64 *)((char *)a1 + 2264);
  Handle = 0LL;
  memset(v31, 0, sizeof(v31));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)a1 + 2264, 0LL, 0LL, a4);
  v11 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v8, (struct _KTHREAD *)v4);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( *((PVOID *)a1 + 276) != PspSystemPartition && !*((_QWORD *)a1 + 277) )
  {
    PrivateWorkerPool = -1073741394;
    goto LABEL_49;
  }
  if ( (*((_DWORD *)a1 + 562) & 8) == 0 )
  {
    PrivateWorkerPool = SmRegistrationCtxStart((PVOID *)a1 + 300);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_49;
    }
    *((_DWORD *)a1 + 562) |= 8u;
  }
  if ( !*((_QWORD *)a1 + 284) )
  {
    if ( !(unsigned int)MmStoreCheckPagefiles(*((_QWORD *)a1 + 276)) )
    {
      PrivateWorkerPool = -1073741637;
      goto LABEL_49;
    }
    v13 = *((_QWORD *)a1 + 276);
    v14 = *(_QWORD *)(v13 + 120);
    KiStackAttachProcess((_KPROCESS *)v14, 0, (__int64)v31);
    PrivateWorkerPool = PsCreateMinimalProcess(
                          v14,
                          &qword_140E08D80,
                          0LL,
                          *(_BYTE *)(v14 + 1530),
                          0LL,
                          0,
                          16,
                          0LL,
                          *((_EJOB **)a1 + 277),
                          v13,
                          0LL,
                          &Handle);
    KiUnstackDetachProcess((__int64)v31, 0);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_49;
    }
    Object = 0LL;
    PrivateWorkerPool = ObReferenceObjectByHandle(Handle, 0, 0LL, 0, &Object, 0LL);
    if ( PrivateWorkerPool < 0 )
    {
      ZwClose(Handle);
      goto LABEL_49;
    }
    *((_QWORD *)a1 + 284) = Handle;
    *((_QWORD *)a1 + 285) = Object;
    PsDereferencePartition(v13);
  }
  v15 = (_KPROCESS *)*((_QWORD *)a1 + 285);
  if ( *((_DWORD *)a1 + 564) == 3 )
  {
    v16 = (*((_DWORD *)a1 + 584) & 0x1000) == 0;
    *((_DWORD *)a1 + 564) = 0;
    if ( !v16 )
    {
      PrivateWorkerPool = SmHwAcceleratorPartitionMgrStart((_QWORD *)a1 + 334, (ULONG_PTR)&unk_140E27948, v15);
      if ( PrivateWorkerPool < 0 )
      {
        SmHwAcceleratorPartitionMgrCleanup((_QWORD *)a1 + 334, v15);
        SmHwAcceleratorPartitionMgrInitialize((char *)a1 + 2672);
        goto LABEL_49;
      }
      *((_DWORD *)a1 + 562) |= 0x40u;
      if ( *((_DWORD *)a1 + 680) )
      {
        *((_DWORD *)a1 + 564) = (*((_DWORD *)a1 + 686) != 1) + 1;
      }
    }
  }
  v17 = *((_DWORD *)a1 + 562);
  if ( (v17 & 2) == 0 )
  {
    v18 = *((_DWORD *)a1 + 564);
    *((_QWORD *)a1 + 268) = *((_QWORD *)a1 + 284);
    PrivateWorkerPool = SMKM_STORE_MGR<SM_TRAITS>::SmStorePrepare((LONG *)a1);
    if ( PrivateWorkerPool < 0
      || (*((_DWORD *)a1 + 530) & 0x20) != 0
      && (PrivateWorkerPool = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerStart((__int64)a1 + 1104, v18),
          PrivateWorkerPool < 0) )
    {
      v20 = *((_QWORD *)a1 + 267);
      v29 = *(_OWORD *)((char *)a1 + 2120);
      v30 = v20;
      SMKM_STORE_MGR<SM_TRAITS>::SmCleanup((_SLIST_HEADER *)a1);
      SMKM_STORE_MGR<SM_TRAITS>::SmInitialize((__int64)a1, (__int64)&v29);
      SmTerminateStoreProcess((__int64)a1);
      goto LABEL_49;
    }
    v17 = *((_DWORD *)a1 + 562) | 2;
    *((_DWORD *)a1 + 562) = v17;
  }
  if ( (v17 & 0x10) == 0 )
  {
    v19 = MmStoreChargeResidentAvailableForRead(*((ULONG_PTR ***)a1 + 276), 1LL);
    *((_DWORD *)a1 + 562) ^= ((unsigned __int8)*((_DWORD *)a1 + 562) ^ (unsigned __int8)(16 * v19)) & 0x10;
    if ( (v19 & 1) == 0 )
    {
      PrivateWorkerPool = -1073741670;
      goto LABEL_49;
    }
  }
  v21 = *((_DWORD *)a1 + 563);
  if ( v21 )
  {
    if ( a2 != v21 )
    {
      PrivateWorkerPool = -1073741800;
      goto LABEL_49;
    }
  }
  else
  {
    LODWORD(Object) = (a2 >> 8) & 0xFFFF0 ^ 0x100003;
    v22 = (a2 >> 8) & 0xFFFF0;
    DWORD1(v29) = v22 ^ 0x100002;
    LODWORD(v29) = v22 ^ 0x100005;
    PrivateWorkerPool = SmFpPreAllocate((PEX_SPIN_LOCK)a1 + 608, &v29, 3u);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_49;
    }
    PrivateWorkerPool = SmFpPreAllocate((PEX_SPIN_LOCK)a1 + 638, &Object, 1u);
    if ( PrivateWorkerPool < 0 )
    {
      SmFpCleanup((__int64)a1 + 2432);
      memset_0((char *)a1 + 2432, 0, 0x78uLL);
      *((_BYTE *)a1 + 2440) = 1;
      *((_BYTE *)a1 + 2442) = 6;
      *((_QWORD *)a1 + 307) = (char *)a1 + 2448;
      *((_QWORD *)a1 + 306) = (char *)a1 + 2448;
      *((_QWORD *)a1 + 308) = a1;
      goto LABEL_49;
    }
    *((_DWORD *)a1 + 563) = a2;
  }
  v23 = *((_DWORD *)a1 + 562);
  if ( (v23 & 0x20) == 0 )
  {
    PrivateWorkerPool = ExAllocatePrivateWorkerPool((unsigned int *)a1 + 580, *((_QWORD *)a1 + 276), v10);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_49;
    }
    *((_DWORD *)a1 + 562) |= 0x20u;
    v23 = *((_DWORD *)a1 + 562);
  }
  if ( (v23 & 1) != 0 )
  {
    goto LABEL_48;
  }
  v24 = *((_DWORD *)a1 + 584) & 0x80;
  v25 = (*((_DWORD *)a1 + 584) & 0x80) != 0;
  if ( (*((_DWORD *)a1 + 584) & 0xC00) == 0xC00 )
  {
    v24 = (unsigned int)-(int)v24;
    LOBYTE(v25) = ((_DWORD)v24 != 0) + 2;
  }
  PrivateWorkerPool = MmStoreRegister(*((__int64 **)a1 + 276), v24, 3072LL, (__int64)v15, v25);
  if ( PrivateWorkerPool >= 0 )
  {
    *((_DWORD *)a1 + 562) |= 1u;
LABEL_48:
    PrivateWorkerPool = 0;
  }
LABEL_49:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegion();
  return (unsigned int)PrivateWorkerPool;
}
