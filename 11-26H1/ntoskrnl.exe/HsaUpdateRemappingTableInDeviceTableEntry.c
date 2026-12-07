/*
 * XREFs of HsaUpdateRemappingTableInDeviceTableEntry
 * Callers:
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 * Callees:
 *     HsaBuildInterruptRemappingEntry
 *     HsaInvalidateRemappingTableEntries
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HsaUpdateRemappingTableInDeviceTableEntry(unsigned __int64 *a1, unsigned int *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v7; // r10
  __int64 v8; // rbx
  __int128 v9; // xmm1
  __int64 v10; // rdx
  __int64 v11; // r10
  int v12; // ebp
  __int64 v13; // r15
  __int64 v14; // rsi
  _QWORD *v15; // rbx
  __int64 result; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int128 v20; // [rsp+48h] [rbp-50h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 19, &LockHandle);
  v7 = a1[3];
  v8 = 32LL * *a2;
  v9 = *(_OWORD *)(v8 + v7 + 16);
  v19 = *(_OWORD *)(v8 + v7);
  v20 = v9;
  HsaBuildInterruptRemappingEntry((__int64)a1, a3, (__int64)&v19);
  v12 = 1 << a2[1];
  if ( v12 )
  {
    v13 = v20;
    v14 = 32LL * (unsigned int)(1 << (3 - a2[1]));
    v15 = (_QWORD *)(v11 + (v8 | 0x10));
    do
    {
      *v15 = v13;
      _InterlockedOr(v17, 0);
      HsaInvalidateRemappingTableEntries(a1, v10, 1);
      v15 = (_QWORD *)((char *)v15 + v14);
      --v12;
    }
    while ( v12 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
