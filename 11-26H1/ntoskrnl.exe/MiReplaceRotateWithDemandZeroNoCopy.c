/*
 * XREFs of MiReplaceRotateWithDemandZeroNoCopy
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     MiDereferenceIoPages
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapFrameBuffer
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiReplaceRotateWithDemandZeroNoCopy(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // rsi
  __int64 *v5; // r13
  unsigned int v6; // r15d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  _QWORD *v9; // r14
  unsigned __int64 v10; // r12
  struct _LIST_ENTRY **p_Blink; // rbp
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned int v19; // [rsp+30h] [rbp-68h]
  __int64 *ProcessorFlushList; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  struct _LIST_ENTRY **v22; // [rsp+48h] [rbp-50h]
  char v24; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v25; // [rsp+B0h] [rbp+18h]

  v4 = 0LL;
  ProcessorFlushList = 0LL;
  v19 = 0;
  v5 = 0LL;
  v6 = 0;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = v8;
  v9 = (_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v22 = p_Blink;
  v24 = MiLockWorkingSetShared((__int64)p_Blink);
  if ( v7 <= v8 )
  {
    v21 = 0LL;
    while ( 1 )
    {
      do
      {
        if ( !v10 )
        {
          v10 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          MiLockPageTableInternal((__int64)p_Blink, v10, 0);
          MiUnlockOpportunisticPagesInPageTable((__int64)p_Blink, v24, v7, v8);
          if ( !v6 )
          {
            if ( MiUnlockOpportunisticPagesInPageTable((__int64)p_Blink, 17, v7, v8) )
            {
              v6 = 1073741849;
            }
          }
        }
        v12 = (*(_QWORD *)v7 >> 12) & 0xFFFFFFFFFFLL;
        MiUnmapFrameBuffer(a1, v7, a4);
        if ( !ProcessorFlushList )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          v5 = ProcessorFlushList;
          MiInitializeTbFlushList(
            (__int64)ProcessorFlushList,
            (__int64)p_Blink,
            *((_DWORD *)ProcessorFlushList + 3),
            0,
            1);
          v4 = v13 + 4136;
          MiInitializeTbFlushList(v13 + 4136, (__int64)p_Blink, *(_DWORD *)(v13 + 4148), 24, 1);
        }
        if ( v12 > qword_140E2DB60 || ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          MiInsertTbFlushEntry(v4, v12 << 12, 1LL, 0);
        }
        MiInsertTbFlushEntry((__int64)v5, (__int64)((v7 << 25) - v21) >> 16, 1LL, 0);
        ++v19;
        v7 += 8LL;
        if ( (v7 & 0xFFF) == 0 )
        {
          break;
        }
        v8 = v25;
        if ( v7 > v25 )
        {
          break;
        }
      }
      while ( (v7 & 0x78) != 0
           || !MiWorkingSetIsContended((__int64)p_Blink, 0)
           && !(unsigned int)MiPageTableLockIsContended((__int64)p_Blink, v10)
           && !KeShouldYieldProcessor() );
      MiFlushTbList((__int64)v5);
      LODWORD(v14) = *(_DWORD *)(v4 + 28);
      if ( (_DWORD)v14 )
      {
        do
        {
          v14 = (unsigned int)(v14 - 1);
          MiDereferenceIoPages(1, *(_QWORD *)(v4 + 8 * v14 + 40) >> 12, (*(_QWORD *)(v4 + 8 * v14 + 40) & 0x3FFLL) + 1);
        }
        while ( (_DWORD)v14 );
        *(_DWORD *)(v4 + 16) &= 0xFFFFFFDB;
        *(_WORD *)(v4 + 25) = 0;
        *(_DWORD *)(v4 + 28) = 0;
        *(_QWORD *)(v4 + 32) = 0LL;
      }
      MiReleaseProcessorFlushList();
      v15 = (*v9 >> 12) & 0xFFFFFFFFFFLL;
      LODWORD(ProcessorFlushList) = 0;
      v16 = 48 * v15;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&ProcessorFlushList);
        }
        while ( *(__int64 *)(v16 - 0x21FFFFFFFFE8LL) < 0 );
      }
      *(_QWORD *)(v16 - 0x21FFFFFFFFE8LL) = (*(_QWORD *)(v16 - 0x21FFFFFFFFE8LL) - v19) ^ (*(_QWORD *)(v16 - 0x21FFFFFFFFE8LL) ^ (*(_QWORD *)(v16 - 0x21FFFFFFFFE8LL) - v19)) & 0xC000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v16 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      p_Blink = v22;
      MiUnlockPageTableInternal((__int64)v22, v10);
      LOBYTE(v17) = v24;
      MiUnlockWorkingSetShared((__int64)p_Blink, v17);
      v8 = v25;
      if ( v7 > v25 )
      {
        break;
      }
      ProcessorFlushList = 0LL;
      v9 = (_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v19 = 0;
      v10 = 0LL;
      MiLockWorkingSetShared((__int64)p_Blink);
    }
  }
  return v6;
}
