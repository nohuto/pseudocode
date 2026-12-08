/*
 * XREFs of MiSetPageProtection
 * Callers:
 *     MmAllocateIsrStack
 *     MmSetPageProtection
 * Callees:
 *     KeYieldProcessorEx
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageAndSetDirty
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiMarkKernelStack
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiSetPageProtection(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // esi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  __int64 ValidPte; // rbx
  struct _LIST_ENTRY **v8; // r15
  unsigned __int64 v9; // rbp
  __int64 *ProcessorFlushList; // r12
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 result; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-58h]
  char v19; // [rsp+90h] [rbp+8h]
  int v20; // [rsp+98h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 4;
  if ( a3 != 31 )
  {
    v3 = a3;
  }
  v4 = a1;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (a2 >> 12) + ((a2 & 0xFFF) != 0);
  v18 = v6;
  ValidPte = MiMakeValidPte(v5, 0LL, v3 | 0xA0000000);
  v8 = MiVaToFlushVm(v4);
  v9 = 0LL;
  v19 = MiLockWorkingSetShared((_KPROCESS *)v8);
  ProcessorFlushList = MiGetProcessorFlushList();
  MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v8, 20, 0, 36);
  if ( v6 )
  {
    v20 = v3 & 4;
    do
    {
      if ( !v9 || (v5 & 0xFFF) == 0 )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        if ( v9 )
        {
          MiUnlockPageTableInternal((__int64)v8, v9);
        }
        v9 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal((__int64)v8, v9, 0);
      }
      v11 = *(_QWORD *)v5;
      v12 = (*(_QWORD *)v5 >> 12 << 12) ^ (ValidPte ^ (*(_QWORD *)v5 >> 12 << 12)) & 0xFFF0000000000FFFuLL;
      v13 = (*(_QWORD *)v5 >> 12) & 0xFFFFFFFFFFLL;
      v14 = 48 * v13 - 0x220000000000LL;
      v15 = v12;
      if ( v20 )
      {
        v15 = v12 | 0x42;
        if ( (v11 & 0x42) == 0 )
        {
          v15 = v12;
        }
        if ( a3 == 31 )
        {
          v22.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v22);
            }
            while ( *(__int64 *)(v14 + 24) < 0 );
          }
          MiMarkKernelStack(v13, v14, 0xFFFFFFFFFFFFFFE0uLL);
          _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        MiLockPageAndSetDirty(48 * v13 - 0x220000000000LL, 0);
      }
      ValidPte = v15 | 0x20;
      if ( ValidPte != v11 )
      {
        MiWriteValidPteNewProtection(v5, ValidPte);
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v4, 1LL, 0);
      }
      v4 += 4096LL;
      v5 += 8LL;
      --v18;
    }
    while ( v18 );
  }
  MiFlushTbList((__int64)ProcessorFlushList);
  MiReleaseProcessorFlushList();
  if ( v9 )
  {
    MiUnlockPageTableInternal((__int64)v8, v9);
  }
  LOBYTE(v16) = v19;
  MiUnlockWorkingSetShared((__int64)v8, v16);
  return result;
}
