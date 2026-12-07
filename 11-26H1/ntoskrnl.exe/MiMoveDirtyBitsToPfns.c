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
  __int64 p_Blink; // r13
  unsigned __int64 LockedVadEvent; // rbx
  __int64 v9; // rdx
  char v10; // r15
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r14
  __int64 v16; // rbx
  unsigned __int64 LeafVa; // rax
  unsigned int v18; // r11d
  unsigned int v19; // r10d
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r11
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r11
  unsigned int v27; // r8d
  __int64 v28; // r9
  unsigned __int64 v29; // rbx
  LONG *v30; // rbx
  _KPROCESS *v31; // r12
  int v32; // ebp
  __int64 v33; // rax
  int v34; // r14d
  __int64 *ProcessorFlushList; // rdi
  BOOL v36; // eax
  __int64 v37; // rdx
  int i; // r9d
  _QWORD *v39; // r14
  int v40; // [rsp+30h] [rbp-88h]
  int v41; // [rsp+34h] [rbp-84h] BYREF
  int v42; // [rsp+38h] [rbp-80h]
  unsigned __int64 v43; // [rsp+40h] [rbp-78h]
  PEX_SPIN_LOCK SpinLock; // [rsp+48h] [rbp-70h]
  unsigned __int64 *v45; // [rsp+50h] [rbp-68h]
  volatile _KAFFINITY_EX *ActiveProcessors; // [rsp+58h] [rbp-60h]
  unsigned __int64 v47; // [rsp+60h] [rbp-58h]
  _KPROCESS *Process; // [rsp+68h] [rbp-50h]
  char v49; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v50; // [rsp+C8h] [rbp+10h]
  int v52; // [rsp+D8h] [rbp+20h]

  v41 = 0;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v50 = v6;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  ActiveProcessors = Process[2].ActiveProcessors;
  v42 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a3, 4u);
    v45 = (unsigned __int64 *)(LockedVadEvent + 24);
  }
  else
  {
    v45 = 0LL;
    LockedVadEvent = 0LL;
  }
  v49 = MiLockWorkingSetShared(p_Blink);
  v10 = v49;
  if ( v5 <= v6 )
  {
    v14 = 0LL;
    v30 = (LONG *)(LockedVadEvent + 40);
    ProcessorFlushList = 0LL;
    v43 = 0LL;
    v34 = a4 & 2;
    v40 = 0;
    v52 = v34;
    SpinLock = v30;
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
        MiUnlockPageTableInternal(p_Blink, v14);
        v14 = 0LL;
        v43 = 0LL;
        if ( MiWorkingSetIsContended(p_Blink, 0) || KeShouldYieldProcessor() )
        {
          LOBYTE(v37) = v10;
          MiUnlockWorkingSetShared(p_Blink, v37);
          MiLockWorkingSetShared(p_Blink);
        }
      }
      if ( v34 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)&ActiveProcessors[6].8);
      }
      NextPageTable = MiGetNextPageTable(v5, v6, v10, 1, &v41);
      v47 = NextPageTable;
      v9 = NextPageTable;
      v13 = NextPageTable;
      if ( NextPageTable )
      {
        v14 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v43 = v14;
        if ( v41 )
        {
          v13 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v12 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          for ( i = 1; i < v41; ++i )
          {
            v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v12 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          }
          v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v39 = (_QWORD *)(v13 + 8);
          v43 = v14;
          while ( ((unsigned __int16)v39 & 0xFFF) != 0 && (unsigned __int64)v39 <= v12 && (*v39 & 0x81) == 0x81 )
          {
            ++v39;
          }
          v15 = (unsigned __int64)(v39 - 1);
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
      if ( v42 )
      {
        v16 = *(unsigned int *)(a3 + 24);
        LeafVa = MiGetLeafVa(v5);
        VadMandatoryPageSize = MiGetVadMandatoryPageSize(
                                 v19,
                                 v16 | ((unsigned __int64)v18 << 32),
                                 (LeafVa >> 12) - (v16 | ((unsigned __int64)v18 << 32)));
        v22 = v21 / VadMandatoryPageSize;
        v23 = MiGetLeafVa(v15 + 8);
        v24 = *(unsigned int *)(a3 + 28);
        if ( v23 > (((v24 | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12) | 0xFFF) )
        {
          v29 = *v45;
        }
        else
        {
          v25 = MiGetVadMandatoryPageSize(
                  *(_DWORD *)(a3 + 48),
                  v24,
                  *(unsigned __int8 *)(a3 + 32),
                  *(unsigned int *)(a3 + 24));
          v29 = ((v26 >> 12) - (v28 | ((unsigned __int64)v27 << 32))) / v25;
        }
        v40 = 1;
        ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
        RtlClearBitsEx((__int64)v45, v22, v29 - v22);
        v9 = v47;
        v30 = SpinLock;
      }
      if ( !v9 )
      {
        break;
      }
      if ( v13 <= v15 )
      {
        v31 = Process;
        v32 = v42;
        do
        {
          v33 = *(_QWORD *)v13;
          if ( (*(_QWORD *)v13 & 1) != 0 && (v33 & 0x42) != 0 && (v32 || !v52 || v33 >= 0) )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              *((_DWORD *)ProcessorFlushList + 4) = 0;
              *((_DWORD *)ProcessorFlushList + 5) = 10;
              *ProcessorFlushList = p_Blink;
              *((_BYTE *)ProcessorFlushList + 24) = (v31[2].ContextSwitches & 0x40) != 0;
              if ( (v31[2].ContextSwitches & 0xF) != 0 || v31 == KeGetCurrentThread()->ApcState.Process )
              {
                v36 = (v31[2].ContextSwitches & 0xF) == 0;
              }
              else
              {
                *((_DWORD *)ProcessorFlushList + 4) |= 9u;
                v36 = 0;
              }
              *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
              *((_DWORD *)ProcessorFlushList + 2) = v36;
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
        v14 = v43;
        v6 = v50;
      }
      v30 = SpinLock;
      if ( v40 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        v40 = 0;
      }
      v34 = v52;
      v5 = ((MiGetLeafVa(v13) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v10 = v49;
    }
    while ( v5 <= v6 );
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v40 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v30);
    }
    if ( v14 )
    {
      MiUnlockPageTableInternal(p_Blink, v14);
    }
    v10 = v49;
  }
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared(p_Blink, v9);
}
