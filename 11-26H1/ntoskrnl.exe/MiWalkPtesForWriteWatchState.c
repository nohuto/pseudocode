/*
 * XREFs of MiWalkPtesForWriteWatchState
 * Callers:
 *     NtGetWriteWatch
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetVadMandatoryPageSize
 *     MiInitializeTbFlushList
 *     MiLockWorkingSetShared
 *     MiMakePteClean
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

void __fastcall MiWalkPtesForWriteWatchState(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  __int64 v5; // r14
  unsigned int v6; // r15d
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r13
  _KPROCESS *v10; // r12
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 *ProcessorFlushList; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbp
  __int64 v16; // r15
  __int64 v17; // rdx
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // r10
  _QWORD *v22; // r15
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rbp
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v26; // r10
  unsigned __int64 v27; // r11
  _QWORD *v28; // r14
  __int64 v29; // r9
  const signed __int64 *v30; // rcx
  unsigned int k; // ebp
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // ebp
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 *v37; // r8
  unsigned __int64 v38; // rcx
  int i; // r8d
  _QWORD *j; // r15
  unsigned __int64 v41; // [rsp+30h] [rbp-88h]
  __int64 *v42; // [rsp+38h] [rbp-80h]
  unsigned __int64 v43; // [rsp+40h] [rbp-78h]
  unsigned __int64 v44; // [rsp+40h] [rbp-78h]
  unsigned __int64 v45; // [rsp+48h] [rbp-70h]
  unsigned __int64 v46; // [rsp+60h] [rbp-58h]
  LONG *SpinLock; // [rsp+68h] [rbp-50h]
  char v48; // [rsp+C0h] [rbp+8h]
  int v49; // [rsp+C8h] [rbp+10h] BYREF
  unsigned __int64 v50; // [rsp+D0h] [rbp+18h]
  __int64 v51; // [rsp+D8h] [rbp+20h]

  v49 = 0;
  v51 = *(_QWORD *)(a1 + 120);
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 32);
  v50 = v2;
  v5 = *(unsigned int *)(v3 + 24);
  v6 = *(unsigned __int8 *)(v3 + 32);
  VadMandatoryPageSize = MiGetVadMandatoryPageSize(*(_DWORD *)(v3 + 48));
  v8 = 0LL;
  v9 = *(_QWORD *)(a1 + 72);
  v10 = (_KPROCESS *)(*(_QWORD *)(a1 + 104) + 1024LL);
  v11 = *(_QWORD *)(a1 + 64);
  v43 = VadMandatoryPageSize;
  v42 = *(__int64 **)(a1 + 192);
  v45 = v9;
  v48 = MiLockWorkingSetShared(v10);
  if ( v11 > v9 )
  {
    v16 = v51;
  }
  else
  {
    ProcessorFlushList = 0LL;
    v44 = ((v4 >> 12) - (v5 | ((unsigned __int64)v6 << 32))) / v43;
    v14 = v45;
    v15 = v45 + 8;
    v16 = v51;
    SpinLock = (LONG *)(v51 + 40);
LABEL_3:
    if ( v8 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v10, v8);
      v8 = 0LL;
    }
    if ( MiWorkingSetIsContended((__int64)v10, 0) || KeShouldYieldProcessor() )
    {
      LOBYTE(v17) = v48;
      MiUnlockWorkingSetShared((__int64)v10, v17);
      MiLockWorkingSetShared(v10);
    }
    NextPageTable = MiGetNextPageTable(v11, v14, v48, 1, &v49);
    v19 = NextPageTable;
    if ( NextPageTable )
    {
      v8 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    else
    {
      v19 = v15;
    }
    *(_DWORD *)(a1 + 128) |= 8u;
    v20 = (unsigned __int64)((__int64)(v19 - v11) >> 3) / *(_QWORD *)(a1 + 112);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v16 + 40));
    v21 = v44;
    while ( v20 )
    {
      if ( _bittest64(*(const signed __int64 **)(v16 + 32), v21) == 1 )
      {
        if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
        {
          v12 = v21 >> 3;
          *(_BYTE *)((v21 >> 3) + *(_QWORD *)(v16 + 32)) &= ~(1 << (v21 & 7));
        }
        *v42 = (__int64)(v11 << 25) >> 16;
        if ( ++*(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 88) )
        {
          goto LABEL_43;
        }
        ++v42;
      }
      v44 = ++v21;
      --v20;
      v11 += 8LL * *(_QWORD *)(a1 + 112);
    }
    if ( v11 <= v14 )
    {
      if ( v49 )
      {
        v38 = ((v45 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v11 = v8;
        v23 = 512LL;
        for ( i = 1; i < v49; ++i )
        {
          v23 <<= 9;
          v11 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v38 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        v8 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        for ( j = (_QWORD *)(v11 + 8);
              ((unsigned __int16)j & 0xFFF) != 0 && (unsigned __int64)j <= v38 && (*j & 0x81) == 0x81;
              ++j )
        {
          ;
        }
        v22 = j - 1;
      }
      else
      {
        v22 = (_QWORD *)v14;
        v23 = v50;
      }
      v24 = v23 / *(_QWORD *)(a1 + 112);
      v41 = v24;
      while ( 1 )
      {
        if ( v11 > (unsigned __int64)v22 )
        {
LABEL_20:
          ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
          *(_DWORD *)(a1 + 128) &= ~8u;
          v14 = v45;
          v11 = ((MiGetLeafVa(v11) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v16 = v51;
          v15 = v45 + 8;
          if ( v11 > v45 )
          {
            break;
          }
          goto LABEL_3;
        }
        LeafVa = MiGetLeafVa(v11);
        *(_DWORD *)(a1 + 128) &= ~4u;
        v28 = (_QWORD *)v11;
        v29 = v51;
        v46 = LeafVa;
        v30 = *(const signed __int64 **)(v51 + 32);
        LOBYTE(v30) = _bittest64(v30, v26);
        if ( (_BYTE)v30 == 1 )
        {
          v32 = *(_DWORD *)(a1 + 24);
          *(_DWORD *)(a1 + 128) |= 4u;
          if ( (v32 & 1) == 0 )
          {
            goto LABEL_18;
          }
          v33 = *(_QWORD *)(v29 + 32);
          v34 = 0;
          v35 = (unsigned int)*(char *)((v26 >> 3) + v33);
          LODWORD(v35) = v35 & ~(1 << (v26 & 7));
          for ( *(_BYTE *)((v26 >> 3) + v33) = v35; v34 < v27; ++v28 )
          {
            if ( (*v28 & 1) != 0 && (*v28 & 0x42) != 0 )
            {
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                MiInitializeTbFlushList(
                  (__int64)ProcessorFlushList,
                  (__int64)v10,
                  *((_DWORD *)ProcessorFlushList + 3),
                  0,
                  10);
              }
              MiMakePteClean(v35, (unsigned __int64)v28, (__int64)ProcessorFlushList);
              v27 = v50;
            }
            ++v34;
          }
        }
        else
        {
          for ( k = 0; k < v27; ++v28 )
          {
            if ( (*v28 & 1) != 0 && (*v28 & 0x42) != 0 )
            {
              *(_DWORD *)(a1 + 128) |= 4u;
              if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
              {
                break;
              }
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                MiInitializeTbFlushList(
                  (__int64)ProcessorFlushList,
                  (__int64)v10,
                  *((_DWORD *)ProcessorFlushList + 3),
                  0,
                  10);
              }
              MiMakePteClean((unsigned __int64)v30, (unsigned __int64)v28, (__int64)ProcessorFlushList);
              v27 = v50;
            }
            ++k;
          }
        }
        v24 = v41;
LABEL_18:
        if ( (*(_DWORD *)(a1 + 128) & 4) != 0 )
        {
          v12 = v46;
          v36 = 0LL;
          v37 = v42;
          while ( v36 < v24 )
          {
            *v37 = v46 + ((*(_QWORD *)(a1 + 112) * v36) << 12);
            if ( ++*(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 88) )
            {
              v16 = v51;
              goto LABEL_43;
            }
            v42 = ++v37;
            ++v36;
          }
        }
        v11 += 8 * v27;
        v44 += v24;
        if ( (v11 & 0xFFF) == 0 )
        {
          goto LABEL_20;
        }
      }
    }
LABEL_43:
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
  }
  if ( (*(_DWORD *)(a1 + 128) & 8) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + 40));
  }
  if ( v8 )
  {
    MiUnlockPageTableInternal((__int64)v10, v8);
  }
  LOBYTE(v12) = v48;
  MiUnlockWorkingSetShared((__int64)v10, v12);
}
