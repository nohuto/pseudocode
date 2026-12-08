/*
 * XREFs of MiFlushDirtyBitsToPfn
 * Callers:
 *     MmFlushVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiCanPfnOriginalPteBeLost
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetSubsectionFromPte
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiSetSubsectionModified
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiFlushDirtyBitsToPfn(unsigned __int64 a1, unsigned __int64 a2, struct _KTHREAD *a3)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rsi
  _KPROCESS *v5; // r13
  __int64 v6; // rdx
  char v7; // bl
  __int64 v8; // r14
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rbp
  __int64 *ProcessorFlushList; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  int v15; // r14d
  __int64 v16; // rax
  _DWORD *v17; // rax
  int v18; // ebp
  _DWORD *SubsectionFromPte; // rax
  unsigned int v20; // r13d
  __int64 v21; // rbx
  _DWORD *v22; // rax
  _DWORD *v23; // rdi
  __int64 v24; // rsi
  int v25; // eax
  int v26; // edx
  unsigned __int64 j; // r14
  int v28; // edx
  unsigned __int64 k; // r15
  unsigned __int64 v30; // rax
  int v31; // [rsp+30h] [rbp-58h] BYREF
  int v32; // [rsp+34h] [rbp-54h] BYREF
  _KPROCESS *v33; // [rsp+38h] [rbp-50h]
  __int64 i; // [rsp+40h] [rbp-48h]
  unsigned __int64 v35; // [rsp+98h] [rbp+10h]
  char v36; // [rsp+A8h] [rbp+20h]

  v31 = 0;
  if ( !byte_140E2DAD9 )
  {
    v3 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v35 = v4;
    v33 = (_KPROCESS *)((char *)a3->ApcState.Process + 1024);
    v5 = v33;
    v7 = MiLockWorkingSetShared(v33);
    v36 = v7;
    v8 = 0LL;
    for ( i = 0LL; (unsigned __int64)v3 <= v4; v8 = i )
    {
      NextPageTable = MiGetNextPageTable((__int64)v3, v4, v7, 0, &v31);
      v3 = (unsigned __int64 *)NextPageTable;
      if ( !NextPageTable )
      {
        break;
      }
      v10 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v31 )
      {
        v26 = 0;
        for ( j = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; v26 < v31; ++v26 )
        {
          v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        v28 = 1;
        for ( k = 0x200000LL; v28 < v31; ++v28 )
        {
          j = ((j >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          k <<= 9;
        }
        v30 = *(_QWORD *)j;
        if ( (*(_QWORD *)j & 1) != 0 && (v30 & 0x42) != 0 )
        {
          v21 = 48 * ((v30 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          v20 = 0;
          if ( k )
          {
            do
            {
              v32 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v32);
                }
                while ( *(__int64 *)(v21 + 24) < 0 );
              }
              v18 = *(_DWORD *)(v21 + 32);
              if ( *(__int64 *)(v21 + 40) < 0 && (*(_QWORD *)(v21 + 16) & 0x400000000000400LL) == 0x400 )
              {
                SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v21 + 16));
                if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
                  && (SubsectionFromPte[8] & 0x20000) == 0 )
                {
                  KeBugCheckEx(0x1Au, 0x8840uLL, v21, 0LL, 1uLL);
                }
              }
              if ( *(__int64 *)(v21 + 40) < 0
                && (*(_DWORD *)(v21 + 16) & 0x400LL) != 0
                && (*(_QWORD *)(v21 + 24) & 0x4000000000000000LL) == 0 )
              {
                v22 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v21 + 16));
                v23 = v22;
                if ( (*(_DWORD *)(*(_QWORD *)v22 + 56LL) & 0x20) == 0 && (v22[38] & 1) == 0 )
                {
                  v24 = *(_QWORD *)v22;
                  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v22 + 72LL));
                  v25 = v23[38];
                  if ( (v25 & 1) == 0 )
                  {
                    v23[38] = v25 | 1;
                  }
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 72));
                }
              }
              if ( (v18 & 0x80000) != 0
                && MiCanPfnOriginalPteBeLost(v21)
                && (v18 & 0x100000) == 0
                && (*(_DWORD *)(v21 + 16) & 8LL) != 0 )
              {
                *(_QWORD *)(v21 + 16) &= ~8uLL;
              }
              *(_DWORD *)(v21 + 32) = v18 | 0x100000;
              _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v20 += 4096;
              v21 += 48LL;
            }
            while ( v20 < k );
            v4 = v35;
          }
          v5 = v33;
        }
        v3 = (unsigned __int64 *)(((MiGetLeafVa(j + 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      }
      else
      {
        v11 = (__int64)((NextPageTable << 25) - v8) >> 16;
        ProcessorFlushList = 0LL;
        do
        {
          v13 = *v3;
          if ( (*v3 & 1) != 0 && (v13 & 0x42) != 0 )
          {
            v14 = 48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
            v32 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v32);
              }
              while ( *(__int64 *)(v14 + 24) < 0 );
            }
            v15 = *(_DWORD *)(v14 + 32);
            if ( *(__int64 *)(v14 + 40) < 0 && (*(_QWORD *)(v14 + 16) & 0x400000000000400LL) == 0x400 )
            {
              v17 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v14 + 16));
              if ( (*(_DWORD *)(*(_QWORD *)v17 + 56LL) & 0x820) == 0x20 && (v17[8] & 0x20000) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x8840uLL, v14, 0LL, 1uLL);
              }
            }
            if ( *(__int64 *)(v14 + 40) < 0
              && (*(_DWORD *)(v14 + 16) & 0x400LL) != 0
              && (*(_QWORD *)(v14 + 24) & 0x4000000000000000LL) == 0 )
            {
              v16 = MiGetSubsectionFromPte(*(_QWORD *)(v14 + 16));
              if ( (*(_DWORD *)(*(_QWORD *)v16 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v16 + 152) & 1) == 0 )
              {
                MiSetSubsectionModified((__int64 *)v16, 0);
              }
            }
            if ( (v15 & 0x80000) != 0
              && MiCanPfnOriginalPteBeLost(v14)
              && (v15 & 0x100000) == 0
              && (*(_DWORD *)(v14 + 16) & 8LL) != 0 )
            {
              *(_QWORD *)(v14 + 16) &= ~8uLL;
            }
            *(_DWORD *)(v14 + 32) = v15 | 0x100000;
            _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiWriteValidPteNewProtection((unsigned __int64)v3, v13 & 0xFFFFFFFFFFFFFFBDuLL);
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)v5,
                *((_DWORD *)ProcessorFlushList + 3),
                0,
                10);
            }
            MiInsertTbFlushEntry((__int64)ProcessorFlushList, v11, 1LL, 0);
            v4 = v35;
          }
          v11 += 4096LL;
          ++v3;
        }
        while ( (v11 & 0x1FFFFF) != 0 && (unsigned __int64)v3 <= v4 );
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
        }
      }
      MiUnlockPageTableInternal((__int64)v5, v10);
      v7 = v36;
    }
    LOBYTE(v6) = v7;
    MiUnlockWorkingSetShared((__int64)v5, v6);
  }
}
