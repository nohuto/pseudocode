/*
 * XREFs of HsaAllocatePasidTables
 * Callers:
 *     HsaGrowPasidTable
 * Callees:
 *     ExtEnvAllocateMemory
 *     HsaFreePasidTables
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HsaAllocatePasidTables(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5, int a6, _QWORD *a7)
{
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int Memory; // esi
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v16; // rax
  __int64 v17; // rcx
  KIRQL v18; // al
  unsigned __int64 v19; // rcx
  unsigned int v20; // ebp
  unsigned int v21; // r14d
  __int64 v22; // r12
  PVOID v23; // rcx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v25; // [rsp+20h] [rbp-78h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B8h] [rbp+20h]

  BaseAddress = 0LL;
  v25 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a7 = 0LL;
  if ( a4 >= 0x40000 )
  {
    return 3221225659LL;
  }
  if ( *(_QWORD *)(a2 + 64) )
  {
    v13 = 0LL;
    Memory = 0;
  }
  else
  {
    result = ExtEnvAllocateMemory(a1, 0x38u, &v25);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = v25;
    Memory = ExtEnvAllocateMemory(v12, 0x2000u, (_QWORD *)(v25 + 48));
    if ( Memory < 0 )
    {
      goto LABEL_23;
    }
    *(_QWORD *)(v13 + 8) = v13;
    *(_QWORD *)v13 = v13;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_DWORD *)(v13 + 32) = a3;
    *(_DWORD *)(v13 + 36) = a5;
    *(_DWORD *)(v13 + 40) = a6;
    *(_QWORD *)(v13 + 24) = a2;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 152), &LockHandle);
    if ( !*(_QWORD *)(a2 + 64) )
    {
      v16 = (_QWORD *)(a1 + 240);
      *(_QWORD *)(a2 + 64) = v13;
      v17 = *(_QWORD *)(a1 + 240);
      if ( *(_QWORD *)(v17 + 8) != a1 + 240 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = v17;
      *(_QWORD *)(v13 + 8) = v16;
      *(_QWORD *)(v17 + 8) = v13;
      *v16 = v13;
      v13 = 0LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a2 + 64) + 16LL));
  v19 = *(_QWORD *)(a2 + 64);
  v20 = 0;
  NewIrql = v18;
  v21 = a4 >> 9;
  v22 = *(_QWORD *)(v19 + 48);
  do
  {
    if ( (*(_BYTE *)(v22 + 8LL * v20) & 1) == 0 )
    {
      Memory = ExtEnvAllocateMemory(v19, 0x1000u, &BaseAddress);
      if ( Memory < 0 )
      {
        break;
      }
      v23 = BaseAddress;
      *(_QWORD *)(v22 + 8LL * v20 + 4096) = BaseAddress;
      PhysicalAddress = MmGetPhysicalAddress(v23);
      v19 = PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL ^ (PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL ^ (*(_QWORD *)(v22 + 8LL * v20) | 1LL)) & 0xFFF0000000000FFFuLL;
      *(_QWORD *)(v22 + 8LL * v20) = v19;
    }
    ++v20;
  }
  while ( v20 <= v21 );
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a2 + 64) + 16LL), NewIrql);
LABEL_23:
  *a7 = *(_QWORD *)(a2 + 64);
  if ( v13 )
  {
    HsaFreePasidTables(a1, (KSPIN_LOCK *)v13);
  }
  return (unsigned int)Memory;
}
