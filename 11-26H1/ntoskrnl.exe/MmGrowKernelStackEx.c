/*
 * XREFs of MmGrowKernelStackEx
 * Callers:
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KxSwitchKernelStackCallout
 *     MmGrowKernelStack
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MI_GET_NODE_FROM_VALID_PTE
 *     MiAllocateKernelStackPages
 */

__int64 __fastcall MmGrowKernelStackEx(__int64 a1, __int64 a2)
{
  int v4; // edx
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v6; // r14d
  __int64 v7; // r13
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  _QWORD v13[4]; // [rsp+20h] [rbp-49h] BYREF
  int v14; // [rsp+40h] [rbp-29h]
  char v15; // [rsp+44h] [rbp-25h]
  struct _KTHREAD *v16; // [rsp+48h] [rbp-21h]
  int v17; // [rsp+50h] [rbp-19h]
  int v18; // [rsp+54h] [rbp-15h]
  __int64 v19; // [rsp+58h] [rbp-11h]
  int v20; // [rsp+60h] [rbp-9h]
  __int64 v21; // [rsp+68h] [rbp-1h]

  memset_0(v13, 0, 0x58uLL);
  CurrentThread = KeGetCurrentThread();
  if ( (char *)CurrentThread->StackBase - (*((_QWORD *)CurrentThread->InitialStack + 1) & 0xFFFFFFFFFFFFFFFEuLL) < (void *)(unsigned int)KeKernelLargeStackSize )
  {
    return 3221225659LL;
  }
  v6 = 0;
  v7 = *((_QWORD *)qword_140E2EF88 + HIWORD(CurrentThread->Process[2].ProcessListEntry.Blink));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  v9 = 0xFFFFF68000000000uLL;
  v10 = (((unsigned __int64)CurrentThread->StackLimit >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = (((unsigned __int64)(a1 - a2) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v11 < v10 )
  {
    if ( v11 < ((*((_QWORD *)CurrentThread->InitialStack + 1) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
    {
      ++dword_140E34F20;
      v6 = -1073741571;
    }
    else
    {
      v17 = MI_GET_NODE_FROM_VALID_PTE((__int64 *)((((unsigned __int64)CurrentThread->StackBase >> 9) & 0x7FFFFFFFF8LL)
                                                 - 0x98000000008LL));
      v18 = -1;
      v13[0] = v7;
      v13[3] = ((__int64)(v10 - v11 - 8) >> 3) + 1;
      v13[1] = v11;
      v14 = 2;
      v16 = CurrentThread;
      v15 = 2;
      v21 = 0LL;
      v19 = 5LL;
      v20 = 1;
      if ( (unsigned int)MiAllocateKernelStackPages((__int64)v13) )
      {
        CurrentThread->StackLimit = (void *volatile)((__int64)(v11 << 25) >> 16);
      }
      else
      {
        v6 = -1073741670;
      }
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  return v6;
}
