/*
 * XREFs of MiObtainReferencedSecureVad
 * Callers:
 *     MmAdjustSecuredVirtualMemorySize
 *     MmCommitDecommitSecuredMemory
 *     MmLockPhysicalPagesByVa
 *     MmStoreAllocateVirtualMemory
 *     MmUnsecureVirtualMemory
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiLocateAddress
 *     MiLockVad
 *     MiLockVadTree
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVadTree
 *     MiWaitForVadDeletion
 */

struct _LIST_ENTRY *__fastcall MiObtainReferencedSecureVad(unsigned __int64 *a1, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR BugCheckParameter4; // rbp
  KIRQL v6; // al
  KIRQL v7; // r12
  ULONG_PTR v8; // r9
  unsigned __int64 *v9; // r14
  ULONG_PTR v10; // rsi
  struct _LIST_ENTRY *Address; // rbx
  bool v12; // zf
  unsigned __int64 v13; // rsi

  CurrentThread = KeGetCurrentThread();
  *a2 = 0;
  BugCheckParameter4 = (ULONG_PTR)CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v6 = MiLockVadTree(0);
  v7 = v6;
  if ( (*(_DWORD *)(BugCheckParameter4 + 500) & 0x20) != 0 )
  {
    MiUnlockVadTree(0, v6);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    *a2 = -1073741558;
    return 0LL;
  }
  v8 = a1[5];
  v9 = a1 + 3;
  if ( v8 != BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x15003uLL, (ULONG_PTR)(a1 + 3), v8, BugCheckParameter4);
  }
  v10 = *v9;
  Address = MiLocateAddress(*v9);
  if ( !Address )
  {
    KeBugCheckEx(0x1Au, 0x15000uLL, v10, (ULONG_PTR)(a1 + 3), a1[6]);
  }
  if ( Address != (struct _LIST_ENTRY *)a1[6] )
  {
    KeBugCheckEx(0x1Au, 0x15002uLL, (ULONG_PTR)Address, (ULONG_PTR)(a1 + 3), a1[6]);
  }
  MiReferenceVad((ULONG_PTR)Address);
  MiUnlockVadTree(0, v7);
  MiLockVad((__int64)CurrentThread, (__int64)Address);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( ((__int64)Address[3].Flink & 1) != 0 )
  {
    MiWaitForVadDeletion((__int64)Address);
    MiUnlockAndDereferenceVad((ULONG_PTR)Address);
    *a2 = (*(_DWORD *)(BugCheckParameter4 + 500) & 0x20) != 0 ? -1073741558 : -1073741664;
    return 0LL;
  }
  v13 = v10 >> 12;
  if ( v13 < (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32))
    || v13 > (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) )
  {
    MiUnlockAndDereferenceVad((ULONG_PTR)Address);
    *a2 = -1073741664;
    return 0LL;
  }
  return Address;
}
