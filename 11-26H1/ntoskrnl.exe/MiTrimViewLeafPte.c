/*
 * XREFs of MiTrimViewLeafPte
 * Callers:
 *     MiTrimSharedPageFromView
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_WSLE_LOG_ACCESS
 *     MiCanPfnOriginalPteBeLost
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetSubsectionFromPte
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReplaceLockedPage
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiTrimViewLeafPte(__int64 a1)
{
  unsigned __int64 v1; // r12
  int v3; // r9d
  unsigned __int64 *v4; // r13
  unsigned __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  char WsleContents; // al
  __int16 v9; // r9
  __int64 v10; // r10
  unsigned int v11; // r8d
  __int64 v12; // rcx
  ULONG_PTR *v13; // rax
  __int64 *ProcessorFlushList; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  int v18; // ebp
  int v19; // r8d
  _DWORD *SubsectionFromPte; // rax
  _DWORD *v21; // rax
  _DWORD *v22; // r14
  __int64 v23; // r15
  int v24; // eax
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 272);
  v3 = *(_DWORD *)(a1 + 4);
  v4 = (unsigned __int64 *)(((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = *v4;
  if ( (*v4 & 1) != 0 )
  {
    v6 = 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( (v3 & 8) == 0 || (v5 & 0x42) == 0 && (*(_BYTE *)(v6 + 34) & 0x10) == 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( *(__int64 *)(v6 + 40) < 0 )
      {
        if ( (v3 & 1) != 0 )
        {
          if ( (v5 & 0x42) != 0 )
          {
            v25 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v25);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
            if ( (*(_BYTE *)(v6 + 34) & 0x10) == 0 )
            {
              v18 = *(_DWORD *)(v6 + 32);
              v19 = 1024;
              if ( *(__int64 *)(v6 + 40) < 0 && (*(_QWORD *)(v6 + 16) & 0x400000000000400LL) == 0x400 )
              {
                SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
                if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
                  && (SubsectionFromPte[8] & 0x20000) == 0 )
                {
                  KeBugCheckEx(0x1Au, 0x8840uLL, 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 0LL, 1uLL);
                }
              }
              if ( *(__int64 *)(v6 + 40) < 0
                && (*(_DWORD *)(v6 + 16) & v19) != 0
                && (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) == 0 )
              {
                v21 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
                v22 = v21;
                if ( (*(_DWORD *)(*(_QWORD *)v21 + 56LL) & 0x20) == 0 && (v21[38] & 1) == 0 )
                {
                  v23 = *(_QWORD *)v21;
                  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v21 + 72LL));
                  v24 = v22[38];
                  if ( (v24 & 1) == 0 )
                  {
                    v22[38] = v24 | 1;
                  }
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v23 + 72));
                }
              }
              if ( (v18 & 0x80000) != 0
                && MiCanPfnOriginalPteBeLost(48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL)
                && (*(_QWORD *)(v6 + 16) & 8LL) != 0
                && (v18 & 0x100000) == 0 )
              {
                *(_QWORD *)(v6 + 16) &= ~8uLL;
              }
              *(_DWORD *)(v6 + 32) = v18 | 0x100000;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiWriteValidPteNewProtection((unsigned __int64)v4, v5 & 0xFFFFFFFFFFFFFFBDuLL);
            MiInsertTbFlushEntry(*(_QWORD *)(a1 + 40), v1, 1LL, 0);
          }
        }
        else if ( (v7 & 0x400) != 0 || (v7 = *(unsigned int *)(*(_QWORD *)(a1 + 16) + 56LL), (v7 & 0x80u) == 0LL) )
        {
          WsleContents = MiGetWsleContents(v7, v1);
          if ( *(_DWORD *)(v10 + 40) != 3 || (WsleContents & 0xF) != 9 )
          {
            if ( (WsleContents & 0xF) == 8 || (v9 & 0x10) != 0 )
            {
              v11 = (v9 & 0x40) != 0 ? 32769 : 1;
              if ( (v9 & 0x80u) != 0 )
              {
                v11 = (v9 & 0x40) != 0 ? 34817 : 2049;
              }
              if ( (v9 & 0x108) != 0x100
                || (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 184LL) & 0xF) == 1
                || !(unsigned int)MiReplaceLockedPage(
                                    (const __m128i *)(48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL),
                                    v1,
                                    v11,
                                    *(_DWORD *)(a1 + 296)) )
              {
                *(_DWORD *)a1 = 277;
              }
            }
            else
            {
              v12 = *(_QWORD *)(a1 + 24);
              if ( (*(_DWORD *)(v12 + 184) & 0xF) == 1 )
              {
                v13 = &MiSystemPartition;
              }
              else
              {
                v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v12 + 174));
              }
              if ( *((_DWORD *)v13 + 4539) )
              {
                MI_WSLE_LOG_ACCESS(*(_QWORD *)(a1 + 24), (unsigned __int64)v4);
              }
              if ( !*(_QWORD *)(a1 + 32) )
              {
                ProcessorFlushList = *(__int64 **)(a1 + 48);
                if ( !ProcessorFlushList )
                {
                  ProcessorFlushList = MiGetProcessorFlushList();
                  *(_QWORD *)(a1 + 48) = ProcessorFlushList;
                }
                v15 = *(_QWORD *)(a1 + 24);
                *(_QWORD *)(a1 + 32) = ProcessorFlushList + 517;
                MiInitializeTbFlushList(
                  (__int64)(ProcessorFlushList + 517),
                  v15,
                  *((_DWORD *)ProcessorFlushList + 1037),
                  2,
                  1);
              }
              MiInsertTbFlushEntry(*(_QWORD *)(a1 + 32), v1, 1LL, 0);
              v17 = *(_QWORD *)(a1 + 32);
              if ( *(_DWORD *)(v17 + 28) == *(_DWORD *)(v17 + 12) )
              {
                if ( MiFreeWsleList(*(_QWORD *)(a1 + 24), v16, v17, 0) )
                {
                  *(_DWORD *)a1 = 277;
                }
                *(_QWORD *)(a1 + 32) = 0LL;
              }
            }
          }
        }
      }
    }
  }
}
