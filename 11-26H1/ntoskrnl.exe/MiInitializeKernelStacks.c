/*
 * XREFs of MiInitializeKernelStacks
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExGenRandom
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiInitializeDynamicRegion
 *     MiInitializePteInfo
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 */

__int64 MiInitializeKernelStacks()
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // esi
  ULONG64 v5; // rax
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r14
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v1 = (unsigned __int64)KeGetPcr()->Prcb.DpcStack + 80;
  v2 = ((((v1 - (unsigned int)KeKernelStackSize) & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  MiMarkBootKernelStack(v2, (((v1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v3 = ((((unsigned __int64)CurrentThread->StackLimit & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  MiMarkBootKernelStack(
    v3,
    ((((unsigned __int64)CurrentThread->StackBase & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  MiMarkBootGuardPage(v3 - 8);
  MiMarkBootGuardPage(v2 - 8);
  v4 = 13;
  byte_140E34F24 = (unsigned int)KeKernelStackSize >> 12;
  v5 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = (v5 << 32) ^ CurrentPrcb->KeSystemCalls ^ CurrentPrcb->InterruptTime ^ (((v5 >> 28) ^ __rdtsc()) >> 4);
  v8 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v9 = v8 | (unsigned int)ExGenRandom(0);
  if ( v9 == v7 )
  {
    v10 = 1LL;
  }
  else
  {
    v10 = v7 ^ v9;
  }
  qword_140E34F60 = v10;
  v11 = 0LL;
  v12 = qword_140E34D98 + 216LL * (unsigned __int16)KeNumberNodes;
  v13 = 10LL;
  while ( (unsigned int)v11 < 2 )
  {
    v14 = 2 * v13;
    v15 = *((_QWORD *)&MiState + v14 + 5823);
    v16 = *((_QWORD *)&MiState + v14 + 5822);
    if ( !(unsigned int)MiInitializeDynamicRegion(v4, v16, v15)
      || !(unsigned int)MiInitializePteInfo((__int64)&unk_140E34E60 + 96 * v11, v4, 0LL, 5, v16, v15, 1u, v12) )
    {
      return 0LL;
    }
    v4 = 15;
    v11 = (unsigned int)(v11 + 1);
    v13 = 15LL;
    v12 += 72LL * (unsigned __int16)KeNumberNodes;
  }
  return 1LL;
}
