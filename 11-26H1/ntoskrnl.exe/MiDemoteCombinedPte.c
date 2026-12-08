/*
 * XREFs of MiDemoteCombinedPte
 * Callers:
 *     MiActOnValidPte
 *     MiAgePte
 *     MiDeprioritizeVirtualAddresses
 *     MiFastTrimWorkingSet
 *     MiResetAccessBitPte
 *     MiTrimPte
 *     MiTrimUnlockedVirtualAddreses
 *     MiUpdateOldPte
 *     MiWalkVaCheckCommon
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     MiDecrementCloneBlock
 *     MiFreeCombineBlock
 *     MiGetContainingPageTable
 *     MiIdentifyPfn
 *     MiLogCombinedPteDelete
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiSetPfnContainingFrame
 *     MiUpdatePageFileBlockOwner
 *     MiUpdateWorkingSetPrivateSize
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiDemoteCombinedPte(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  ULONG_PTR v5; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int64 *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r15
  int v16; // eax
  BOOL v17; // eax
  char v18; // r9
  __int64 v19; // rax
  __int64 v20; // r15
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // ebx
  _KPROCESS *v25; // rax
  unsigned int v26; // edx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  __int64 PteShadow; // rax
  _KSCHEDULING_GROUP_POLICY v37; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v38; // [rsp+38h] [rbp-41h] BYREF
  ULONG_PTR v39; // [rsp+40h] [rbp-39h]
  unsigned __int64 v40; // [rsp+48h] [rbp-31h]
  __int64 v41; // [rsp+50h] [rbp-29h]
  __int64 v42; // [rsp+58h] [rbp-21h]
  ULONG_PTR ContainingPageTable; // [rsp+60h] [rbp-19h]
  __int64 v44; // [rsp+68h] [rbp-11h]
  __int128 v45; // [rsp+70h] [rbp-9h] BYREF
  __int64 v46; // [rsp+80h] [rbp+7h]
  unsigned __int64 v47[2]; // [rsp+88h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)a2;
  v46 = 0LL;
  v40 = a3;
  v39 = a2;
  v5 = a2;
  v7 = *(_QWORD *)(a3 + 24);
  v45 = 0LL;
  if ( v7 > 1 )
  {
    return 0LL;
  }
  v8 = 0LL;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    v8 = a1 - 1024;
    if ( *(_QWORD *)(a1 - 400) )
    {
      return 0LL;
    }
  }
  v9 = (v3 >> 12) & 0xFFFFFFFFFFLL;
  v42 = 48 * v9;
  v10 = 48 * v9 - 0x220000000000LL;
  v11 = *(unsigned __int16 *)(a1 + 174);
  v44 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
  if ( *((_QWORD *)qword_140E2EF88 + v11) != v44 )
  {
    return 0LL;
  }
  v47[0] = (__int64)(a2 << 25) >> 16;
  v12 = (unsigned __int64 *)((((v47[0] & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v13 = *v12;
  if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v12 <= 0xFFFFF6FB7DBED7F8uLL
    && (v13 & 1) != 0
    && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
  {
    v25 = MiPteHasShadow();
    if ( v25 )
    {
      KernelWaitTime = v25[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v28 = v13;
        v29 = *(_QWORD *)(KernelWaitTime + 8LL * ((v26 >> 3) & 0x1FF));
        if ( (v29 & 0x20) != 0 )
        {
          v28 = v13 | 0x20;
        }
        v13 = v28 | 0x42;
        if ( (v29 & 0x42) == 0 )
        {
          v13 = v28;
        }
      }
      v5 = v39;
    }
  }
  v14 = HIBYTE(v13);
  v15 = (a3 - 32) & 0xFFFFFFFFFFFFF000uLL;
  ContainingPageTable = MiGetContainingPageTable(v5);
  v37.Value = 0;
  v41 = *(_QWORD *)(v15 + 16);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v37);
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  v16 = *(_DWORD *)(v10 + 32);
  v17 = (_WORD)v16 != 1 && ((_WORD)v16 != 2 || (*(_BYTE *)(v10 + 34) & 8) == 0);
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v17 )
  {
    return 0LL;
  }
  v37.Value = 0;
  v18 = 30;
  if ( (v14 & 0xF) != 8 )
  {
    v18 = 14;
  }
  v19 = *(_QWORD *)(v15 + 16);
  v20 = v40;
  v21 = v40;
  v22 = *(_QWORD *)v19;
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 392));
  v23 = MiDecrementCloneBlock(v22, a1, v21, v18, &v37);
  if ( v37.Value )
  {
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogCombinedPteDelete(v20);
    }
    MiFreeCombineBlock(v20 - 32, 1);
  }
  if ( v23 == 2 )
  {
    return 0LL;
  }
  v37.Value = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v41 + 392));
  v30 = DWORD1(PerfGlobalGroupMask[0]) & 0x8000001;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v37);
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  *(_QWORD *)((v42 | 8) - 0x220000000000LL) = v39;
  v31 = ContainingPageTable;
  *(_QWORD *)(v10 + 40) &= ~0x8000000000000000uLL;
  MiSetPfnContainingFrame(48 * v9 - 0x220000000000LL, v31);
  v32 = *(_QWORD *)(v10 + 16) >> 5;
  if ( (v32 & 5) == 5 )
  {
    *(_QWORD *)(v10 + 16) = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFC1FuLL | (32 * (v32 & 0x1E));
  }
  v38 = *(_QWORD *)(v10 + 16);
  if ( (v38 & 8) != 0 )
  {
    PteShadow = v38;
    if ( (unsigned __int64)&v38 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v38 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)&v38, v38);
    }
    v33 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
    v38 = v33;
  }
  else
  {
    v33 = 0LL;
  }
  if ( ((v33 >> 3) & 1) != 0 )
  {
    v35 = v33;
    if ( qword_140E2DB00 && (v33 & 0x10) == 0 )
    {
      v35 = qword_140E2DB08 & v33;
    }
    v34 = HIDWORD(v35);
  }
  else
  {
    LODWORD(v34) = 0;
  }
  if ( ((v33 >> 3) & 1) != 0 )
  {
    MiUpdatePageFileBlockOwner(
      *(_QWORD *)(v44 + 8LL * ((unsigned __int16)v33 >> 12) + 22304),
      v34,
      *(_QWORD *)(v10 + 8),
      v20 & 0x7FFFFFFFFFFFFFFFLL,
      (*(_BYTE *)(v10 + 34) & 8) != 0);
  }
  if ( v30 )
  {
    v46 = 0LL;
    v45 = 0LL;
    MiIdentifyPfn((v3 >> 12) & 0xFFFFFFFFFFLL, v8, (unsigned __int64 *)&v45);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (v3 & 0x200) != 0 )
  {
    MiWriteValidPteNewProtection(v39, v3 & 0xFFFFFFFFFFFFF5DFuLL | 0x820);
  }
  MiUpdateWorkingSetPrivateSize(a1, v47[0], 1uLL, 0);
  if ( v8 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v8 + 648));
  }
  if ( v30 )
  {
    MiLogCombinedPteDelete(v20);
    v47[1] = 24LL;
    v47[0] = (unsigned __int64)&v45;
    EtwTraceKernelEvent((__int64)v47, 1u, 0x28000001u, 630, 0x11501B04u);
  }
  return 1LL;
}
