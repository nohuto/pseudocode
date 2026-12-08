/*
 * XREFs of MiHandleForkValidPrivatePte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     KeYieldProcessorEx
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MiCaptureDirtyBitToPfn
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetCloneCharges
 *     MiGetContainingPageTable
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiIncreaseUsedPtesInPfn
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTablePage
 *     MiMakePrototypePteDirect
 *     MiReleasePageFileInfo
 *     MiReturnCloneCharges
 *     MiSetPfnContainingFrame
 *     MiSetWsleProtection
 *     MiTransferPageFileOwnership
 *     MiTransferSoftwarePte
 *     MiUpdateWorkingSetPrivateSize
 *     MiWriteUselessChildPte
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiHandleForkValidPrivatePte(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  ULONG_PTR v5; // rbp
  char WsleContents; // al
  unsigned __int64 *v7; // r13
  char v8; // r15
  ULONG_PTR ContainingPageTable; // r8
  __int64 v10; // r9
  __int64 v11; // r12
  int v12; // r14d
  __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  __int64 *v15; // r15
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  __int64 *ProcessorFlushList; // rax
  __int64 v20; // r12
  unsigned __int64 v21; // r15
  __int64 v22; // rcx
  __int64 PrototypePteDirect; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 *v28; // [rsp+30h] [rbp-68h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  unsigned __int64 v30; // [rsp+40h] [rbp-58h]
  unsigned __int64 v31; // [rsp+48h] [rbp-50h]
  _KSCHEDULING_GROUP_POLICY v32; // [rsp+A0h] [rbp+8h] BYREF
  ULONG_PTR v33; // [rsp+A8h] [rbp+10h]
  __int64 v34; // [rsp+B0h] [rbp+18h]
  __int64 v35; // [rsp+B8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a2;
  v29 = *(_QWORD *)a1;
  v28 = *(__int64 **)(a1 + 312);
  v30 = 48 * ((a2 >> 12) & 0xFFFFFFFFFFLL);
  v5 = v30 - 0x220000000000LL;
  v31 = *(_QWORD *)(a1 + 304);
  v35 = (__int64)(v31 << 25) >> 16;
  WsleContents = MiGetWsleContents(v35, v35);
  v7 = *(unsigned __int64 **)(a1 + 320);
  v8 = WsleContents;
  ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v7);
  v33 = ContainingPageTable;
  v11 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v30 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
  v12 = v11 != *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 1198)) ? 5 : 0;
  if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    v12 = 7;
    if ( *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 1198)) == v11 )
    {
      v12 = 2;
    }
  }
  if ( v12 )
  {
    if ( !(unsigned int)MiGetCloneCharges(
                          *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)),
                          v12,
                          ContainingPageTable,
                          v10) )
    {
      MiWriteUselessChildPte(a1, v28);
      return 3221225626LL;
    }
    ContainingPageTable = v33;
  }
  v13 = 48 * ContainingPageTable - 0x220000000000LL;
  if ( (v8 & 0xF) != 8 || (unsigned int)MiLockPageTablePage(48 * ContainingPageTable - 0x220000000000LL, 3) )
  {
    v32.Value = 0;
    v34 = v29 + 1024;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v32);
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    *(_QWORD *)(v13 + 24) = (*(_QWORD *)(v13 + 24) + 1LL) ^ (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v4 & 0x42) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 264) + 48LL) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(a1 + 264) + 48LL) & 0x100000) != 0
        && *(__int64 *)(v5 + 40) >= 0 )
      {
        MiCaptureWriteWatchDirtyBit(v29, v35, *(struct _LIST_ENTRY **)(a1 + 264));
      }
      v32.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v32);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      v14 = MiCaptureDirtyBitToPfn(v5);
      v4 &= 0xFFFFFFFFFFFFFFBDuLL;
    }
    else
    {
      v14 = 0LL;
      v32.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v32);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
    }
    v15 = (__int64 *)(v5 + 16);
    v16 = *(_QWORD *)(v5 + 16);
    if ( (v16 & 4) != 0 )
    {
      if ( qword_140E2DB00 && (v16 & 0x10) == 0 )
      {
        HIDWORD(v16) &= HIDWORD(qword_140E2DB08);
      }
      v14 = MiTransferSoftwarePte(
              *v15,
              *(_QWORD *)(v11 + 8LL * ((unsigned __int16)v16 >> 12) + 22304),
              HIDWORD(v16),
              (v14 != 0) + 2);
      *(_QWORD *)(v5 + 16) &= ~4uLL;
    }
    if ( (v12 & 5) != 0 )
    {
      v7[1] = 1LL;
    }
    v17 = v33;
    *(_QWORD *)((v30 | 8) - 0x220000000000LL) = v7;
    *(_QWORD *)(v5 + 40) |= 0x8000000000000000uLL;
    MiSetPfnContainingFrame(v5, v17);
    MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(v5 + 16));
    v18 = (unsigned __int64)*v15 >> 5;
    MiTransferPageFileOwnership(v5, v31);
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v14 )
    {
      MiReleasePageFileInfo(v11, v14, 1);
    }
    if ( (v4 & 0x800) != 0 )
    {
      v4 = v4 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
    }
    MiWriteValidPteNewProtection(v31, v4);
    if ( *(_QWORD *)(a1 + 352) )
    {
      v20 = v34;
    }
    else
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      v20 = v34;
      *(_QWORD *)(a1 + 352) = ProcessorFlushList;
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v20, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
    }
    v21 = v35;
    MiInsertTbFlushEntry(*(_QWORD *)(a1 + 352), v35, 1LL, 0);
    *v7 = v4;
    MiSetWsleProtection(v22, v21, 0);
    PrototypePteDirect = MiMakePrototypePteDirect(*(_QWORD *)(v5 + 8) | 0x8000000000000000uLL);
    v24 = v7[2];
    v25 = PrototypePteDirect;
    if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
    {
      ++*(_QWORD *)(a1 + 256);
      v24 = v24 & 0xF00000000000001FuLL | 0x20;
      v25 = PrototypePteDirect | 8;
    }
    v32.Value = 0;
    v7[2] = (unsigned int)v18 ^ (v24 ^ (unsigned int)v18) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a1 + 320) += 32LL;
    v7[3] = 2LL;
    v26 = *(_QWORD *)(a1 + 328);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v32);
      }
      while ( *(__int64 *)(v26 + 24) < 0 );
    }
    *v28 = v25;
    MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedDecrement64((volatile signed __int64 *)(v29 + 648));
    MiUpdateWorkingSetPrivateSize(v20, v21, 0xFFFFFFFFFFFFFFFFuLL, 0);
    return 0LL;
  }
  else
  {
    MiReturnCloneCharges(v11, v12);
    return 3221226029LL;
  }
}
