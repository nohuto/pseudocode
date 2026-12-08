/*
 * XREFs of IopIncrementDeviceObjectRefCount
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCheckDeviceAndDriver
 *     IopCompleteUnloadOrDelete
 *     IopDeleteFile
 *     IopMountVolume
 *     IopShutdownBaseFileSystems
 *     IoRegisterFileSystem
 *     PnpMarkDeviceForRemove
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopIncrementDeviceObjectRefCount(ULONG_PTR BugCheckParameter2, char a2, __int64 a3, SIZE_T a4)
{
  int v5; // ebx
  unsigned __int8 CurrentIrql; // si
  void *ArbitraryUserPointer; // rax
  __int64 v9; // rcx
  volatile __int64 *v10; // rdx
  struct _KLOCK_ENTRY *v11; // rax
  volatile signed __int64 **v12; // r14
  __int64 v13; // rcx
  volatile __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  SIZE_T v18; // r9
  signed __int32 v19[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v5 = ++*(_DWORD *)(BugCheckParameter2 + 4);
    goto LABEL_3;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v9 = (__int64)ArbitraryUserPointer + 160;
  v10 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v10, v9);
    if ( v11 )
    {
      KxWaitForLockOwnerShip(v9, v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v9, v10);
  }
  v5 = ++*(_DWORD *)(BugCheckParameter2 + 4);
  v12 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v12, retaddr);
    goto LABEL_18;
  }
  _m_prefetchw(v12);
  v13 = (__int64)*v12;
  if ( *v12 )
  {
LABEL_16:
    *v12 = 0LL;
    v14 = (volatile __int64 *)(v13 + 8);
    v15 = (__int64)v12[1];
    if ( (((unsigned __int8)v15 ^ (unsigned __int8)_InterlockedExchange64(v14, v15)) & 4) != 0 )
    {
      _InterlockedOr(v19, 0);
      KiWakeAddressAll((unsigned __int64)v14);
    }
    goto LABEL_18;
  }
  if ( v12 != (volatile signed __int64 **)_InterlockedCompareExchange64(v12[1], 0LL, (signed __int64)v12) )
  {
    v13 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)v12);
    goto LABEL_16;
  }
LABEL_18:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_3:
  if ( v5 <= 0 )
  {
    v16 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v16 )
    {
      IoAddTriageDumpDataBlock(v16, (PVOID)0x150, a3, a4);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
        v17,
        v18);
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  return (unsigned int)v5;
}
