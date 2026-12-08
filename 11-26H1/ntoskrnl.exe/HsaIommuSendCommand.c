/*
 * XREFs of HsaIommuSendCommand
 * Callers:
 *     HsaDismissPageFault
 *     HsaFlushDeviceTbOnly
 *     HsaFlushTbInternal
 *     HsaInvalidateRemappingTableEntries
 *     HsaIommuWaitCommand
 *     HsaUpdateDeviceTableEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

unsigned __int64 __fastcall HsaIommuSendCommand(unsigned __int64 *a1, unsigned __int64 *a2, int a3)
{
  unsigned __int8 CurrentIrql; // si
  struct _KLOCK_ENTRY *v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned int v10; // eax
  unsigned __int64 v11; // r9
  unsigned int v12; // ebp
  __int64 v13; // r12
  __int64 v14; // r15
  unsigned __int64 result; // rax
  unsigned int v16; // ebx
  unsigned __int64 v17; // rax
  signed __int32 v18[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+80h] [rbp+8h]
  unsigned __int64 v21; // [rsp+88h] [rbp+10h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = a1 + 19;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v7 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)a1 + 19, (__int64)&LockHandle);
      if ( v7 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)a1 + 19);
    }
  }
  if ( *a2 >> 60 == 1 )
  {
    v17 = a1[17];
    a1[15] = 1LL;
    *a2 = v17;
    a2[1] = a1[18];
  }
  v8 = *a1;
  v20 = *a1;
  v9 = *(_QWORD *)(*a1 + 8200);
  v10 = 0;
  v11 = a1[6];
  v21 = v11;
  if ( ((v9 >> 4) & 0x7FFF) + 1 != (unsigned int)(a1[8] >> 4) )
  {
    v10 = ((*(_QWORD *)(*a1 + 8200) >> 4) & 0x7FFF) + 1;
  }
  v12 = 0;
  v13 = v10;
  if ( v10 == ((*(_QWORD *)(v8 + 0x2000) >> 4) & 0x7FFFLL) )
  {
    do
    {
      if ( (++v12 & dword_140FBC29C) == 0 && qword_140FBC2A0 )
      {
        guard_dispatch_icall_no_overrides(v12);
        v8 = v20;
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v13 == ((*(_QWORD *)(v8 + 0x2000) >> 4) & 0x7FFFLL) );
    v11 = v21;
  }
  v14 = 2 * ((v9 >> 4) & 0x7FFF);
  *(_QWORD *)(v11 + 8 * v14) = *a2;
  *(_QWORD *)(v11 + 8 * v14 + 8) = a2[1];
  *(_QWORD *)(v8 + 8200) = (16 * v13) ^ (v9 ^ (16 * v13)) & 0xFFFFFFFFFFF8000FuLL;
  _InterlockedOr(v18, 0);
  result = *a2 >> 60;
  if ( (_BYTE)result == 1 )
  {
    v16 = 0;
    while ( 1 )
    {
      result = a1[15];
      if ( !result )
      {
        break;
      }
      if ( (++v16 & dword_140FBC29C) == 0 && qword_140FBC2A0 )
      {
        guard_dispatch_icall_no_overrides(v16);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
