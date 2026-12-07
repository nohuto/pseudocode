/*
 * XREFs of MiDereferenceIoPages
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDecommitFreePagesTail
 *     MiMapContiguousMemoryLarge
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReferenceIoPages
 *     MiReplaceRotateWithDemandZero
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiUnmapMdlCommon
 *     MmUnlockPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

void __fastcall MiDereferenceIoPages(int a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  unsigned __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // bl
  KIRQL v7; // bp
  __int64 v8; // rdx
  ULONG_PTR v9; // r10
  int v10; // r11d
  unsigned __int64 v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // r12
  unsigned __int64 BugCheckParameter4; // rdi
  ULONG_PTR v15; // rbx
  int v16; // r14d
  unsigned __int64 v17; // rax
  _QWORD *v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // r14
  __int64 v21; // rax
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // r15
  ULONG_PTR v24; // r9
  unsigned int v25; // r11d
  __int64 v26; // r10
  __int16 v27; // ax
  __int16 v28; // ax
  unsigned int v29; // eax
  int v30; // ecx
  unsigned int v31; // eax
  bool v32; // zf
  __int64 v33; // rcx
  unsigned __int64 v34; // r8
  int v35; // eax
  signed __int32 v36[8]; // [rsp+0h] [rbp-A8h] BYREF
  ULONG_PTR v37; // [rsp+30h] [rbp-78h]
  __int64 v38; // [rsp+38h] [rbp-70h]
  unsigned __int64 v39; // [rsp+40h] [rbp-68h]
  __int128 v40; // [rsp+48h] [rbp-60h] BYREF
  __int64 v41; // [rsp+58h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp+10h]
  int v45; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v41 = 0LL;
  v5 = a2 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1);
  v40 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v7 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v7 = 17;
  }
  MiIoSpaceGetBounds((__int64)&v40, v5);
  v11 = *((_QWORD *)&v40 + 1);
  if ( HIDWORD(v41) != 3 && (_DWORD)v3 == v10 && v5 + a3 - 1 <= *((_QWORD *)&v40 + 1) )
  {
    if ( v7 >= 2u )
    {
      return;
    }
    v32 = KiIrqlFlags == (_DWORD)v9;
    goto LABEL_48;
  }
  v12 = v3 << 6;
  v13 = a3;
  v37 = a3;
  v38 = v12;
  BugCheckParameter4 = v5;
  v15 = v9;
  v43 = v10;
  v16 = v10;
  v45 = v9;
  v39 = 1024LL;
  MiLockIoPfnTree(5);
  while ( v13 )
  {
    if ( BugCheckParameter4 < (unsigned __int64)v40 || BugCheckParameter4 > v11 )
    {
      MiIoSpaceGetBounds((__int64)&v40, BugCheckParameter4);
      v11 = *((_QWORD *)&v40 + 1);
    }
    if ( a1 != 1 || HIDWORD(v41) == 3 )
    {
      if ( v16 )
      {
        v15 = *(_QWORD *)((char *)&MiState + v12 + 39104);
        while ( v15 )
        {
          v17 = *(_QWORD *)(v15 + 24);
          if ( BugCheckParameter4 < v17 )
          {
            v15 = *(_QWORD *)v15;
          }
          else
          {
            if ( BugCheckParameter4 < v17 + 512 )
            {
              break;
            }
            v15 = *(_QWORD *)(v15 + 8);
          }
        }
        v43 = 0;
      }
      if ( !v15 )
      {
        KeBugCheckEx(0x1Au, 0x61948uLL, v5, a3, BugCheckParameter4);
      }
      v18 = *(_QWORD **)(v15 + 8);
      if ( v18 )
      {
        for ( ; *v18; v18 = (_QWORD *)*v18 )
        {
          ;
        }
      }
      else
      {
        v20 = *(_QWORD *)(v15 + 16);
        v19 = (_QWORD *)v15;
        while ( 1 )
        {
          v18 = (_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v18 || (_QWORD *)*v18 == v19 )
          {
            break;
          }
          v19 = v18;
          v20 = v18[2];
        }
      }
      v21 = *(_QWORD *)(v15 + 24);
      v22 = 512LL;
      v23 = (BugCheckParameter4 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - v21;
      if ( v13 + BugCheckParameter4 <= v21 + 512 )
      {
        v22 = v13 + v23;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v15 + 172));
      v24 = v37;
      v25 = 0;
      v26 = v38;
      while ( v23 < v22 )
      {
        v27 = *(_WORD *)(v15 + 2 * v23 + 176);
        if ( !v27 )
        {
          KeBugCheckEx(0x1Au, 0x6194AuLL, v5, a3, BugCheckParameter4);
        }
        v28 = v27 - 1;
        *(_WORD *)(v15 + 2 * v23 + 176) = v28;
        if ( !v28 )
        {
          v29 = *(_DWORD *)(v15 + 32);
          if ( v29 )
          {
            v30 = v25;
            if ( v29 > 0x200 )
            {
              goto LABEL_37;
            }
          }
          else
          {
            v30 = 1;
          }
          if ( v30 )
          {
LABEL_37:
            KeBugCheckEx(0x1Au, 0x6194BuLL, v15, *(unsigned int *)(v15 + 32), BugCheckParameter4);
          }
          v31 = v29 - 1;
          *(_DWORD *)(v15 + 32) = v31;
          if ( !v31 )
          {
            if ( *(_BYTE *)(v15 + 40) != (_BYTE)v25 )
            {
              _InterlockedOr(v36, v25);
              *(_DWORD *)(v15 + 36) = KiCacheFlushTimeStamp;
            }
            _InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&MiState + v26 + 39112), 1uLL);
            if ( MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v15 + 24)) )
            {
              _InterlockedAdd64((volatile signed __int64 *)((char *)&MiState + v26 + 39120), 1uLL);
              v39 = 1LL;
            }
            v35 = v45;
            if ( v34 >= v39 )
            {
              v35 = 1;
            }
            v45 = v35;
          }
        }
        ++v23;
        ++BugCheckParameter4;
        v37 = --v24;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 172));
      v13 = v37;
      if ( v37
        && ((*(_DWORD *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL) & 0x40000000) != 0
         || v7 != 17 && KeShouldYieldProcessor()) )
      {
        MiUnlockIoPfnTree(v7, 1);
        v16 = 1;
        v43 = 1;
        MiLockIoPfnTree(1);
        v11 = *((_QWORD *)&v40 + 1);
        v12 = v38;
      }
      else
      {
        v11 = *((_QWORD *)&v40 + 1);
        v15 = (ULONG_PTR)v18;
        v16 = v43;
        v12 = v38;
      }
    }
    else
    {
      v33 = v13;
      v16 = 1;
      v43 = 1;
      if ( v11 - BugCheckParameter4 + 1 <= v13 )
      {
        v33 = v11 - BugCheckParameter4 + 1;
      }
      BugCheckParameter4 += v33;
      v13 -= v33;
      v37 = v13;
    }
  }
  MiUnlockIoPfnTree(0x11u, 5);
  if ( v45 && (MiFlags & 0x30) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36290);
    if ( !stru_140E36298.Parameter )
    {
      stru_140E36298.List.Flink = 0LL;
      stru_140E36298.WorkerRoutine = (void (__fastcall *)(void *))MiDeleteStaleCacheMaps;
      stru_140E36298.Parameter = &stru_140E36298;
      ExQueueWorkItem(&stru_140E36298, DelayedWorkQueue);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36290);
  }
  if ( v7 != 17 )
  {
    v32 = KiIrqlFlags == 0;
LABEL_48:
    if ( !v32 )
    {
      LOBYTE(v8) = v7;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v7);
  }
}
