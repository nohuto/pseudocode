/*
 * XREFs of KiInSwapKernelStacks
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KeSwappablePageGetLockedAddress
 *     KeSwappablePageReference
 *     KiFastReadyThread
 *     MmInPageKernelStack
 */

void __fastcall KiInSwapKernelStacks(volatile signed __int32 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdi
  ULONG_PTR v7; // rsi
  __int64 LockedAddress; // rax

  do
  {
    v5 = *((_QWORD *)a1 + 114);
    v6 = a1;
    v7 = (ULONG_PTR)(a1 - 54);
    if ( v5 )
    {
      KeSwappablePageReference(v5, a2, a3, a4);
      LockedAddress = KeSwappablePageGetLockedAddress(*((_QWORD **)a1 + 114));
      if ( LockedAddress )
      {
        *((_QWORD *)a1 + 73) = LockedAddress + *((unsigned int *)a1 + 227);
      }
    }
    a1 = *(volatile signed __int32 **)a1;
    MmInPageKernelStack(v7);
    _interlockedbittestandset(v6 - 24, 0x11u);
    KiFastReadyThread(v7);
  }
  while ( a1 );
}
