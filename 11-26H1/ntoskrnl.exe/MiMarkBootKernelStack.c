/*
 * XREFs of MiMarkBootKernelStack
 * Callers:
 *     MiInitializeKernelStacks
 * Callees:
 *     KeYieldProcessorEx
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMarkKernelStack
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMarkBootKernelStack(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  struct _LIST_ENTRY **v4; // r14
  char v5; // al
  __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  __int64 *ProcessorFlushList; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r15
  char v12; // [rsp+70h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+78h] [rbp+10h] BYREF

  v3 = a1;
  v4 = MiVaToFlushVm(a1);
  v5 = MiLockWorkingSetShared((_KPROCESS *)v4);
  v12 = v5;
  if ( v3 < a2 )
  {
    v7 = 0LL;
    ProcessorFlushList = 0LL;
    do
    {
      if ( !v7 || (v3 & 0xFFF) == 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        if ( v7 )
        {
          MiUnlockPageTableInternal((__int64)v4, v7);
        }
        v7 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal((__int64)v4, v7, 0);
      }
      v9 = *(_QWORD *)v3;
      v10 = 0xFFFFFFFFFFLL;
      v11 = 48 * ((*(_QWORD *)v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v13.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      MiMarkKernelStack(v10, v11, 0xFFFFFFFFFFFFFFF0uLL);
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (MiFlags & 0x80000) == 0 )
      {
        MiWriteValidPteNewProtection(v3, v9 | 0x8000000000000062uLL);
        if ( !ProcessorFlushList )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v4, *((_DWORD *)ProcessorFlushList + 3), 1, 32);
        }
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, (__int64)(v3 << 25) >> 16, 1LL, 0);
      }
      v3 += 8LL;
    }
    while ( v3 < a2 );
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v7 )
    {
      MiUnlockPageTableInternal((__int64)v4, v7);
    }
    v5 = v12;
  }
  LOBYTE(v6) = v5;
  MiUnlockWorkingSetShared((__int64)v4, v6);
}
