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

void __fastcall MiTrimViewLeafPte(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r12
  int v4; // r9d
  unsigned __int64 *v5; // r13
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  char WsleContents; // al
  __int16 v10; // r9
  __int64 v11; // r10
  unsigned int v12; // r8d
  __int64 v13; // rcx
  ULONG_PTR *v14; // rax
  __int64 *ProcessorFlushList; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  ULONG_PTR v18; // r8
  int v19; // ebp
  int v20; // r8d
  _DWORD *SubsectionFromPte; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // r14
  __int64 v24; // r15
  int v25; // eax
  _KSCHEDULING_GROUP_POLICY v26; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 272);
  v4 = *(_DWORD *)(a1 + 4);
  v5 = (unsigned __int64 *)(((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v6 = *v5;
  if ( (*v5 & 1) != 0 )
  {
    v7 = 48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( (v4 & 8) == 0 || (v6 & 0x42) == 0 && (*(_BYTE *)(v7 + 34) & 0x10) == 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(__int64 *)(v7 + 40) < 0 )
      {
        if ( (v4 & 1) != 0 )
        {
          if ( (v6 & 0x42) != 0 )
          {
            v26.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v26);
              }
              while ( *(__int64 *)(v7 + 24) < 0 );
            }
            if ( (*(_BYTE *)(v7 + 34) & 0x10) == 0 )
            {
              v19 = *(_DWORD *)(v7 + 32);
              v20 = 1024;
              if ( *(__int64 *)(v7 + 40) < 0 && (*(_QWORD *)(v7 + 16) & 0x400000000000400LL) == 0x400 )
              {
                SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
                if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
                  && (SubsectionFromPte[8] & 0x20000) == 0 )
                {
                  KeBugCheckEx(0x1Au, 0x8840uLL, 48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 0LL, 1uLL);
                }
              }
              if ( *(__int64 *)(v7 + 40) < 0
                && (*(_DWORD *)(v7 + 16) & v20) != 0
                && (*(_QWORD *)(v7 + 24) & 0x4000000000000000LL) == 0 )
              {
                v22 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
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
              if ( (v19 & 0x80000) != 0
                && MiCanPfnOriginalPteBeLost(48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL)
                && (*(_QWORD *)(v7 + 16) & 8LL) != 0
                && (v19 & 0x100000) == 0 )
              {
                *(_QWORD *)(v7 + 16) &= ~8uLL;
              }
              *(_DWORD *)(v7 + 32) = v19 | 0x100000;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiWriteValidPteNewProtection((unsigned __int64)v5, v6 & 0xFFFFFFFFFFFFFFBDuLL);
            MiInsertTbFlushEntry(*(_QWORD *)(a1 + 40), v2, 1LL, 0);
          }
        }
        else if ( (v8 & 0x400) != 0 || (v8 = *(unsigned int *)(*(_QWORD *)(a1 + 16) + 56LL), (v8 & 0x80u) == 0LL) )
        {
          WsleContents = MiGetWsleContents(v8, v2);
          if ( *(_DWORD *)(v11 + 40) != 3 || (WsleContents & 0xF) != 9 )
          {
            if ( (WsleContents & 0xF) == 8 || (v10 & 0x10) != 0 )
            {
              v12 = (v10 & 0x40) != 0 ? 32769 : 1;
              if ( (v10 & 0x80u) != 0 )
              {
                v12 = (v10 & 0x40) != 0 ? 34817 : 2049;
              }
              if ( (v10 & 0x108) != 0x100
                || (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 184LL) & 0xF) == 1
                || !(unsigned int)MiReplaceLockedPage(
                                    (const __m128i *)(48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL),
                                    v2,
                                    v12,
                                    *(_DWORD *)(a1 + 296)) )
              {
                *(_DWORD *)a1 = 277;
              }
            }
            else
            {
              v13 = *(_QWORD *)(a1 + 24);
              if ( (*(_DWORD *)(v13 + 184) & 0xF) == 1 )
              {
                v14 = &MiSystemPartition;
              }
              else
              {
                v14 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v13 + 174));
              }
              if ( *((_DWORD *)v14 + 4539) )
              {
                MI_WSLE_LOG_ACCESS(*(_QWORD *)(a1 + 24), (unsigned __int64)v5);
              }
              if ( !*(_QWORD *)(a1 + 32) )
              {
                ProcessorFlushList = *(__int64 **)(a1 + 48);
                if ( !ProcessorFlushList )
                {
                  ProcessorFlushList = MiGetProcessorFlushList();
                  *(_QWORD *)(a1 + 48) = ProcessorFlushList;
                }
                v16 = *(_QWORD *)(a1 + 24);
                *(_QWORD *)(a1 + 32) = ProcessorFlushList + 517;
                MiInitializeTbFlushList(
                  (__int64)(ProcessorFlushList + 517),
                  v16,
                  *((_DWORD *)ProcessorFlushList + 1037),
                  2,
                  1);
              }
              MiInsertTbFlushEntry(*(_QWORD *)(a1 + 32), v2, 1LL, 0);
              v18 = *(_QWORD *)(a1 + 32);
              if ( *(_DWORD *)(v18 + 28) == *(_DWORD *)(v18 + 12) )
              {
                if ( MiFreeWsleList(*(_QWORD *)(a1 + 24), v17, v18, 0) )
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
