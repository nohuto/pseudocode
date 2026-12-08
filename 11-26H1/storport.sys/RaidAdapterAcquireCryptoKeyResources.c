/*
 * XREFs of RaidAdapterAcquireCryptoKeyResources
 * Callers:
 *     RaUnitStartIo
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     RaidAdapterGetCryptoKeyIndex
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAdapterAcquireCryptoKeyResources(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int AdapterCryptoEngineExtension; // ebx
  int *v6; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int CryptoKeyIndex; // eax
  LONG *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // r14d
  _IO_WORKITEM *WorkItem; // rax
  void *v20; // r9
  _IO_WORKITEM *v21; // rdi
  _QWORD *Pool; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  bool v31; // zf
  __int64 v32; // r9
  unsigned __int64 v33; // r10
  __int64 v34; // r8
  int v35; // edx
  __int64 *v37; // [rsp+60h] [rbp+8h] BYREF
  PVOID Context; // [rsp+68h] [rbp+10h]
  PIO_WORKITEM IoWorkItem; // [rsp+70h] [rbp+18h]

  v2 = *(_QWORD *)(a2 + 792);
  v37 = 0LL;
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  AdapterCryptoEngineExtension = IoGetAdapterCryptoEngineExtension(*(_QWORD *)(a2 + 160), (__int64)&v37);
  if ( (AdapterCryptoEngineExtension & 0x80000000) != 0 )
  {
    return 0;
  }
  if ( !v37 )
  {
    return 0;
  }
  v6 = (int *)v37[1];
  if ( !v6 )
  {
    return 0;
  }
  IsEnabledDeviceUsageNoInline = Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
  v8 = *v6;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v8 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned int)v6[1] < 0x48 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = *(_QWORD *)(a1 + 5680);
    v13 = (unsigned int)v6[2];
    if ( (unsigned int)v13 >= *(unsigned __int16 *)(v12 + 2) )
    {
      return (unsigned int)-1073741811;
    }
    v11 = *(_DWORD *)(v12 + 16 * (v13 + 2));
  }
  else
  {
    if ( v8 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned int)v6[1] < 0x48 )
    {
      return (unsigned int)-1073741811;
    }
    v9 = *(_QWORD *)(a1 + 5688);
    v10 = (unsigned int)v6[2];
    if ( (unsigned int)v10 >= *(unsigned __int16 *)(v9 + 10) )
    {
      return (unsigned int)-1073741811;
    }
    v11 = *(_DWORD *)(28 * v10 + v9 + 24);
  }
  if ( v6[3] != v11 )
  {
    return (unsigned int)-1073741811;
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
  CryptoKeyIndex = RaidAdapterGetCryptoKeyIndex(a1, v6 + 6, 0);
  v15 = (LONG *)(a1 + 5712);
  if ( CryptoKeyIndex != *(_DWORD *)(a1 + 5696) )
  {
    v32 = *(_QWORD *)(a1 + 5704);
    v33 = (unsigned __int64)CryptoKeyIndex << 6;
    v34 = *v37;
    v35 = *(_DWORD *)(v33 + v32);
    **(_DWORD **)(a2 + 792) = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 4LL) = 24;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 8LL) = v35;
    *(_QWORD *)(*(_QWORD *)(a2 + 792) + 16LL) = v34;
    _InterlockedAdd((volatile signed __int32 *)(v33 + v32 + 40), 1u);
    ExReleaseSpinLockSharedFromDpcLevel(v15);
    return AdapterCryptoEngineExtension;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v15);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
  v16 = RaidAdapterGetCryptoKeyIndex(a1, v6 + 6, 1);
  v17 = *(_DWORD *)(a1 + 5696);
  if ( v16 != v17 )
  {
    v27 = *(_QWORD *)(a1 + 5704);
    v28 = (unsigned __int64)v16 << 6;
    v29 = *v37;
    v30 = *(_DWORD *)(v28 + v27);
    v31 = *(_DWORD *)(v28 + v27 + 44) == 1;
    **(_DWORD **)(a2 + 792) = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 4LL) = 24;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 8LL) = v30;
    *(_QWORD *)(*(_QWORD *)(a2 + 792) + 16LL) = v29;
    if ( !v31 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v28 + v27 + 40), 1u);
      goto LABEL_27;
    }
    _InterlockedAdd((volatile signed __int32 *)(v28 + v27 + 40), 1u);
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v28 + v27 + 48), (PSLIST_ENTRY)(a2 + 32));
LABEL_31:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
    return 259;
  }
  if ( *(_BYTE *)(a1 + 5700) )
  {
    goto LABEL_22;
  }
  v18 = 0;
  if ( v17 )
  {
    while ( *(_DWORD *)(((unsigned __int64)v18 << 6) + *(_QWORD *)(a1 + 5704) + 44) )
    {
      if ( ++v18 >= v17 )
      {
        goto LABEL_21;
      }
    }
    goto LABEL_25;
  }
LABEL_21:
  if ( v18 == v17 )
  {
LABEL_22:
    v18 = 0;
    *(_BYTE *)(a1 + 5700) = 1;
    if ( v17 )
    {
      do
      {
        if ( !*(_DWORD *)(((unsigned __int64)v18 << 6) + *(_QWORD *)(a1 + 5704) + 40) )
        {
          break;
        }
        ++v18;
      }
      while ( v18 < *(_DWORD *)(a1 + 5696) );
    }
  }
LABEL_25:
  if ( v18 == *(_DWORD *)(a1 + 5696) )
  {
    AdapterCryptoEngineExtension = -1073741823;
LABEL_27:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
    return AdapterCryptoEngineExtension;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  v20 = *(void **)(a1 + 8);
  IoWorkItem = WorkItem;
  v21 = WorkItem;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x72436152u, v20);
  Context = Pool;
  if ( v21 && Pool )
  {
    v23 = *(_QWORD *)(a1 + 5704);
    v24 = (unsigned __int64)v18 << 6;
    *(_DWORD *)(v24 + v23 + 36) = v6[2];
    *(_OWORD *)(v24 + v23 + 4) = *(_OWORD *)(v6 + 6);
    *(_OWORD *)(v24 + v23 + 20) = *(_OWORD *)(v6 + 10);
    *(_DWORD *)(v24 + v23 + 44) = 1;
    *Pool = a1;
    *((_DWORD *)Pool + 2) = v18;
    *((_DWORD *)Pool + 4) = 2621441;
    *((_DWORD *)Pool + 5) = v18;
    *((_DWORD *)Pool + 6) = v6[2];
    *((_DWORD *)Pool + 7) = v6[4];
    *((_DWORD *)Pool + 8) = v6[5];
    Pool[5] = *((_QWORD *)v6 + 7);
    Pool[6] = *((_QWORD *)v6 + 8);
    v25 = *(_DWORD *)(v24 + v23);
    v26 = *v37;
    **(_DWORD **)(a2 + 792) = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 4LL) = 24;
    *(_DWORD *)(*(_QWORD *)(a2 + 792) + 8LL) = v25;
    *(_QWORD *)(*(_QWORD *)(a2 + 792) + 16LL) = v26;
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v24 + v23 + 48), (PSLIST_ENTRY)(a2 + 32));
    _InterlockedAdd((volatile signed __int32 *)(v24 + v23 + 40), 1u);
    IoQueueWorkItemEx(
      IoWorkItem,
      (PIO_WORKITEM_ROUTINE_EX)RaidAdapterProgramCryptoKeyRoutine,
      CriticalWorkQueue,
      Context);
    goto LABEL_31;
  }
  AdapterCryptoEngineExtension = -1073741670;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
  if ( Context )
  {
    ExFreePoolWithTag(Context, 'rCaR');
  }
  if ( v21 )
  {
    IoFreeWorkItem(v21);
  }
  return AdapterCryptoEngineExtension;
}
