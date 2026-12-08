/*
 * XREFs of MiMoveDirtyBitsToPfns
 * Callers:
 *     MiBeginHoldingDirtyFaults
 *     MiProcessVaRangesInfoClass
 *     NtResetWriteWatch
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetVadMandatoryPageSize
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiMakePteClean
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     RtlClearBitsEx
 */

void __fastcall MiMoveDirtyBitsToPfns(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r12
  _KPROCESS *v7; // r13
  unsigned __int64 LockedVadEvent; // rbx
  __int64 v9; // rdx
  char v10; // r15
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r14
  unsigned int v16; // r10d
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r11
  unsigned int v22; // r8d
  __int64 v23; // r9
  unsigned __int64 SizeOfBitMap; // rbx
  LONG *v25; // rbx
  _KPROCESS *v26; // r12
  int v27; // ebp
  __int64 v28; // rax
  int v29; // r14d
  __int64 *ProcessorFlushList; // rdi
  BOOL v31; // eax
  __int64 v32; // rdx
  int i; // r9d
  _QWORD *v34; // r14
  int v35; // [rsp+30h] [rbp-88h]
  int v36; // [rsp+34h] [rbp-84h] BYREF
  int v37; // [rsp+38h] [rbp-80h]
  unsigned __int64 v38; // [rsp+40h] [rbp-78h]
  PEX_SPIN_LOCK SpinLock; // [rsp+48h] [rbp-70h]
  _RTL_BITMAP_EX *v40; // [rsp+50h] [rbp-68h]
  volatile _KAFFINITY_EX *ActiveProcessors; // [rsp+58h] [rbp-60h]
  unsigned __int64 v42; // [rsp+60h] [rbp-58h]
  _KPROCESS *Process; // [rsp+68h] [rbp-50h]
  char v44; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v45; // [rsp+C8h] [rbp+10h]
  int v47; // [rsp+D8h] [rbp+20h]

  v36 = 0;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v45 = v6;
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = (_KPROCESS *)((char *)Process + 1024);
  ActiveProcessors = Process[2].ActiveProcessors;
  v37 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a3, 4u);
    v40 = (_RTL_BITMAP_EX *)(LockedVadEvent + 24);
  }
  else
  {
    v40 = 0LL;
    LockedVadEvent = 0LL;
  }
  v44 = MiLockWorkingSetShared(v7);
  v10 = v44;
  if ( v5 <= v6 )
  {
    v14 = 0LL;
    v25 = (LONG *)(LockedVadEvent + 40);
    ProcessorFlushList = 0LL;
    v38 = 0LL;
    v29 = a4 & 2;
    v35 = 0;
    v47 = v29;
    SpinLock = v25;
    do
    {
      if ( v14 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTableInternal((__int64)v7, v14);
        v14 = 0LL;
        v38 = 0LL;
        if ( MiWorkingSetIsContended((__int64)v7, 0) || KeShouldYieldProcessor() )
        {
          LOBYTE(v32) = v10;
          MiUnlockWorkingSetShared((__int64)v7, v32);
          MiLockWorkingSetShared(v7);
        }
      }
      if ( v29 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)&ActiveProcessors[6].8);
      }
      NextPageTable = MiGetNextPageTable(v5, v6, v10, 1, &v36);
      v42 = NextPageTable;
      v9 = NextPageTable;
      v13 = NextPageTable;
      if ( NextPageTable )
      {
        v14 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v38 = v14;
        if ( v36 )
        {
          v13 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v12 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          for ( i = 1; i < v36; ++i )
          {
            v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v12 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v34 = (_QWORD *)(v13 + 8);
          v38 = v14;
          while ( ((unsigned __int16)v34 & 0xFFF) != 0 && (unsigned __int64)v34 <= v12 && (*v34 & 0x81) == 0x81 )
          {
            ++v34;
          }
          v15 = (unsigned __int64)(v34 - 1);
        }
        else
        {
          v15 = v6;
          if ( (NextPageTable & 0xFFFFFFFFFFFFF000uLL | 0xFF8) <= v6 )
          {
            v15 = NextPageTable & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
          }
        }
      }
      else
      {
        v15 = v6;
      }
      if ( v37 )
      {
        MiGetLeafVa(v5);
        VadMandatoryPageSize = MiGetVadMandatoryPageSize(v16);
        v19 = v18 / VadMandatoryPageSize;
        if ( MiGetLeafVa(v15 + 8) > (((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12) | 0xFFF) )
        {
          SizeOfBitMap = v40->SizeOfBitMap;
        }
        else
        {
          v20 = MiGetVadMandatoryPageSize(*(_DWORD *)(a3 + 48));
          SizeOfBitMap = ((v21 >> 12) - (v23 | ((unsigned __int64)v22 << 32))) / v20;
        }
        v35 = 1;
        ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
        RtlClearBitsEx(v40, v19, SizeOfBitMap - v19);
        v9 = v42;
        v25 = SpinLock;
      }
      if ( !v9 )
      {
        break;
      }
      if ( v13 <= v15 )
      {
        v26 = Process;
        v27 = v37;
        do
        {
          v28 = *(_QWORD *)v13;
          if ( (*(_QWORD *)v13 & 1) != 0 && (v28 & 0x42) != 0 && (v27 || !v47 || v28 >= 0) )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              *((_DWORD *)ProcessorFlushList + 4) = 0;
              *((_DWORD *)ProcessorFlushList + 5) = 10;
              *ProcessorFlushList = (__int64)v7;
              *((_BYTE *)ProcessorFlushList + 24) = (v26[2].ContextSwitches & 0x40) != 0;
              if ( (v26[2].ContextSwitches & 0xF) != 0 || v26 == KeGetCurrentThread()->ApcState.Process )
              {
                v31 = (v26[2].ContextSwitches & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)ProcessorFlushList + 4) |= 9u;
                v31 = 0;
              }
              *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
              *((_DWORD *)ProcessorFlushList + 2) = v31;
              *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
              *((_DWORD *)ProcessorFlushList + 7) = 0;
              ProcessorFlushList[4] = 0LL;
              ProcessorFlushList[5] = 0LL;
            }
            MiMakePteClean(v12, v13, (__int64)ProcessorFlushList);
          }
          v13 += 8LL;
        }
        while ( v13 <= v15 );
        v14 = v38;
        v6 = v45;
      }
      v25 = SpinLock;
      if ( v35 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        v35 = 0;
      }
      v29 = v47;
      v5 = ((MiGetLeafVa(v13) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v10 = v44;
    }
    while ( v5 <= v6 );
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v35 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v25);
    }
    if ( v14 )
    {
      MiUnlockPageTableInternal((__int64)v7, v14);
    }
    v10 = v44;
  }
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared((__int64)v7, v9);
}
