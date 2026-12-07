/*
 * XREFs of MiCleanupLazyStampedPageTable
 * Callers:
 *     MiEvictPageTableLock
 *     MiTerminateWsle
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 */

void __fastcall MiCleanupLazyStampedPageTable(__int64 a1, __int64 a2)
{
  __int64 *ProcessorFlushList; // rdi
  int v4; // r13d
  int v5; // r12d
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _KPROCESS *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v13; // rcx
  BOOL v14; // eax
  signed __int32 v15[26]; // [rsp+0h] [rbp-68h] BYREF

  ProcessorFlushList = 0LL;
  _InterlockedOr(v15, 0);
  v4 = KiTbFlushTimeStamp;
  v5 = 512;
  v6 = a2 << 25 >> 16;
  do
  {
    v7 = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL
      && v6 <= 0xFFFFF6FB7DBED7F8uLL
      && (v7 & 1) != 0
      && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
    {
      v10 = MiPteHasShadow();
      if ( v10 )
      {
        KernelWaitTime = v10[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v13 = *(_QWORD *)(KernelWaitTime + 8 * ((v6 >> 3) & 0x1FF));
          if ( (v13 & 0x20) != 0 )
          {
            v11 |= 0x20uLL;
          }
          v7 = v11 | 0x42;
          if ( (v13 & 0x42) == 0 )
          {
            v7 = v11;
          }
        }
      }
    }
    if ( !qword_140E2DB00 || (v7 & 0x10) != 0 )
    {
      v8 = v7;
    }
    else
    {
      v8 = v7 & qword_140E2DB08;
    }
    v9 = v8 >> 31;
    if ( (_DWORD)v9 && (unsigned int)(v4 - v9) <= 2 && ((v9 & 1) != 0 || (unsigned int)(v4 - v9) < 2) )
    {
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 1;
        *ProcessorFlushList = a1;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(a1 + 184) & 0x40) != 0;
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v14 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v14 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v14;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      MiInsertTbFlushEntry((__int64)ProcessorFlushList, (__int64)(v6 << 25) >> 16, 1LL, 0);
    }
    if ( v7 )
    {
      *(_QWORD *)v6 = 0LL;
    }
    v6 += 8LL;
    --v5;
  }
  while ( v5 );
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
}
