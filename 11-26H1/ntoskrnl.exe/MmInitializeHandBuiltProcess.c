/*
 * XREFs of MmInitializeHandBuiltProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePoolMm
 *     ExInitializeAutoExpandPushLock
 *     MiAllocateProcessShadow
 *     MiAllowWorkingSetExpansion
 *     MiCopyWorkingSetFields
 *     MiGetSharedVm
 *     MiInsertNewProcess
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmInitializeHandBuiltProcess(unsigned __int64 a1)
{
  _KPROCESS *Process; // rsi
  __int64 v3; // rbp
  __int64 *SharedVm; // r14
  __int64 result; // rax
  __int64 v6; // rcx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rdx

  Process = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)(a1 + 40) = Process->DirectoryTableBase;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20u);
  *(_BYTE *)(a1 + 1774) = -1;
  *(_QWORD *)(a1 + 600) = 0LL;
  v3 = a1 + 1024;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 1728) = a1 + 1720;
  *(_QWORD *)(a1 + 1720) = a1 + 1720;
  *(_QWORD *)(a1 + 1712) = 0LL;
  SharedVm = MiGetSharedVm(a1 + 1024);
  result = MiAllocateProcessShadow(a1, 0);
  if ( (int)result >= 0 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
    PoolMm = ExAllocatePoolMm(72LL, 1664LL, 844130637LL, CurrentProcessorColor | 0x80000000);
    v9 = (__int64)PoolMm;
    if ( PoolMm )
    {
      *SharedVm = (__int64)(PoolMm + 40);
      ExInitializeAutoExpandPushLock(PoolMm + 164, 1);
      *(_QWORD *)(a1 + 1368) = 0LL;
      *(_QWORD *)(a1 + 872) = *(_QWORD *)&Process[1].PrimaryGroup;
      MiCopyWorkingSetFields(v3, (__int64)&Process[2].ReadyListHead.Blink, v9);
      v10 = *(_QWORD **)(a1 + 1040);
      v10[104] = 0LL;
      v10[107] = 0LL;
      v10[108] = 0LL;
      v10[106] = v10 + 105;
      v10[105] = v10 + 105;
      *(_QWORD *)(a1 + 648) = Process[1].Padding[0];
      *(_DWORD *)(a1 + 1956) = 1;
      MiInsertNewProcess(a1);
      MiAllowWorkingSetExpansion(v3);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
